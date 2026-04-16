_Part 1 of 2_ | [Next part](CRunningScript_ProcessCommands500To599_0x50f46c_2.md)

---

# Function: `ProcessCommands500To599`

> **Qualified Name:** `CRunningScript::ProcessCommands500To599`

| Property | Value |
| -------- | ----- |
| **Address** | `0x50f46c` |
| **Signature** | `Int8 ProcessCommands500To599(CRunningScript * this, Int32 CurrCommand)` |
| **Return Type** | `typedef Int8 char` |
| **Namespace** | `CRunningScript` |
| **Class** | `CRunningScript` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 980 |
| **Body Range** | `0x50f46c` .. `0x5103bb` |

## Function Metadata

**Comment:**

script3.cpp:98
DWARF DIE: 6a4a36
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Int8 ProcessCommands500To599(CRunningScript * this, Int32 CurrCommand)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x50f46c
 * Qualified namespace: CRunningScript
 * Class / struct (namespace): CRunningScript
 * Signature: Int8 ProcessCommands500To599(CRunningScript * this, Int32 CurrCommand)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: LocateCharCarCommand @ 0x328fb0 | CRunningScript
 * CALLEE: CollectParameters @ 0x324340 | CRunningScript
 * CALLEE: CancelOverrideRestart @ 0x323540 | CRestart
 * CALLEE: StopAllLawEnforcersInTheirTracks @ 0x31e420 | CWorld
 * CALLEE: ReadTextLabelFromScript @ 0x32ebd0 | CRunningScript
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: ReadStatus @ 0x321760 | CDarkel
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: AddExplosion @ 0x31b380 | CExplosion
 * CALLEE: FindGroundZForCoord @ 0x31ab70 | CWorld
 * CALLEE: CollectNextParameterWithoutIncreasingPC @ 0x31ecd0 | CRunningScript
 * CALLEE: GetActualPickupIndex @ 0x31b5c0 | CPickups
 * CALLEE: GenerateNewOne @ 0x32e390 | CPickups
 * CALLEE: IsPickUpPickedUp @ 0x31cb70 | CPickups
 * CALLEE: RemovePickUp @ 0x330cd0 | CPickups
 * CALLEE: AddBigMessageQ @ 0x32ef80 | CMessages
 * CALLEE: FindGarageIndex @ 0x330140 | CGarages
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexDie @ 0x31e260 | CTaskComplexDie
 * CALLEE: CEventScriptCommand @ 0x319b90 | CEventScriptCommand
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: ~CEventScriptCommand @ 0x32bae0 | CEventScriptCommand
 * CALLEE: StoreParameters @ 0x32a650 | CRunningScript
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: SwitchPedRoadsOffInArea @ 0x32f260 | CPathFind
 * CALLEE: SetGangWeapons @ 0x32a9b0 | CGangs
 * CALLEE: RequestSpecialChar @ 0x327d80 | CStreaming
 * CALLEE: HasSpecialCharLoaded @ 0x319ce0 | CStreaming
 * TYPE: StorageType * | StorageType
 * TYPE: CPlayerPedData * | CPlayerPedData
 * TYPE: CWanted * | CWanted
 * TYPE: CPed * | CPed
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: long | long
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: float | float
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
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
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CPhysical * | CPhysical
 * TYPE: char * | char
 * TYPE: CEntity * | CEntity
 * TYPE: int | int
 * TYPE: GxtChar * | GxtChar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* script3.cpp:98
   DWARF DIE: 6a4a36
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Int8 ProcessCommands500To599(CRunningScript * this, Int32 CurrCommand)
    */

Int8 __thiscall CRunningScript::ProcessCommands500To599(CRunningScript *this,Int32 CurrCommand)

{
  byte bVar1;
  long lVar2;
  CVector vecExplosionPosition;
  Int32 IVar3;
  bool bVar4;
  Int8 IVar5;
  Bool8 BVar6;
  UInt16 UVar7;
  Int16 IVar8;
  uint uVar9;
  Int32 IVar10;
  int iVar11;
  GxtChar *pGVar12;
  CPad *pCVar13;
  CTaskComplexDie *this_00;
  CPlayerPed *pCVar14;
  CPhysical *this_01;
  char *__s2;
  CEntity *pEntity;
  CAutomobile *pCVar15;
  int32 iVar16;
  AssocGroupId groupId;
  StorageType *pauVar17;
  long lVar18;
  CPlayerPedData *pCVar19;
  CWanted *pCVar20;
  CPed *this_02;
  UInt32 ModelIndex;
  StorageType *pauVar21;
  AssocGroupId AVar22;
  float fVar23;
  float MinX;
  float MinY;
  float MinZ;
  float MaxZ;
  CVector Coors;
  undefined1[5] local_98 [5];
  byte local_93;
  byte local_92;
  byte local_91;
  float local_90;
  Char aCStack_70 [12];
  Char aCStack_64 [12];
  long local_58;
  
                    /* Unresolved local var: Char[10] TextLabel@[DW_OP_fbreg: -84]
                       Unresolved local var: Char[15] ModelFilename@[DW_OP_breg31(sp): +72]
                       Unresolved local var: Char[10] GarageName@[DW_OP_fbreg: -96]
                       Unresolved local var: GxtChar * pString@[???]
                       Unresolved local var: float NumberToSquareRoot@[???]
                       Unresolved local var: float FloatResult@[???]
                       Unresolved local var: float RandomFloat@[???]
                       Unresolved local var: Int32 RandomInt@[???]
                       Unresolved local var: CVehicle * pVehicle@[???]
                       Unresolved local var: float NewX@[???]
                       Unresolved local var: float NewY@[???]
                       Unresolved local var: float NewZ@[???]
                       Unresolved local var: Int32 ModelIndex@[???]
                       Unresolved local var: Int32 ArrayIndex@[???]
                       Unresolved local var: Int32 PickupIndex@[???]
                       Unresolved local var: float MinZ@[???]
                       Unresolved local var: float temp_float@[???]
                       Unresolved local var: float MaxZ@[???]
                       Unresolved local var: float MaxX@[???]
                       Unresolved local var: float MinX@[???]
                       Unresolved local var: float MinY@[???]
                       Unresolved local var: float MaxY@[???]
                       Unresolved local var: Bool8 LatestCmpFlagResult@[???]
                       Unresolved local var: UInt32 UniqueID@[???]
                       Unresolved local var: CPed * pPed@[???]
                       Unresolved local var: Int32 PlayerSlot@[???]
                       Unresolved local var: Bool8 bFound@[???]
                       Unresolved local var: UInt16 loop@[???]
                       Unresolved local var: CPlayerInfo * pPlayer@[???]
                       Unresolved local var: CObject * pObj@[???]
                       Unresolved local var: CVector vCarUp@[???]
                       Unresolved local var: CVector FirstPedCoors@[???]
                       Unresolved local var: CVector SecondPedCoors@[???]
                       Unresolved local var: CVector Diff@[???]
                       Unresolved local var: Int32 ActualIndex@[???]
                       Unresolved local var: Int16 GarageIndex@[???]
                       Unresolved local var: UInt8 CharLoop@[???] */
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  IVar5 = '\0';
  switch(CurrCommand) {
  case 500:
    CollectParameters(this,1);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
    bVar4 = *(float *)(*(long *)(CPools::ms_pVehiclePool->m_aStorage[(uint)ScriptParams[0] >> 8] +
                                0x18) + 0x28) <= 0.3;
    goto LAB_005102d0;
  case 0x1f5:
    CollectParameters(this,1);
                    /* Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline int32 GetIndex(CPool<CPed,_CCopPed> * this, CPed * pT)
                       Unresolved local var: int32 index@[???] */
    iVar11 = (int)((long)CWorld::Players[ScriptParams[0]].pPed -
                   (long)CPools::ms_pPedPool->m_aStorage >> 3);
    ScriptParams[0] = (uint)CPools::ms_pPedPool->m_aFlags[iVar11 * 0x39409d09] | iVar11 * 0x409d0900
    ;
    goto LAB_0050fbbc;
  case 0x1f6:
    CRestart::CancelOverrideRestart();
    break;
  case 0x1f7:
    CollectParameters(this,2);
                    /* Begin: inline CWanted * GetPlayerWanted(CPed * this) */
    pCVar19 = ((CWorld::Players[ScriptParams[0]].pPed)->super_CPed).m_pPlayerData;
    pCVar20 = (CWanted *)0x0;
    if (pCVar19 != (CPlayerPedData *)0x0) {
      pCVar20 = pCVar19->m_Wanted;
    }
    if (ScriptParams[1] == 0) {
      IVar5 = '\0';
      pCVar20->field_0x1e = pCVar20->field_0x1e & 0xfe;
      goto switchD_0050f4bc_caseD_21c;
    }
    pCVar20->field_0x1e = pCVar20->field_0x1e | 1;
    CWorld::StopAllLawEnforcersInTheirTracks();
    break;
  default:
    IVar5 = -1;
    goto switchD_0050f4bc_caseD_21c;
  case 0x1f9:
    ReadTextLabelFromScript(this,aCStack_64,'\b');
    iVar11 = strcasecmp((char *)aCStack_64,"DUMMY");
    if (iVar11 == 0) {
      pGVar12 = (GxtChar *)0x0;
    }
    else {
      pGVar12 = CText::Get(&TheText,(char *)aCStack_64);
    }
    CollectParameters(this,8);
    CDarkel::StartFrenzy
              (ScriptParams[0],ScriptParams[1],(UInt16)ScriptParams[2],ScriptParams[3],pGVar12,
               ScriptParams[4],ScriptParams[5],ScriptParams[6],ScriptParams[7] != 0,false);
    break;
  case 0x1fa:
    UVar7 = CDarkel::ReadStatus();
    ScriptParams[0] = (Int32)UVar7;
    goto LAB_0050fbbc;
  case 0x1fb:
    CollectParameters(this,1);
    ScriptParams[0] = (Int32)SQRT((float)ScriptParams[0]);
    goto LAB_0050fbbc;
  case 0x202:
  case 0x203:
  case 0x204:
  case 0x205:
  case 0x206:
  case 0x207:
    LocateCharCarCommand(this,CurrCommand);
    break;
  case 0x208:
    CollectParameters(this,2);
    IVar3 = ScriptParams[1];
    IVar10 = ScriptParams[0];
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
    iVar11 = rand();
    ScriptParams[0] =
         (Int32)((float)IVar10 + (float)iVar11 * 4.656613e-10 * ((float)IVar3 - (float)IVar10));
    goto LAB_0050fbbc;
  case 0x209:
    CollectParameters(this,2);
    IVar3 = ScriptParams[1];
    IVar10 = ScriptParams[0];
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar9 = rand();
    ScriptParams[0] =
         IVar10 + (int)((float)(uVar9 & 0xffff) * 1.5258789e-05 * (float)(IVar3 - IVar10));
    goto LAB_0050fbbc;
  case 0x20a:
    CollectParameters(this,2);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((-1 < ScriptParams[0]) &&
       (uVar9 = (uint)ScriptParams[0] >> 8,
       (uint)CPools::ms_pVehiclePool->m_aFlags[uVar9] == (ScriptParams[0] & 0xffU))) {
      IVar5 = '\0';
      if (CPools::ms_pVehiclePool->m_aStorage + uVar9 != (StorageType *)0x0) {
                    /* Begin: inline void SetCarDoorLocks(CVehicle * this, eCarLockState
                       NewLockState) */
        *(Int32 *)(CPools::ms_pVehiclePool->m_aStorage[uVar9] + 0x684) = ScriptParams[1];
      }
      goto switchD_0050f4bc_caseD_21c;
    }
    break;
  case 0x20b:
    CollectParameters(this,1);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
    (**(code **)(*(long *)CPools::ms_pVehiclePool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x150))
              (CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8),0,0);
    break;
  case 0x20c:
    CollectParameters(this,4);
    vecExplosionPosition.super_RwV3d.y = (RwReal)ScriptParams[1];
    vecExplosionPosition.super_RwV3d.x = (RwReal)ScriptParams[0];
    vecExplosionPosition.super_RwV3d.z = (RwReal)ScriptParams[2];
    CExplosion::AddExplosion
              ((CEntity *)0x0,(CEntity *)0x0,ScriptParams[3],vecExplosionPosition,0,'\x01',-1.0,'\0'
              );
    break;
  case 0x20d:
    CollectParameters(this,1);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
    bVar4 = 0.0 <= *(float *)(*(long *)(CPools::ms_pVehiclePool->m_aStorage
                                        [(uint)ScriptParams[0] >> 8] + 0x18) + 0x28);
    goto LAB_005102d0;
  case 0x213:
    CollectParameters(this,5);
    ModelIndex = ScriptParams[0];
    if (ScriptParams[0] < 0) {
      ModelIndex = CTheScripts::UsedObjectArray[-ScriptParams[0]].Index;
    }
    Coors.super_RwV3d.y = (RwReal)ScriptParams[3];
    Coors.super_RwV3d.x = (RwReal)ScriptParams[2];
    fVar23 = (float)ScriptParams[4];
    if ((float)ScriptParams[4] <= -100.0) {
      fVar23 = CWorld::FindGroundZForCoord((float)ScriptParams[2],(float)ScriptParams[3]);
      fVar23 = fVar23 + 0.5;
    }
    IVar10 = CollectNextParameterWithoutIncreasingPC(this);
    CPickups::GetActualPickupIndex(IVar10);
    Coors.super_RwV3d.z = fVar23;
    ScriptParams[0] =
         CPickups::GenerateNewOne(Coors,ModelIndex,(UInt8)ScriptParams[1],0,0,false,(char *)0x0);
    goto LAB_0050fbbc;
  case 0x214:
    CollectParameters(this,1);
    bVar4 = CPickups::IsPickUpPickedUp(ScriptParams[0]);
    goto LAB_005102d0;
  case 0x215:
    CollectParameters(this,1);
    CPickups::RemovePickUp(ScriptParams[0]);
    break;
  case 0x216:
    CollectParameters(this,2);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pCVar15 = (CAutomobile *)0x0;
      if (ScriptParams[1] != 0) goto LAB_005101a4;
LAB_0050f948:
      bVar4 = false;
    }
    else {
      pCVar15 = (CAutomobile *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8));
      if (ScriptParams[1] == 0) goto LAB_0050f948;
LAB_005101a4:
      bVar4 = true;
    }
    CAutomobile::SetTaxiLight(pCVar15,bVar4);
    break;
  case 0x217:
    ReadTextLabelFromScript(this,aCStack_64,'\b');
    pGVar12 = CText::Get(&TheText,(char *)aCStack_64);
    CollectParameters(this,2);
    CMessages::AddBigMessageQ(pGVar12,ScriptParams[0],(short)ScriptParams[1] - 1);
    break;
  case 0x21b:
    ReadTextLabelFromScript(this,aCStack_70,'\b');
    IVar8 = CGarages::FindGarageIndex((char *)aCStack_70);
    CollectParameters(this,1);
    if (-1 < IVar8) {
      if (ScriptParams[0] < 0) {
        pCVar15 = (CAutomobile *)0x0;
      }
      else {
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
        if ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] ==
            (ScriptParams[0] & 0xffU)) {
          pCVar15 = (CAutomobile *)
                    (CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8));
        }
        else {
          pCVar15 = (CAutomobile *)0x0;
        }
      }
      CGarages::SetTargetCarForMissionGarage(IVar8,pCVar15);
    }
    break;
  case 0x21c:
  case 0x231:
  case 0x250:
    goto switchD_0050f4bc_caseD_21c;
  case 0x221:
    CollectParameters(this,2);
    bVar4 = ScriptParams[1] != 0;
    pCVar13 = CPad::GetPad(ScriptParams[0]);
    IVar5 = '\0';
    pCVar13->bApplyBrakes = bVar4;
    goto switchD_0050f4bc_caseD_21c;
  case 0x223:
    CollectParameters(this,2);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)
       )) {
      this_02 = (CPed *)0x0;
    }
    else {
      this_02 = (CPed *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    if (ScriptParams[1] != 0) {
      bVar4 = CPed::IsPlayer(this_02);
      if (bVar4) {
        IVar10 = CWorld::FindPlayerSlotWithPedPointer(this_02);
        IVar5 = '\0';
        uVar9 = (uint)CWorld::Players[IVar10].MaxHealth;
        if (ScriptParams[1] <= (int)(uint)CWorld::Players[IVar10].MaxHealth) {
          uVar9 = ScriptParams[1];
        }
        this_02->m_nHealth = (float)(int)uVar9;
      }
      else {
        IVar5 = '\0';
        fVar23 = (float)ScriptParams[1];
        this_02->m_nHealth = fVar23;
        if (this_02->m_nMaxHealth == 100.0) {
          this_02->m_nMaxHealth = fVar23;
        }
      }
      goto switchD_0050f4bc_caseD_21c;
    }
                    /* Begin: lexical_block_23
                       Unresolved local var: CTask * pTask@[???]
                       Unresolved local var: CEventScriptCommand event@[???] */
    this_00 = CTask::operator_new(0x38);
    CTaskComplexDie::CTaskComplexDie
              (this_00,WEAPONTYPE_UNARMED,ANIM_STD_PED,ANIM_STD_KO_FRONT,4.0,0.0,false,false,0,false
              );
    CEventScriptCommand::CEventScriptCommand
              ((CEventScriptCommand *)local_98,3,(CTask *)this_00,false);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
    CEventGroup::Add(&this_02->m_pPedIntelligence->m_eventGroup,(CEvent *)local_98,false);
    CEventScriptCommand::~CEventScriptCommand((CEventScriptCommand *)local_98);
    break;
  case 0x224:
    CollectParameters(this,2);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    IVar5 = '\0';
    *(float *)(CPools::ms_pVehiclePool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x634) =
         (float)ScriptParams[1];
    goto switchD_0050f4bc_caseD_21c;
  case 0x226:
    CollectParameters(this,1);
                    /* Begin: inline CPedPool * GetPedPool(void) */
    fVar23 = *(float *)(CPools::ms_pPedPool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x6ac);
    goto LAB_0050fbb4;
  case 0x227:
    CollectParameters(this,1);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    fVar23 = *(float *)(CPools::ms_pVehiclePool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x634);
LAB_0050fbb4:
    ScriptParams[0] = (Int32)fVar23;
LAB_0050fbbc:
    StoreParameters(this,1);
    break;
  case 0x229:
    CollectParameters(this,3);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    IVar5 = '\0';
    pauVar17 = CPools::ms_pVehiclePool->m_aStorage;
    uVar9 = (uint)ScriptParams[0] >> 8;
    pauVar17[uVar9][0x574] = (uint8)ScriptParams[1];
    pauVar17[uVar9][0x575] = (uint8)ScriptParams[2];
    goto switchD_0050f4bc_caseD_21c;
  case 0x22a:
    CollectParameters(this,6);
    bVar4 = false;
    goto LAB_0050fc50;
  case 0x22b:
    CollectParameters(this,6);
    bVar4 = true;
LAB_0050fc50:
    MinX = (float)NEON_fminnm(ScriptParams[0],ScriptParams[3]);
    MinY = (float)NEON_fminnm(ScriptParams[1],ScriptParams[4]);
    fVar23 = (float)ScriptParams[1];
    if ((float)ScriptParams[1] <= (float)ScriptParams[4]) {
      fVar23 = (float)ScriptParams[4];
    }
    MinZ = (float)NEON_fminnm(ScriptParams[2],ScriptParams[5]);
    MaxZ = (float)ScriptParams[2];
    if ((float)ScriptParams[2] <= (float)ScriptParams[5]) {
      MaxZ = (float)ScriptParams[5];
    }
    CPathFind::SwitchPedRoadsOffInArea
              (&ThePaths,MinX,(float)ScriptParams[0],MinY,fVar23,MinZ,MaxZ,bVar4,false);
    break;
  case 0x235:
    IVar8 = 3;
    goto LAB_0050fc90;
  case 0x236:
    IVar8 = 2;
LAB_0050fc90:
    CollectParameters(this,IVar8);
    break;
  case 0x237:
    CollectParameters(this,4);
    CGangs::SetGangWeapons((Int16)ScriptParams[0],ScriptParams[1],ScriptParams[2],ScriptParams[3]);
    break;
  case 0x23b:
    CollectParameters(this,2);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)
       )) {
      this_01 = (CPhysical *)0x0;
      if (-1 < ScriptParams[1]) goto LAB_00510210;
LAB_005102ac:
      pEntity = (CEntity *)0x0;
      bVar1 = *(byte *)((long)&this_01[3].m_fAirResistance + 1);
    }
    else {
      this_01 = (CPhysical *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
                    /* Begin: inline CObject * GetAt(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
      if (ScriptParams[1] < 0) goto LAB_005102ac;
LAB_00510210:
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
      if ((uint)CPools::ms_pObjectPool->m_aFlags[(uint)ScriptParams[1] >> 8] !=
          (ScriptParams[1] & 0xffU)) goto LAB_005102ac;
      pEntity = (CEntity *)(CPools::ms_pObjectPool->m_aStorage + ((uint)ScriptParams[1] >> 8));
      bVar1 = *(byte *)((long)&this_01[3].m_fAirResistance + 1);
    }
    if (((bVar1 & 1) == 0) ||
       (lVar18._0_4_ = this_01[4].m_vecAverageTurnSpeed.super_RwV3d.y,
       lVar18._4_4_ = this_01[4].m_vecAverageTurnSpeed.super_RwV3d.z, lVar18 == 0)) {
      bVar4 = CPhysical::GetHasCollidedWith(this_01,pEntity);
    }
    else {
      bVar4 = false;
    }
    goto LAB_005102d0;
  case 0x23c:
    CollectParameters(this,1);
    ScriptParams[0] = ScriptParams[0] + -1;
    ReadTextLabelFromScript(this,local_98,'\b');
    if ((local_98._0_4_ & 0xff) - 0x41 < 0x1a) {
      local_98[0] = local_98[0] + ' ';
    }
    if (local_98[1] - 0x41 < 0x1a) {
      local_98[1] = local_98[1] + 0x20;
    }
    if (local_98[2] - 0x41 < 0x1a) {
      local_98[2] = local_98[2] + 0x20;
    }
    if (local_98[3] - 0x41 < 0x1a) {
      local_98[3] = local_98[3] + 0x20;
    }
    if (((uint)stack0xffffffffffffff6c & 0xff) - 0x41 < 0x1a) {
      stack0xffffffffffffff6c = (RwReal)CONCAT31(_local_93,local_98[4] + ' ');
    }
    if (local_93 - 0x41 < 0x1a) {
      stack0xffffffffffffff6c = CONCAT11(local_93 + 0x20,local_98[4]);
    }
    if (local_92 - 0x41 < 0x1a) {
      stack0xffffffffffffff6c = CONCAT12(local_92 + 0x20,stack0xffffffffffffff6c);
    }
    if (local_91 - 0x41 < 0x1a) {
      stack0xffffffffffffff6c = (RwReal)CONCAT13(local_91 + 0x20,stack0xffffffffffffff6c);
    }
    CStreaming::RequestSpecialChar(ScriptParams[0],local_98,0xc);
    iVar11 = ScriptParams[0] + 0x122;
    goto LAB_0050ffb4;
  case 0x23d:
    CollectParameters(this,1);
    ScriptParams[0] = ScriptParams[0] + -1;
    bVar4 = CStreaming::HasSpecialCharLoaded(ScriptParams[0]);
    goto LAB_005102d0;
  case 0x241:
    CollectParameters(this,1);
    bVar4 = CPlayerInfo::IsPlayerInRemoteMode(CWorld::Players + ScriptParams[0]);
    goto LAB_005102d0;
  case 0x242:
    CollectParameters(this,2);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    pauVar17 = CPools::ms_pVehiclePool->m_aStorage;
    uVar9 = (uint)ScriptParams[0] >> 8;
    pauVar17[uVar9][0x61a] = pauVar17[uVar9][0x61a] & 0xf8 | (byte)ScriptParams[1] & 7;
    pCVar14 = FindPlayerPed(-1);
    IVar5 = '\0';
    *(CPlayerPed **)(pauVar17[uVar9] + 0x650) = pCVar14;
    goto switchD_0050f4bc_caseD_21c;
  case 0x244:
    CollectParameters(this,3);
                    /* Begin: inline void SetCutsceneOffset(CVector * offset) */
    IVar5 = '\0';
    CCutsceneMgr::ms_cutsceneOffset.super_RwV3d.y = (RwReal)ScriptParams[1];
    CCutsceneMgr::ms_cutsceneOffset.super_RwV3d.x = (RwReal)ScriptParams[0];
    CCutsceneMgr::ms_cutsceneOffset.super_RwV3d.z = (RwReal)ScriptParams[2];
    goto switchD_0050f4bc_caseD_21c;
  case 0x245:
                    /* Begin: lexical_block_38 - Disjoint
                       Unresolved local var: Char[16] AnimGroupName@[DW_OP_breg31(sp): +72] */
    CollectParameters(this,1);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)
       )) {
      pauVar21 = (StorageType *)0x0;
    }
    else {
      pauVar21 = CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8);
    }
    ReadTextLabelFromScript(this,local_98,'\x10');
                    /* Begin: inline int32 GetNumAnimAssocDefinitions(void) */
    if (CAnimManager::ms_numAnimAssocDefinitions < 1) {
      groupId = ANIM_STD_PED;
    }
    else {
      groupId = ANIM_STD_PED;
      AVar22 = ANIM_STD_PED;
      do {
        __s2 = CAnimManager::GetAnimGroupName(groupId);
        iVar11 = strcasecmp(local_98,__s2);
        if (iVar11 != 0) {
          AVar22 = AVar22 + ANIM_STD_DOOR;
        }
        groupId = AVar22 & 0xffff;
      } while (((int)groupId < CAnimManager::ms_numAnimAssocDefinitions) && (iVar11 != 0));
    }
    IVar5 = '\0';
    *(AssocGroupId *)(*pauVar21 + 0x630) = groupId;
    goto switchD_0050f4bc_caseD_21c;
  case 0x247:
    CollectParameters(this,1);
    iVar11 = ScriptParams[0];
    if (ScriptParams[0] < 0) {
      iVar11 = CTheScripts::UsedObjectArray[-ScriptParams[0]].Index;
    }
    CStreaming::RequestModel(iVar11,0xc);
LAB_0050ffb4:
    CScriptResourceManager::AddToResourceManager(&CTheScripts::ScriptResourceManager,iVar11,2,this);
    break;
  case 0x248:
    CollectParameters(this,1);
    iVar16 = ScriptParams[0];
    if (ScriptParams[0] < 0) {
      iVar16 = CTheScripts::UsedObjectArray[-ScriptParams[0]].Index;
    }
                    /* Begin: inline bool HasModelLoaded(int32 index)
                       Begin: inline int32 GetStatus(CStreamingInfo * this) */
    bVar4 = CStreaming::ms_aInfoForModel[iVar16].m_status == '\x01';
    goto LAB_005102d0;
  case 0x249:
    CollectParameters(this,1);
    iVar16 = ScriptParams[0];
    if (ScriptParams[0] < 0) {
      iVar16 = CTheScripts::UsedObjectArray[-ScriptParams[0]].Index;
    }
    BVar6 = CScriptResourceManager::RemoveFromResourceManager
                      (&CTheScripts::ScriptResourceManager,iVar16,2,this);
    if (BVar6 != '\0') {
      CStreaming::SetMissionDoesntRequireModel(iVar16);
    }
    break;
  case 0x24f:
    CollectParameters(this,9);
    IVar3 = ScriptParams[1];
    IVar10 = ScriptParams[0];
    register0x00005100 = (RwReal)ScriptParams[1];
    local_98._0_4_ = ScriptParams[0];
    local_90 = (float)ScriptParams[2];
    if ((float)ScriptParams[2] <= -100.0) {
      local_90 = CWorld::FindGroundZForCoord((float)ScriptParams[0],(float)ScriptParams[1]);
    }
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    CCoronas::RegisterCorona
              ((ulong)(uint)((int)((float)IVar10 + 3000.0 +
                                  (float)(uint)(int)(((float)IVar3 + 3000.0) * 12001.0)) + (int)this
                            + *(int *)&this->PCPointer),(CEntity *)0x0,(UInt8)ScriptParams[6],
               (UInt8)ScriptParams[7],(UInt8)ScriptParams[8],0xff,(CVector *)local_98,
               (float)ScriptParams[3],450.0,(UInt8)ScriptParams[4],(UInt8)ScriptParams[5],'\x01',
               '\0','\0',0.0,false,1.5,false,15.0,false,false);
    break;
  case 0x253:
    CClock::StoreClock();
    break;
  case 0x254:
    CClock::RestoreClock();
    break;
  case 0x256:
    CollectParameters(this,1);
    bVar4 = CWorld::Players[ScriptParams[0]].PlayerState == '\0';
LAB_005102d0:
    UpdateCompareFlag(this,bVar4);
  }
  IVar5 = '\0';
switchD_0050f4bc_caseD_21c:
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return IVar5;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x50f48c` | **CALLOTHER** | `(unique, 0x10000396, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x50f490` | **INT_ADD** | `(unique, 0x10000c30, 8)` | `(unique, 0x10000396, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x50f490` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x50f490` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000c30, 8)` | Type cast without changing bit representation |
| 4 | `0x50f4b4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5 | `0x50f4bc` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 6 | `0x50f4c4` | **CALL** | `` | `(ram, 0x328fb0, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 7 | `0x50f4c4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x50f4c4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x50f4c4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x50f4c4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x968, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x50f4c4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x50f4c4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x50f4c4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x50f4c4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x50f4c4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x50f4c4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x50f4c4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x50f4c4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x50f4c4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x50f4c4` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x50f4c4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x968, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x50f4c4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x968, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x50f4c4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x968, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x50f4c4` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x968, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x50f4c4` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x50f4c8` | **BRANCH** | `` | `(ram, 0x5102d8, 1)` | Unconditional jump to target address |
| 27 | `0x50f4d4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 28 | `0x50f4d4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xa5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x50f4d4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xa5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x50f4d4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xa5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x50f4d4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0xa5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x50f4d4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x50f4d4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x50f4d4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x50f4d4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x50f4d4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x50f4d4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x50f4d4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xa5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x50f4d4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xa5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x50f4d4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xa5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x50f4d4` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0xa5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x50f4d4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x50f4d4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x50f4d4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x50f4d4` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0xa5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x50f4d4` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0xa5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x50f4f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100006a5, 8)` | Load value from memory address |
| 48 | `0x50f4f0` | **PTRSUB** | `(unique, 0x100006a5, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x50f4f8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000e20, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 50 | `0x50f4f8` | **CAST** | `(unique, 0x10000e20, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 51 | `0x50f4fc` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 52 | `0x50f500` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e24, 8)` | Load value from memory address |
| 53 | `0x50f500` | **PTRADD** | `(unique, 0x10000943, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x50f500` | **PTRSUB** | `(unique, 0x1000094b, 8)` | `(unique, 0x10000943, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x50f500` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000094b, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x50f500` | **CAST** | `(unique, 0x10000e24, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 57 | `0x50f50c` | **INT_ADD** | `(unique, 0x10000e2c, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Integer addition |
| 58 | `0x50f50c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x50f50c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000e2c, 8)` | Type cast without changing bit representation |
| 60 | `0x50f514` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(register, 0x5000, 4), (const, 0x3e99999a, 4)` | Floating-point less-than-or-equal |
| 61 | `0x50f518` | **BRANCH** | `` | `(ram, 0x5102d0, 1)` | Unconditional jump to target address |
| 62 | `0x50f524` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 63 | `0x50f524` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x50f524` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x50f524` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x50f524` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x50f524` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x50f524` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x50f524` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x50f524` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x50f524` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x50f524` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x50f524` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x50f524` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x50f524` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x50f524` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x50f524` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x50f524` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x50f524` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x50f524` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x50f524` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x50f538` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xb001ac, 4)` | Sign-extend integer to a larger bit-width |
| 83 | `0x50f550` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000095b, 8)` | Load value from memory address |
| 84 | `0x50f550` | **PTRSUB** | `(unique, 0x1000065d, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x50f550` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000065d, 8), (register, 0x4048, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x50f550` | **PTRSUB** | `(unique, 0x1000095b, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x50f554` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100006b5, 8)` | Load value from memory address |
| 88 | `0x50f554` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 89 | `0x50f554` | **PTRSUB** | `(unique, 0x100006b5, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x50f554` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x50f558` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000e10, 8), (unique, 0x10000e18, 8)` | Integer subtraction |
| 92 | `0x50f558` | **CAST** | `(unique, 0x10000e10, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 93 | `0x50f558` | **CAST** | `(unique, 0x10000e18, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 94 | `0x50f568` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Signed (arithmetic) right bit shift |
| 95 | `0x50f570` | **INT_MULT** | `(register, 0x4048, 4)` | `(unique, 0x100003e4, 4), (const, 0x39409d09, 4)` | Integer multiplication |
| 96 | `0x50f574` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 97 | `0x50f574` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x50f574` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 99 | `0x50f574` | **SUBPIECE** | `(unique, 0x100003e4, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 100 | `0x50f578` | **INT_OR** | `(unique, 0x28400, 4)` | `(register, 0x4050, 4), (unique, 0x100003f4, 4)` | Bitwise OR |
| 101 | `0x50f578` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 102 | `0x50f578` | **INT_MULT** | `(unique, 0x100003f4, 4)` | `(unique, 0x100003e4, 4), (const, 0x409d0900, 4)` | Integer multiplication |
| 103 | `0x50f580` | **BRANCH** | `` | `(ram, 0x50fbbc, 1)` | Unconditional jump to target address |
| 104 | `0x50f584` | **CALL** | `` | `(ram, 0x323540, 8)` | Direct function call |
| 105 | `0x50f584` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x50f584` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x50f584` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x50f584` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x50f584` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x50f584` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x50f584` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x50f584` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x50f584` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x50f584` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x50f584` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x50f584` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x50f584` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x50f584` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x50f584` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x50f584` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x50f584` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x50f584` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x50f584` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x50f588` | **BRANCH** | `` | `(ram, 0x5102d8, 1)` | Unconditional jump to target address |
| 125 | `0x50f594` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 126 | `0x50f594` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x9e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x50f594` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x9e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x50f594` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x9e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x50f594` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x9e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x50f594` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x9e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x50f594` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x9e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x50f594` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x9e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x50f594` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x9e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x50f594` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x9e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x50f594` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x9e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x50f594` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x9e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x50f594` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x9e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x50f594` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x9e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x50f594` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x9e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x50f594` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x50f594` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x50f594` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x9e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x50f594` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x9e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x50f594` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x9e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x50f5a8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xb001ac, 4)` | Sign-extend integer to a larger bit-width |
| 146 | `0x50f5b8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000963, 8)` | Load value from memory address |
| 147 | `0x50f5b8` | **PTRSUB** | `(unique, 0x10000665, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x50f5b8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000665, 8), (register, 0x4048, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x50f5b8` | **PTRSUB** | `(unique, 0x10000963, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x50f5bc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 151 | `0x50f5bc` | **PTRSUB** | `(unique, 0x10000b68, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x50f5bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b68, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x50f5c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 154 | `0x50f5c0` | **CBRANCH** | `` | `(ram, 0x50f5c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 155 | `0x50f5c0` | **COPY** | `(unique, 0x100005b3, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 156 | `0x50f5c4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b78, 8)` | Load value from memory address |
| 157 | `0x50f5c4` | **PTRSUB** | `(unique, 0x10000b78, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x50f5c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 159 | `0x50f5c8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100005b3, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x50f5c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x50f5cc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 162 | `0x50f5cc` | **CBRANCH** | `` | `(ram, 0x51030c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 163 | `0x50f5d0` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise OR |
| 164 | `0x50f5d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 165 | `0x50f5d4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x50f5d4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x50f5d4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x50f5d4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x50f5d4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x50f5d4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x50f5d4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x50f5d4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x50f5d4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x50f5d4` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x50f5d4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x50f5d4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x50f5d4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x50f5d4` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x50f5d4` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x50f5d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x50f5d8` | **CALL** | `` | `(ram, 0x31e420, 8)` | Direct function call |
| 182 | `0x50f5d8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x50f5d8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x50f5d8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x50f5d8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x50f5d8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x50f5d8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x50f5d8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x50f5d8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x50f5d8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x50f5d8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x50f5d8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x50f5d8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x50f5d8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x50f5d8` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x50f5d8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x50f5d8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x50f5d8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x50f5d8` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x50f5d8` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x50f5dc` | **BRANCH** | `` | `(ram, 0x5102d8, 1)` | Unconditional jump to target address |
| 202 | `0x50f5e0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 203 | `0x50f5e4` | **BRANCH** | `` | `(ram, 0x5102dc, 1)` | Unconditional jump to target address |
| 204 | `0x50f5e8` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x50f5f4` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 206 | `0x50f5f4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x98b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x50f5f4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x98b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x50f5f4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x98b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x50f5f4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x98b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x50f5f4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x98b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x50f5f4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x98b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x50f5f4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x98b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x50f5f4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x98b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x50f5f4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x98b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x50f5f4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x98b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x50f5f4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x98b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x50f5f4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x98b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x50f5f4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x98b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x50f5f4` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x98b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x50f5f4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x98b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x50f5f4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x98b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x50f5f4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x98b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x50f5f4` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x98b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x50f5f4` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x98b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x50f600` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x50f604` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x10000e00, 8), (unique, 0x100005ed, 8)` | Direct function call |
| 227 | `0x50f604` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x50f604` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x50f604` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x50f604` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x50f604` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x50f604` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x50f604` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x50f604` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x50f604` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x50f604` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x50f604` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x50f604` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x50f604` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x50f604` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x50f604` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x50f604` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x50f604` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x50f604` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x50f604` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x50f604` | **COPY** | `(unique, 0x100005ed, 8)` | `(const, 0x85ce47, 8)` | Direct copy/assignment of a value |
| 247 | `0x50f604` | **CAST** | `(unique, 0x10000e00, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 248 | `0x50f608` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 249 | `0x50f608` | **CBRANCH** | `` | `(ram, 0x51031c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 250 | `0x50f614` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x50f618` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000695, 8), (unique, 0x10000e08, 8)` | Direct function call |
| 252 | `0x50f618` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x99e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x50f618` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x99e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x50f618` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x99e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x50f618` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x99e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x50f618` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x99e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x50f618` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x99e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x50f618` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x99e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x50f618` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x99e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x50f618` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x99e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x50f618` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x99e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x50f618` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x99e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x50f618` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x99e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x50f618` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x99e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x50f618` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x99e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x50f618` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x99e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x50f618` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x99e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x50f618` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x99e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x50f618` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x99e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x50f618` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x99e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x50f618` | **PTRSUB** | `(unique, 0x10000695, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x50f618` | **CAST** | `(unique, 0x10000e08, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 273 | `0x50f620` | **BRANCH** | `` | `(ram, 0x510320, 1)` | Unconditional jump to target address |
| 274 | `0x50f624` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x321760, 8)` | Direct function call |
| 275 | `0x50f624` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x4000, 2)` | Zero-extend integer to a larger bit-width |
| 276 | `0x50f624` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x50f624` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x50f624` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x50f624` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x50f624` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x50f624` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x50f624` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x50f624` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x50f624` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x50f624` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x50f624` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x50f624` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x50f624` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x50f624` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x50f624` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x50f624` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x50f624` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x50f624` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x50f624` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x50f634` | **BRANCH** | `` | `(ram, 0x50fbb8, 1)` | Unconditional jump to target address |
| 296 | `0x50f640` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 297 | `0x50f640` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x96d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x50f640` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x96d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x50f640` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x96d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x50f640` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x96d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x50f640` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x96d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x50f640` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x96d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x50f640` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x96d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x50f640` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x96d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x50f640` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x96d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x50f640` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x96d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x50f640` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x96d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x50f640` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x96d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x50f640` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x96d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x50f640` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x96d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x50f640` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x96d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x50f640` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x96d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x50f640` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x96d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x50f640` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x96d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x50f640` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x96d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x50f650` | **FLOAT_SQRT** | `(unique, 0x10000dfc, 4)` | `(unique, 0x10000df8, 4)` | Floating-point square root |
| 317 | `0x50f650` | **CAST** | `(unique, 0x10000df8, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 318 | `0x50f650` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000dfc, 4)` | Type cast without changing bit representation |
| 319 | `0x50f658` | **BRANCH** | `` | `(ram, 0x50fbbc, 1)` | Unconditional jump to target address |
| 320 | `0x50f664` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 321 | `0x50f664` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x50f664` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x50f664` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x50f664` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x50f664` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x50f664` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x50f664` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x50f664` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x50f664` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x50f664` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x50f664` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x50f664` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x50f664` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x50f664` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x50f664` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x50f664` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x50f664` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x50f664` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x50f664` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x50f664` | **COPY** | `(unique, 0x10000be8, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 341 | `0x50f664` | **COPY** | `(unique, 0x10000bf4, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 342 | `0x50f674` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 343 | `0x50f674` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x50f674` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x50f674` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x50f674` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x94a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x50f674` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x50f674` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x50f674` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x50f674` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x50f674` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x50f674` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x50f674` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x50f674` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x50f674` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x50f674` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x50f674` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x94a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x50f674` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x94a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x50f674` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x94a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x50f674` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x94a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x50f674` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x50f680` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 363 | `0x50f684` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 364 | `0x50f688` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x10000de8, 4), (unique, 0x10000dec, 4)` | Floating-point subtraction |
| 365 | `0x50f688` | **CAST** | `(unique, 0x10000de8, 4)` | `(unique, 0x10000bf4, 4)` | Type cast without changing bit representation |
| 366 | `0x50f688` | **CAST** | `(unique, 0x10000dec, 4)` | `(unique, 0x10000be8, 4)` | Type cast without changing bit representation |
| 367 | `0x50f68c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 368 | `0x50f68c` | **FLOAT_ADD** | `(unique, 0x10000df4, 4)` | `(unique, 0x10000df0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 369 | `0x50f68c` | **CAST** | `(unique, 0x10000df0, 4)` | `(unique, 0x10000be8, 4)` | Type cast without changing bit representation |
| 370 | `0x50f68c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000df4, 4)` | Type cast without changing bit representation |
| 371 | `0x50f694` | **BRANCH** | `` | `(ram, 0x50fbbc, 1)` | Unconditional jump to target address |
| 372 | `0x50f6a0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 373 | `0x50f6a0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x50f6a0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x50f6a0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x50f6a0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x50f6a0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x50f6a0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x50f6a0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x50f6a0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x50f6a0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x50f6a0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x50f6a0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x50f6a0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x50f6a0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x50f6a0` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x50f6a0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x50f6a0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x50f6a0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x50f6a0` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x50f6a0` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x50f6a0` | **COPY** | `(unique, 0x10000bec, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 393 | `0x50f6a0` | **COPY** | `(unique, 0x10000bf8, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 394 | `0x50f6b0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 395 | `0x50f6b0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x50f6b0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x50f6b0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x50f6b0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x50f6b0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x50f6b0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x50f6b0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x50f6b0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x50f6b0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x50f6b0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x50f6b0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x50f6b0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x50f6b0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x50f6b0` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x50f6b0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x50f6b0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x50f6b0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x50f6b0` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x50f6b0` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x50f6bc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 415 | `0x50f6c0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x10000bf8, 4), (unique, 0x10000bec, 4)` | Integer subtraction |
| 416 | `0x50f6c4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 417 | `0x50f6c8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 418 | `0x50f6cc` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x79a00, 4)` | P-code operation |
| 419 | `0x50f6d0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 420 | `0x50f6d4` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 421 | `0x50f6d8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x10000bec, 4), (register, 0x4040, 4)` | Integer addition |
| 422 | `0x50f6e0` | **BRANCH** | `` | `(ram, 0x50fbbc, 1)` | Unconditional jump to target address |
| 423 | `0x50f6ec` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 424 | `0x50f6ec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x50f6ec` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x50f6ec` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x50f6ec` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x50f6ec` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x50f6ec` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x50f6ec` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x50f6ec` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x50f6ec` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x50f6ec` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x50f6ec` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x50f6ec` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x50f6ec` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x50f6ec` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x50f6ec` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x50f6ec` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x50f6ec` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x50f6ec` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x50f6ec` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x50f6fc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (ram, 0xb001ac, 4)` | Signed integer less-than (<) |
| 444 | `0x50f6fc` | **CBRANCH** | `` | `(ram, 0x5102d8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 445 | `0x50f70c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000ddc, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 446 | `0x50f70c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 447 | `0x50f70c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 448 | `0x50f70c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 449 | `0x50f70c` | **CAST** | `(unique, 0x10000ddc, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 450 | `0x50f710` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 451 | `0x50f710` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x50f714` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 453 | `0x50f714` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 454 | `0x50f718` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 455 | `0x50f718` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer equality comparison (==) |
| 456 | `0x50f718` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 457 | `0x50f71c` | **CBRANCH** | `` | `(ram, 0x5102d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 458 | `0x50f720` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100006ed, 8)` | Load value from memory address |
| 459 | `0x50f720` | **PTRSUB** | `(unique, 0x100006ed, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x50f728` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 461 | `0x50f72c` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 462 | `0x50f730` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 463 | `0x50f730` | **CBRANCH** | `` | `(ram, 0x5102dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 464 | `0x50f740` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000de0, 8), (ram, 0xb001b0, 4)` | Store value to memory address |
| 465 | `0x50f740` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x8f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x50f740` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x8f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x50f740` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x8f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x50f740` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x8f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x50f740` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x8f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x50f740` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x8f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x50f740` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x8f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x50f740` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x8f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x50f740` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x8f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x50f740` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x8f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x50f740` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x50f740` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x50f740` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x50f740` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x8f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x50f740` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x8f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x50f740` | **PTRADD** | `(unique, 0x1000097b, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 481 | `0x50f740` | **PTRSUB** | `(unique, 0x10000983, 8)` | `(unique, 0x1000097b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x50f740` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000983, 8), (const, 0x684, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 483 | `0x50f740` | **CAST** | `(unique, 0x10000de0, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 484 | `0x50f744` | **BRANCH** | `` | `(ram, 0x5102dc, 1)` | Unconditional jump to target address |
| 485 | `0x50f750` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 486 | `0x50f750` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x50f750` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x50f750` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x50f750` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x50f750` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x50f750` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x50f750` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x50f750` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x50f750` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x50f750` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x50f750` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x50f750` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x50f750` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x50f750` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x50f750` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x50f750` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x50f750` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x50f750` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x50f750` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x50f774` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100006f5, 8)` | Load value from memory address |
| 506 | `0x50f774` | **PTRSUB** | `(unique, 0x100006f5, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x50f77c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000dc8, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 508 | `0x50f77c` | **CAST** | `(unique, 0x10000dc8, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 509 | `0x50f780` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 510 | `0x50f780` | **PTRADD** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 511 | `0x50f784` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000dcc, 8)` | Load value from memory address |
| 512 | `0x50f784` | **PTRSUB** | `(unique, 0x1000099b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x50f784` | **CAST** | `(unique, 0x10000dcc, 8)` | `(unique, 0x1000099b, 8)` | Type cast without changing bit representation |
| 514 | `0x50f788` | **INT_ADD** | `(unique, 0x10000dd4, 8)` | `(register, 0x4040, 8), (const, 0x150, 8)` | Integer addition |
| 515 | `0x50f788` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 516 | `0x50f788` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000dd4, 8)` | Type cast without changing bit representation |
| 517 | `0x50f78c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8), (const...` | Indirect (virtual/computed) function call |
| 518 | `0x50f78c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x50f78c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x50f78c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x50f78c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x50f78c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x50f78c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x50f78c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x50f78c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x50f78c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x50f78c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x50f78c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x50f78c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x50f78c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x50f78c` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x50f78c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x50f78c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x50f78c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x50f78c` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x50f78c` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x50f790` | **BRANCH** | `` | `(ram, 0x5102d8, 1)` | Unconditional jump to target address |
| 538 | `0x50f79c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x4, 2)` | Direct function call |
| 539 | `0x50f79c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x870, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x50f79c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x870, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x50f79c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x870, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x50f79c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x870, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x50f79c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x870, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x50f79c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x870, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x50f79c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x870, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x50f79c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x870, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x50f79c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x870, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x50f79c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x870, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x50f79c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x870, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x50f79c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x870, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x50f79c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x870, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x50f79c` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x870, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x50f79c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x870, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x50f79c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x870, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x50f79c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x870, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x50f79c` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x870, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x50f79c` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x870, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x50f7b8` | **PIECE** | `(unique, 0x100005c3, 8)` | `(unique, 0x100005c7, 4), (unique, 0x100005c3, 4)` | Concatenate two values into a larger one |
| 559 | `0x50f7b8` | **PIECE** | `(unique, 0x100005c3, 12)` | `(unique, 0x100005cb, 4), (unique, 0x100005c3, 8)` | Concatenate two values into a larger one |
| 560 | `0x50f7b8` | **COPY** | `(unique, 0x100005cb, 4)` | `(unique, 0x10000dc4, 4)` | Direct copy/assignment of a value |
| 561 | `0x50f7b8` | **COPY** | `(unique, 0x100005c7, 4)` | `(unique, 0x10000dbc, 4)` | Direct copy/assignment of a value |
| 562 | `0x50f7b8` | **COPY** | `(unique, 0x100005c3, 4)` | `(unique, 0x10000dc0, 4)` | Direct copy/assignment of a value |
| 563 | `0x50f7b8` | **CAST** | `(unique, 0x10000dbc, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 564 | `0x50f7b8` | **CAST** | `(unique, 0x10000dc0, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 565 | `0x50f7b8` | **CAST** | `(unique, 0x10000dc4, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 566 | `0x50f7cc` | **CALL** | `` | `(ram, 0x31b380, 8), (const, 0x0, 8), (const, 0x0, 8), (ram, 0xb001b8,...` | Direct function call |
| 567 | `0x50f7cc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x50f7cc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x50f7cc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x50f7cc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x896, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x50f7cc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x50f7cc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x50f7cc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x50f7cc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x50f7cc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x50f7cc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x50f7cc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x50f7cc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x50f7cc` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x50f7cc` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x50f7cc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x896, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x50f7cc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x896, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x50f7cc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x896, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x50f7cc` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x896, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x50f7cc` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x50f7d0` | **BRANCH** | `` | `(ram, 0x5102d8, 1)` | Unconditional jump to target address |
| 587 | `0x50f7dc` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 588 | `0x50f7dc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x50f7dc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x50f7dc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x50f7dc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x50f7dc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x50f7dc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x50f7dc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x50f7dc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x50f7dc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x50f7dc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x50f7dc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x50f7dc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x50f7dc` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x50f7dc` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x50f7dc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x50f7dc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x50f7dc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x50f7dc` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x50f7dc` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x50f7f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100006fd, 8)` | Load value from memory address |
| 608 | `0x50f7f8` | **PTRSUB** | `(unique, 0x100006fd, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x50f800` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000da8, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 610 | `0x50f800` | **CAST** | `(unique, 0x10000da8, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 611 | `0x50f804` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 612 | `0x50f808` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000dac, 8)` | Load value from memory address |
| 613 | `0x50f808` | **PTRADD** | `(unique, 0x100009ab, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 614 | `0x50f808` | **PTRSUB** | `(unique, 0x100009b3, 8)` | `(unique, 0x100009ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x50f808` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100009b3, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 616 | `0x50f808` | **CAST** | `(unique, 0x10000dac, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 617 | `0x50f80c` | **INT_ADD** | `(unique, 0x10000db4, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Integer addition |
| 618 | `0x50f80c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 619 | `0x50f80c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000db4, 8)` | Type cast without changing bit representation |
| 620 | `0x50f810` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 621 | `0x50f818` | **BRANCH** | `` | `(ram, 0x5102d0, 1)` | Unconditional jump to target address |
| 622 | `0x50f824` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x5, 2)` | Direct function call |
| 623 | `0x50f824` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x50f824` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x50f824` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x50f824` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x50f824` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x50f824` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x50f824` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x50f824` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x50f824` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x50f824` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x50f824` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x50f824` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x50f824` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x50f824` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x50f824` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x50f824` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x50f824` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x50f824` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x50f824` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x50f834` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 643 | `0x50f834` | **CBRANCH** | `` | `(ram, 0x50f850, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 644 | `0x50f834` | **COPY** | `(unique, 0x10000c18, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 645 | `0x50f840` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(ram, 0xb001ac, 4)` | Two's complement negation (unary minus) |
| 646 | `0x50f848` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x56900, 4)` | Sign-extend integer to a larger bit-width |
| 647 | `0x50f84c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 648 | `0x50f84c` | **PTRSUB** | `(unique, 0x1000061d, 8)` | `(const, 0x0, 8), (const, 0xaf8404, 8)` | Pointer subtraction or struct field offset access |
| 649 | `0x50f84c` | **PTRADD** | `(unique, 0x100008b5, 8)` | `(unique, 0x1000061d, 8), (unique, 0x6db00, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 650 | `0x50f84c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008b5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 651 | `0x50f850` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x10000c18, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x50f85c` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 653 | `0x50f85c` | **COPY** | `(register, 0x5020, 4)` | `(unique, 0x10000d90, 4)` | Direct copy/assignment of a value |
| 654 | `0x50f85c` | **COPY** | `(register, 0x5000, 4)` | `(unique, 0x10000d94, 4)` | Direct copy/assignment of a value |
| 655 | `0x50f85c` | **CAST** | `(unique, 0x10000d90, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 656 | `0x50f85c` | **CAST** | `(unique, 0x10000d94, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 657 | `0x50f864` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x10000d98, 4), (const, 0xc2c80000, 4)` | Floating-point less-than-or-equal |
| 658 | `0x50f864` | **CBRANCH** | `` | `(ram, 0x50f87c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 659 | `0x50f864` | **COPY** | `(unique, 0x10000c1c, 4)` | `(unique, 0x10000d9c, 4)` | Direct copy/assignment of a value |
| 660 | `0x50f864` | **CAST** | `(unique, 0x10000d98, 4)` | `(ram, 0xb001bc, 4)` | Type cast without changing bit representation |
| 661 | `0x50f864` | **CAST** | `(unique, 0x10000d9c, 4)` | `(ram, 0xb001bc, 4)` | Type cast without changing bit representation |
| 662 | `0x50f870` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ab70, 8), (unique, 0x10000da0, 4), (unique, 0x10000da4, 4)` | Direct function call |
| 663 | `0x50f870` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x50f870` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x50f870` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x50f870` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x50f870` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x50f870` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x50f870` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x50f870` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x50f870` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x50f870` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x50f870` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x50f870` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x50f870` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x50f870` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x50f870` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x50f870` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x50f870` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x50f870` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x50f870` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x50f870` | **CAST** | `(unique, 0x10000da0, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 683 | `0x50f870` | **CAST** | `(unique, 0x10000da4, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 684 | `0x50f878` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 685 | `0x50f87c` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x10000c1c, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 686 | `0x50f87c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x50f87c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 688 | `0x50f87c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x50f87c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x50f87c` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x50f87c` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x50f87c` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x50f87c` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x50f87c` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x50f87c` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 696 | `0x50f87c` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x50f87c` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x50f87c` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x50f87c` | **MULTIEQUAL** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (ram, 0xca8918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x50f87c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x50f87c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x50f87c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x50f87c` | **MULTIEQUAL** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (ram, 0xd436b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x50f87c` | **MULTIEQUAL** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (ram, 0xd436b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x50f880` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ecd0, 8), (register, 0x4000, 8)` | Direct function call |
| 706 | `0x50f880` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x50f880` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x50f880` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x50f880` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x50f880` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x50f880` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x50f880` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x50f880` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x50f880` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x50f880` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x50f880` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x50f880` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x50f880` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x50f880` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x50f880` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x50f880` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x50f880` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x50f880` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x50f880` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x50f884` | **CALL** | `` | `(ram, 0x31b5c0, 8), (register, 0x4000, 4)` | Direct function call |
| 726 | `0x50f884` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x50f884` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x50f884` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x50f884` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x823, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x50f884` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x50f884` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x50f884` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x50f884` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x50f884` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x50f884` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x50f884` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x50f884` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x50f884` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x50f884` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x50f884` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x823, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x50f884` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x823, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x50f884` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x823, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x50f884` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x823, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x50f884` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x50f8ac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32e390, 8), (VARIABLE, 0x0, 12), (register, 0x40a0, 4), (regi...` | Direct function call |
| 746 | `0x50f8ac` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 747 | `0x50f8ac` | **SUBPIECE** | `(register, 0x4008, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 748 | `0x50f8ac` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x839, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x50f8ac` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x839, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x50f8ac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x839, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x50f8ac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x839, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x50f8ac` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x839, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x50f8ac` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x839, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x50f8ac` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x839, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x50f8ac` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x839, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x50f8ac` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x839, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x50f8ac` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x839, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x50f8ac` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x839, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x50f8ac` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x839, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x50f8ac` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x839, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x50f8ac` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x839, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x50f8ac` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x839, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x50f8ac` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x839, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x50f8ac` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x839, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x50f8ac` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x839, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x50f8ac` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x839, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x50f8ac` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 768 | `0x50f8b4` | **BRANCH** | `` | `(ram, 0x50fbbc, 1)` | Unconditional jump to target address |
| 769 | `0x50f8c0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 770 | `0x50f8c0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x50f8c0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x50f8c0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x50f8c0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x50f8c0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x50f8c0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x50f8c0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x50f8c0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x50f8c0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x50f8c0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x50f8c0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x50f8c0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x50f8c0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x50f8c0` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x50f8c0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x50f8c0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x50f8c0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x50f8c0` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x50f8c0` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x50f8d0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cb70, 8), (ram, 0xb001ac, 4)` | Direct function call |
| 790 | `0x50f8d0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x50f8d0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x50f8d0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x50f8d0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x50f8d0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x50f8d0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x50f8d0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x50f8d0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x50f8d0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x50f8d0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x50f8d0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x50f8d0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x50f8d0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x50f8d0` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x50f8d0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x50f8d0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x50f8d0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x50f8d0` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x50f8d0` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x50f8d4` | **BRANCH** | `` | `(ram, 0x5102cc, 1)` | Unconditional jump to target address |
| 810 | `0x50f8e0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 811 | `0x50f8e0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x50f8e0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x50f8e0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x50f8e0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x50f8e0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x50f8e0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x50f8e0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x50f8e0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x50f8e0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x50f8e0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x50f8e0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x50f8e0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x50f8e0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x50f8e0` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x50f8e0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x50f8e0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x50f8e0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x50f8e0` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x50f8e0` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x50f8f0` | **CALL** | `` | `(ram, 0x330cd0, 8), (ram, 0xb001ac, 4)` | Direct function call |
| 831 | `0x50f8f0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x50f8f0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x50f8f0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x50f8f0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x50f8f0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x50f8f0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x50f8f0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x50f8f0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x50f8f0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x50f8f0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x50f8f0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x50f8f0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x50f8f0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x50f8f0` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x50f8f0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x50f8f0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x50f8f0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x50f8f0` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x50f8f0` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x50f8f4` | **BRANCH** | `` | `(ram, 0x5102d8, 1)` | Unconditional jump to target address |
| 851 | `0x50f900` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 852 | `0x50f900` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x50f900` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x50f900` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x50f900` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x76b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x50f900` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x50f900` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x50f900` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x50f900` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x50f900` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x50f900` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x50f900` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x50f900` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x50f900` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x50f900` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x50f900` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x76b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x50f900` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x76b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x50f900` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x76b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x50f900` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x76b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x50f900` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x50f910` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 872 | `0x50f910` | **CBRANCH** | `` | `(ram, 0x510198, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 873 | `0x50f91c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000d84, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 874 | `0x50f91c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 875 | `0x50f91c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 876 | `0x50f91c` | **CAST** | `(unique, 0x10000d84, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 877 | `0x50f924` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 878 | `0x50f924` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 879 | `0x50f928` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 880 | `0x50f928` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 881 | `0x50f92c` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 882 | `0x50f92c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 883 | `0x50f92c` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 884 | `0x50f930` | **CBRANCH** | `` | `(ram, 0x510198, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 885 | `0x50f934` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000715, 8)` | Load value from memory address |
| 886 | `0x50f934` | **PTRSUB** | `(unique, 0x10000715, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 887 | `0x50f93c` | **PTRADD** | `(unique, 0x10000d88, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 888 | `0x50f93c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000d88, 8)` | Type cast without changing bit representation |
| 889 | `0x50f944` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 890 | `0x50f944` | **CBRANCH** | `` | `(ram, 0x5101a4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 891 | `0x50f948` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 892 | `0x50f948` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 893 | `0x50f94c` | **BRANCH** | `` | `(ram, 0x5101a8, 1)` | Unconditional jump to target address |
| 894 | `0x50f950` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 895 | `0x50f95c` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 896 | `0x50f95c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x50f95c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x50f95c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x50f95c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x50f95c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x50f95c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x50f95c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x50f95c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x50f95c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x50f95c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x50f95c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x50f95c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x50f95c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x50f95c` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x50f95c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x50f95c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x50f95c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x50f95c` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x50f95c` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x50f968` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 916 | `0x50f96c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x1000069d, 8), (unique, 0x10000d7c, 8)` | Direct function call |
| 917 | `0x50f96c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x50f96c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x50f96c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x50f96c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x50f96c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x50f96c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x50f96c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x50f96c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x50f96c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x50f96c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x50f96c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x50f96c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x50f96c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x50f96c` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x50f96c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x50f96c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x50f96c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x50f96c` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x50f96c` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x50f96c` | **PTRSUB** | `(unique, 0x1000069d, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 937 | `0x50f96c` | **CAST** | `(unique, 0x10000d7c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 938 | `0x50f97c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 939 | `0x50f97c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x50f97c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x50f97c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x50f97c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x74e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x50f97c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x50f97c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x50f97c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x50f97c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x50f97c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x50f97c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x50f97c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x50f97c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x50f97c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x50f97c` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x50f97c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x74e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x50f97c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x74e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x50f97c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x74e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x50f97c` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x74e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x50f97c` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x50f994` | **INT_SUB** | `(register, 0x4010, 2)` | `(unique, 0x1000050a, 2), (const, 0x1, 2)` | Integer subtraction |
| 959 | `0x50f998` | **CALL** | `` | `(ram, 0x32ef80, 8), (register, 0x4000, 8), (ram, 0xb001ac, 4), (regis...` | Direct function call |
| 960 | `0x50f998` | **SUBPIECE** | `(unique, 0x1000050a, 2)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 961 | `0x50f998` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x50f998` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x50f998` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x50f998` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x50f998` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x50f998` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x50f998` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x50f998` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x50f998` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x50f998` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x50f998` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x50f998` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x50f998` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x50f998` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x50f998` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x50f998` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x50f998` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x50f998` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x50f998` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x50f99c` | **BRANCH** | `` | `(ram, 0x5102d8, 1)` | Unconditional jump to target address |
| 981 | `0x50f9a0` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 982 | `0x50f9ac` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 983 | `0x50f9ac` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x50f9ac` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x50f9ac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x50f9ac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x50f9ac` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x50f9ac` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x50f9ac` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x50f9ac` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x50f9ac` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x50f9ac` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x50f9ac` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x50f9ac` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x50f9ac` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x50f9ac` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x50f9ac` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x50f9ac` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x50f9ac` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x50f9ac` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x50f9ac` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x50f9b0` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1003 | `0x50f9b4` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x330140, 8), (unique, 0x10000d68, 8)` | Direct function call |
| 1004 | `0x50f9b4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x50f9b4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x50f9b4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x50f9b4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x50f9b4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x50f9b4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x50f9b4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x50f9b4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x50f9b4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x50f9b4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x50f9b4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x50f9b4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x50f9b4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x50f9b4` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x50f9b4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x50f9b4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x50f9b4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x50f9b4` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x50f9b4` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x50f9b4` | **CAST** | `(unique, 0x10000d68, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1024 | `0x50f9c4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1025 | `0x50f9c4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x50f9c4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x50f9c4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x50f9c4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x702, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x50f9c4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x50f9c4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x50f9c4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x50f9c4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x50f9c4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x50f9c4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x50f9c4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x50f9c4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x50f9c4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x50f9c4` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x50f9c4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x702, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x50f9c4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x702, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x50f9c4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x702, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x50f9c4` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x702, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x50f9c4` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x50f9c8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffff, 2), (register, 0x4000, 2)` | Signed integer less-than (<) |
| 1045 | `0x50f9c8` | **CBRANCH** | `` | `(ram, 0x5102d8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1046 | `0x50f9d8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1047 | `0x50f9d8` | **CBRANCH** | `` | `(ram, 0x51039c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1048 | `0x50f9e8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000d70, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1049 | `0x50f9e8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1050 | `0x50f9e8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1051 | `0x50f9e8` | **CAST** | `(unique, 0x10000d70, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1052 | `0x50f9ec` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1053 | `0x50f9ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1054 | `0x50f9f0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1055 | `0x50f9f0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1056 | `0x50f9f4` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 1057 | `0x50f9f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer equality comparison (==) |
| 1058 | `0x50f9f4` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1059 | `0x50f9f8` | **CBRANCH** | `` | `(ram, 0x5103a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1060 | `0x50f9fc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000745, 8)` | Load value from memory address |
| 1061 | `0x50f9fc` | **PTRSUB** | `(unique, 0x10000745, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1062 | `0x50fa04` | **PTRADD** | `(unique, 0x10000d74, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1063 | `0x50fa04` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000d74, 8)` | Type cast without changing bit representation |
| 1064 | `0x50fa08` | **BRANCH** | `` | `(ram, 0x5103ac, 1)` | Unconditional jump to target address |
| 1065 | `0x50fa14` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 1066 | `0x50fa14` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x50fa14` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x50fa14` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x50fa14` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x50fa14` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x50fa14` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x50fa14` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x50fa14` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x50fa14` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x50fa14` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x50fa14` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x50fa14` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x50fa14` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x50fa14` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x50fa14` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x50fa14` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x50fa14` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x50fa14` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x50fa14` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x50fa24` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1086 | `0x50fa2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (ram, 0xb001ac, 4)` | Direct function call |
| 1087 | `0x50fa2c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x50fa2c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x50fa2c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x50fa2c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x50fa2c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x50fa2c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x50fa2c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x50fa2c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x50fa2c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x50fa2c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x50fa2c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x50fa2c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x50fa2c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x50fa2c` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x50fa2c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x50fa2c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x50fa2c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x50fa2c` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x50fa2c` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x50fa34` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1107 | `0x50fa38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1)` | Store value to memory address |
| 1108 | `0x50fa38` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x50fa38` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x50fa38` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x50fa38` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x50fa38` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x50fa38` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x50fa38` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x50fa38` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x50fa38` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x50fa38` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x50fa38` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x50fa38` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x50fa38` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x50fa38` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x50fa38` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x50fa38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 1124 | `0x50fa3c` | **BRANCH** | `` | `(ram, 0x5102dc, 1)` | Unconditional jump to target address |
| 1125 | `0x50fa48` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 1126 | `0x50fa48` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x50fa48` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x50fa48` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x50fa48` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x50fa48` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x50fa48` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x50fa48` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x50fa48` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x50fa48` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x50fa48` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x50fa48` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x50fa48` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x50fa48` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x50fa48` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x50fa48` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x50fa48` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x50fa48` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x50fa48` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x50fa48` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x50fa58` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1146 | `0x50fa58` | **CBRANCH** | `` | `(ram, 0x5101b0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1147 | `0x50fa64` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000d34, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1148 | `0x50fa64` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1149 | `0x50fa64` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1150 | `0x50fa64` | **CAST** | `(unique, 0x10000d34, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1151 | `0x50fa6c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1152 | `0x50fa6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1153 | `0x50fa70` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1154 | `0x50fa70` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1155 | `0x50fa74` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 1156 | `0x50fa74` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 1157 | `0x50fa74` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1158 | `0x50fa78` | **CBRANCH** | `` | `(ram, 0x5101b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1159 | `0x50fa7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000075d, 8)` | Load value from memory address |
| 1160 | `0x50fa7c` | **PTRSUB** | `(unique, 0x1000075d, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1161 | `0x50fa84` | **PTRADD** | `(unique, 0x10000d38, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 1162 | `0x50fa84` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x10000d38, 8)` | Type cast without changing bit representation |
| 1163 | `0x50fa94` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 1164 | `0x50fa94` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x50fa94` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x50fa94` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x50fa94` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x50fa94` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x50fa94` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x50fa94` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x50fa94` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x50fa94` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x50fa94` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x50fa94` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x50fa94` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x50fa94` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x50fa94` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x50fa94` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x50fa94` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x50fa94` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x50fa94` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x50fa94` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x50fac0` | **CALL** | `` | `(ram, 0x31e260, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 1184 | `0x50fac0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x50fac0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x50fac0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x50fac0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x63b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x50fac0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x50fac0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x50fac0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x50fac0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x50fac0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x50fac0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x50fac0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x50fac0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x50fac0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x50fac0` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x50fac0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x63b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x50fac0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x63b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x50fac0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x63b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x50fac0` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x63b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x50fac0` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x50fac4` | **PTRSUB** | `(unique, 0x10000d48, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 1204 | `0x50fac4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000d48, 8)` | Type cast without changing bit representation |
| 1205 | `0x50fad4` | **CALL** | `` | `(ram, 0x319b90, 8), (unique, 0x23700, 8), (const, 0x3, 4), (unique, 0...` | Direct function call |
| 1206 | `0x50fad4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x50fad4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x50fad4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x50fad4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x50fad4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x50fad4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x50fad4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x50fad4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x50fad4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x50fad4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x50fad4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x50fad4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x50fad4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x50fad4` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x50fad4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x50fad4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x50fad4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x50fad4` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x50fad4` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x50fad4` | **CAST** | `(unique, 0x10000d50, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1226 | `0x50fad8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1227 | `0x50fad8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005aa, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1228 | `0x50fadc` | **PTRSUB** | `(unique, 0x10000d58, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 1229 | `0x50fadc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000d58, 8)` | Type cast without changing bit representation |
| 1230 | `0x50fae4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 1231 | `0x50fae8` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 1232 | `0x50fae8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x50fae8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x50fae8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x50fae8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x50fae8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x50fae8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x50fae8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x50fae8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x50fae8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x50fae8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x50fae8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x50fae8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x50fae8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x50fae8` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x50fae8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x50fae8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x50fae8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x50fae8` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x50fae8` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x50faec` | **PTRSUB** | `(unique, 0x10000d60, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 1252 | `0x50faec` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000d60, 8)` | Type cast without changing bit representation |
| 1253 | `0x50faf0` | **CALL** | `` | `(ram, 0x32bae0, 8), (unique, 0x23700, 8)` | Direct function call |
| 1254 | `0x50faf0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x50faf0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x50faf0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x50faf0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x50faf0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x50faf0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x50faf0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x50faf0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x50faf0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x50faf0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x50faf0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x50faf0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x50faf0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x50faf0` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x50faf0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x50faf0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x50faf0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x50faf0` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x50faf0` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x50faf4` | **BRANCH** | `` | `(ram, 0x5102d8, 1)` | Unconditional jump to target address |
| 1274 | `0x50fb00` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 1275 | `0x50fb00` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x50fb00` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x50fb00` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x50fb00` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x5be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x50fb00` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x50fb00` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x50fb00` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x50fb00` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x50fb00` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x50fb00` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x50fb00` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x50fb00` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x50fb00` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x50fb00` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x50fb00` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x5be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x50fb00` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x50fb00` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x5be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x50fb00` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x5be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x50fb00` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x50fb10` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1295 | `0x50fb1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000078d, 8)` | Load value from memory address |
| 1296 | `0x50fb1c` | **PTRSUB** | `(unique, 0x1000078d, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1297 | `0x50fb28` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000d28, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1298 | `0x50fb28` | **CAST** | `(unique, 0x10000d28, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1299 | `0x50fb30` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xb001b0, 4)` | P-code operation |
| 1300 | `0x50fb34` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1301 | `0x50fb38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d2c, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1302 | `0x50fb38` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x50fb38` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x50fb38` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x50fb38` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x50fb38` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x50fb38` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x50fb38` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x50fb38` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x50fb38` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x50fb38` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x50fb38` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x50fb38` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x50fb38` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x50fb38` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x50fb38` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x50fb38` | **PTRADD** | `(unique, 0x100009e3, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1318 | `0x50fb38` | **PTRSUB** | `(unique, 0x100009eb, 8)` | `(unique, 0x100009e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1319 | `0x50fb38` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100009eb, 8), (const, 0x634, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1320 | `0x50fb38` | **CAST** | `(unique, 0x10000d2c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1321 | `0x50fb3c` | **BRANCH** | `` | `(ram, 0x5102dc, 1)` | Unconditional jump to target address |
| 1322 | `0x50fb48` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1323 | `0x50fb48` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x50fb48` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x50fb48` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x50fb48` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x50fb48` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x50fb48` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x50fb48` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x50fb48` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x50fb48` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x50fb48` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x50fb48` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x50fb48` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x50fb48` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x50fb48` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x50fb48` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x50fb48` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x50fb48` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x50fb48` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x50fb48` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x50fb64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000795, 8)` | Load value from memory address |
| 1343 | `0x50fb64` | **PTRSUB** | `(unique, 0x10000795, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1344 | `0x50fb6c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000d1c, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1345 | `0x50fb6c` | **CAST** | `(unique, 0x10000d1c, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1346 | `0x50fb70` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1347 | `0x50fb74` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d20, 8)` | Load value from memory address |
| 1348 | `0x50fb74` | **PTRADD** | `(unique, 0x10000a03, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 1349 | `0x50fb74` | **PTRSUB** | `(unique, 0x10000a0b, 8)` | `(unique, 0x10000a03, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1350 | `0x50fb74` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000a0b, 8), (const, 0x6ac, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1351 | `0x50fb74` | **CAST** | `(unique, 0x10000d20, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1352 | `0x50fb78` | **BRANCH** | `` | `(ram, 0x50fbb4, 1)` | Unconditional jump to target address |
| 1353 | `0x50fb84` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1354 | `0x50fb84` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x50fb84` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x50fb84` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x50fb84` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x50fb84` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x50fb84` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x50fb84` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x50fb84` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x50fb84` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x50fb84` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x50fb84` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x50fb84` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x50fb84` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x50fb84` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x50fb84` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x50fb84` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x50fb84` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x50fb84` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x50fb84` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x50fba0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000079d, 8)` | Load value from memory address |
| 1374 | `0x50fba0` | **PTRSUB** | `(unique, 0x1000079d, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1375 | `0x50fba8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000d10, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1376 | `0x50fba8` | **CAST** | `(unique, 0x10000d10, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1377 | `0x50fbac` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1378 | `0x50fbb0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d14, 8)` | Load value from memory address |
| 1379 | `0x50fbb0` | **PTRADD** | `(unique, 0x10000a23, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1380 | `0x50fbb0` | **PTRSUB** | `(unique, 0x10000a2b, 8)` | `(unique, 0x10000a23, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1381 | `0x50fbb0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000a2b, 8), (const, 0x634, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1382 | `0x50fbb0` | **CAST** | `(unique, 0x10000d14, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1383 | `0x50fbb4` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1384 | `0x50fbb4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1385 | `0x50fbb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1386 | `0x50fbb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1387 | `0x50fbb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1388 | `0x50fbb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1389 | `0x50fbb4` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1390 | `0x50fbb4` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1391 | `0x50fbb4` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1392 | `0x50fbb4` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1393 | `0x50fbb4` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1394 | `0x50fbb4` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1395 | `0x50fbb4` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1396 | `0x50fbb4` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1397 | `0x50fbb4` | **MULTIEQUAL** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (ram, 0xca8918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1398 | `0x50fbb4` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1399 | `0x50fbb4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1400 | `0x50fbb4` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1401 | `0x50fbb4` | **MULTIEQUAL** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (ram, 0xd436b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1402 | `0x50fbb4` | **MULTIEQUAL** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (ram, 0xd436b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1403 | `0x50fbbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1404 | `0x50fbbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1405 | `0x50fbbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1406 | `0x50fbbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1407 | `0x50fbbc` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(register, 0x4000, 4), (unique, 0x23d00, 4), (register, 0x5000, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 1408 | `0x50fbbc` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1409 | `0x50fbbc` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1410 | `0x50fbbc` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1411 | `0x50fbbc` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1412 | `0x50fbbc` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1413 | `0x50fbbc` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1414 | `0x50fbbc` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1415 | `0x50fbbc` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4), (ram, 0xb001cc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1416 | `0x50fbbc` | **MULTIEQUAL** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (ram, 0xca8918, 4), (ram, 0xca8918, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1417 | `0x50fbbc` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1418 | `0x50fbbc` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1419 | `0x50fbbc` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1420 | `0x50fbbc` | **MULTIEQUAL** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (ram, 0xd436b0, 8), (ram, 0xd436b0, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1421 | `0x50fbbc` | **MULTIEQUAL** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (ram, 0xd436b8, 4), (ram, 0xd436b8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1422 | `0x50fbc4` | **CALL** | `` | `(ram, 0x32a650, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1423 | `0x50fbc4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x50fbc4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x50fbc4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x50fbc4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x50fbc4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x50fbc4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x50fbc4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x50fbc4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x50fbc4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x50fbc4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x50fbc4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x50fbc4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x50fbc4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x50fbc4` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x50fbc4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x50fbc4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x50fbc4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x50fbc4` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x50fbc4` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x50fbc8` | **BRANCH** | `` | `(ram, 0x5102d8, 1)` | Unconditional jump to target address |
| 1443 | `0x50fbd4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x3, 2)` | Direct function call |
| 1444 | `0x50fbd4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x50fbd4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x50fbd4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x50fbd4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x50fbd4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x50fbd4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x50fbd4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x50fbd4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x50fbd4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x50fbd4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x50fbd4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x50fbd4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x50fbd4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x50fbd4` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x50fbd4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x50fbd4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x50fbd4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x50fbd4` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x50fbd4` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x50fbe8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1464 | `0x50fbf4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100007a5, 8)` | Load value from memory address |
| 1465 | `0x50fbf4` | **PTRSUB** | `(unique, 0x100007a5, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1466 | `0x50fbfc` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000d0c, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1467 | `0x50fbfc` | **CAST** | `(unique, 0x10000d0c, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1468 | `0x50fc00` | **INT_ZEXT** | `(unique, 0x10000a5b, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1469 | `0x50fc00` | **INT_ZEXT** | `(unique, 0x10000a63, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1470 | `0x50fc04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1471 | `0x50fc04` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1472 | `0x50fc04` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x50fc04` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x50fc04` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x50fc04` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x50fc04` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x50fc04` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x50fc04` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x50fc04` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x50fc04` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x50fc04` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x50fc04` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x50fc04` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x50fc04` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x50fc04` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x50fc04` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x50fc04` | **PTRADD** | `(unique, 0x10000a6b, 8)` | `(register, 0x4040, 8), (unique, 0x10000a5b, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1488 | `0x50fc04` | **PTRSUB** | `(unique, 0x10000a73, 8)` | `(unique, 0x10000a6b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1489 | `0x50fc04` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a73, 8), (const, 0x574, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1490 | `0x50fc0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1491 | `0x50fc0c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(ram, 0xb001b4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1492 | `0x50fc0c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x50fc0c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x50fc0c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x50fc0c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x50fc0c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x50fc0c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x50fc0c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x50fc0c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x50fc0c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x50fc0c` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x50fc0c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x50fc0c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x50fc0c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x50fc0c` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x50fc0c` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x50fc0c` | **PTRADD** | `(unique, 0x10000a83, 8)` | `(register, 0x4040, 8), (unique, 0x10000a63, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1508 | `0x50fc0c` | **PTRSUB** | `(unique, 0x10000a8b, 8)` | `(unique, 0x10000a83, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1509 | `0x50fc0c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a8b, 8), (const, 0x575, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1510 | `0x50fc10` | **BRANCH** | `` | `(ram, 0x5102dc, 1)` | Unconditional jump to target address |
| 1511 | `0x50fc1c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x6, 2)` | Direct function call |
| 1512 | `0x50fc1c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x50fc1c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x50fc1c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x50fc1c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x50fc1c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x50fc1c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x50fc1c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x50fc1c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x50fc1c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x50fc1c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x50fc1c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x50fc1c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x50fc1c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x50fc1c` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x50fc1c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x50fc1c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x50fc1c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x50fc1c` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x50fc1c` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x50fc2c` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1532 | `0x50fc30` | **BRANCH** | `` | `(ram, 0x50fc50, 1)` | Unconditional jump to target address |
| 1533 | `0x50fc3c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x6, 2)` | Direct function call |
| 1534 | `0x50fc3c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x50fc3c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x50fc3c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x50fc3c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x50fc3c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x50fc3c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x50fc3c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x50fc3c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x50fc3c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x50fc3c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x50fc3c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x50fc3c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x50fc3c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x50fc3c` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x50fc3c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x50fc3c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x50fc3c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x50fc3c` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x50fc3c` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x50fc4c` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1554 | `0x50fc50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1555 | `0x50fc50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1556 | `0x50fc50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1557 | `0x50fc50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1558 | `0x50fc50` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(register, 0x4008, 1), (register, 0x4008, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1559 | `0x50fc50` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1560 | `0x50fc50` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1561 | `0x50fc50` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1562 | `0x50fc50` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1563 | `0x50fc50` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1564 | `0x50fc50` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1565 | `0x50fc50` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1566 | `0x50fc50` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1567 | `0x50fc50` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1568 | `0x50fc50` | **MULTIEQUAL** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (ram, 0xca8918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1569 | `0x50fc50` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1570 | `0x50fc50` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1571 | `0x50fc50` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1572 | `0x50fc50` | **MULTIEQUAL** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (ram, 0xd436b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1573 | `0x50fc50` | **MULTIEQUAL** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (ram, 0xd436b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1574 | `0x50fc60` | **CALLOTHER** | `(unique, 0x10000cdc, 4)` | `(const, 0xa9, 4), (ram, 0xb001ac, 4), (ram, 0xb001b8, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1575 | `0x50fc60` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000cdc, 4)` | Type cast without changing bit representation |
| 1576 | `0x50fc68` | **CALLOTHER** | `(unique, 0x10000ce0, 4)` | `(const, 0xa9, 4), (ram, 0xb001b0, 4), (ram, 0xb001bc, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1577 | `0x50fc68` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10000ce0, 4)` | Type cast without changing bit representation |
| 1578 | `0x50fc6c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(unique, 0x10000ce4, 4), (unique, 0x10000ce8, 4)` | Floating-point less-than-or-equal |
| 1579 | `0x50fc6c` | **CBRANCH** | `` | `(ram, 0x50fc70, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 1580 | `0x50fc6c` | **COPY** | `(unique, 0x10000c08, 4)` | `(unique, 0x10000cf0, 4)` | Direct copy/assignment of a value |
| 1581 | `0x50fc6c` | **COPY** | `(unique, 0x10000c0c, 4)` | `(unique, 0x10000cec, 4)` | Direct copy/assignment of a value |
| 1582 | `0x50fc6c` | **CAST** | `(unique, 0x10000ce4, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 1583 | `0x50fc6c` | **CAST** | `(unique, 0x10000ce8, 4)` | `(ram, 0xb001bc, 4)` | Type cast without changing bit representation |
| 1584 | `0x50fc6c` | **CAST** | `(unique, 0x10000cec, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 1585 | `0x50fc6c` | **CAST** | `(unique, 0x10000cf0, 4)` | `(ram, 0xb001bc, 4)` | Type cast without changing bit representation |
| 1586 | `0x50fc70` | **CALLOTHER** | `(unique, 0x10000cf4, 4)` | `(const, 0xa9, 4), (ram, 0xb001b4, 4), (ram, 0xb001c0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1587 | `0x50fc70` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x10000c0c, 4), (unique, 0x10000c08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1588 | `0x50fc70` | **CAST** | `(register, 0x5080, 4)` | `(unique, 0x10000cf4, 4)` | Type cast without changing bit representation |
| 1589 | `0x50fc74` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(unique, 0x10000cf8, 4), (unique, 0x10000cfc, 4)` | Floating-point less-than-or-equal |
| 1590 | `0x50fc74` | **CBRANCH** | `` | `(ram, 0x50fc78, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 1591 | `0x50fc74` | **COPY** | `(unique, 0x10000c10, 4)` | `(unique, 0x10000d04, 4)` | Direct copy/assignment of a value |
| 1592 | `0x50fc74` | **COPY** | `(unique, 0x10000c14, 4)` | `(unique, 0x10000d00, 4)` | Direct copy/assignment of a value |
| 1593 | `0x50fc74` | **CAST** | `(unique, 0x10000cf8, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 1594 | `0x50fc74` | **CAST** | `(unique, 0x10000cfc, 4)` | `(ram, 0xb001c0, 4)` | Type cast without changing bit representation |
| 1595 | `0x50fc74` | **CAST** | `(unique, 0x10000d00, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 1596 | `0x50fc74` | **CAST** | `(unique, 0x10000d04, 4)` | `(ram, 0xb001c0, 4)` | Type cast without changing bit representation |
| 1597 | `0x50fc78` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(unique, 0x10000c14, 4), (unique, 0x10000c10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1598 | `0x50fc7c` | **CALL** | `` | `(ram, 0x32f260, 8), (unique, 0x10000605, 8), (register, 0x5000, 4), (...` | Direct function call |
| 1599 | `0x50fc7c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x50fc7c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x50fc7c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x50fc7c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x50fc7c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x50fc7c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x50fc7c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x50fc7c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x50fc7c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x50fc7c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x50fc7c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x50fc7c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x50fc7c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x50fc7c` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x50fc7c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x50fc7c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x50fc7c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x50fc7c` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x50fc7c` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x50fc7c` | **PTRSUB** | `(unique, 0x10000605, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 1619 | `0x50fc7c` | **CAST** | `(unique, 0x10000d08, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1620 | `0x50fc80` | **BRANCH** | `` | `(ram, 0x5102d8, 1)` | Unconditional jump to target address |
| 1621 | `0x50fc84` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x3, 2)` | Direct copy/assignment of a value |
| 1622 | `0x50fc88` | **BRANCH** | `` | `(ram, 0x50fc90, 1)` | Unconditional jump to target address |
| 1623 | `0x50fc8c` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| 1624 | `0x50fc90` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1625 | `0x50fc94` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (register, 0x4008, 2)` | Direct function call |
| 1626 | `0x50fc94` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x50fc94` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x50fc94` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x50fc94` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x50fc94` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x50fc94` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x50fc94` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x50fc94` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x50fc94` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x50fc94` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x50fc94` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x50fc94` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x50fc94` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x50fc94` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x50fc94` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x50fc94` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x50fc94` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x50fc94` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x50fc94` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x50fc98` | **BRANCH** | `` | `(ram, 0x5102d8, 1)` | Unconditional jump to target address |
| 1646 | `0x50fca4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x4, 2)` | Direct function call |
| 1647 | `0x50fca4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x50fca4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x50fca4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x50fca4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x50fca4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x50fca4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x50fca4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x50fca4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x50fca4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x50fca4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x50fca4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x50fca4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x50fca4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x50fca4` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x50fca4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x50fca4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x50fca4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x50fca4` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x50fca4` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x50fcb8` | **CALL** | `` | `(ram, 0x32a9b0, 8), (register, 0x4000, 2), (ram, 0xb001b0, 4), (ram, ...` | Direct function call |
| 1667 | `0x50fcb8` | **SUBPIECE** | `(register, 0x4000, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1668 | `0x50fcb8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x50fcb8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x50fcb8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x50fcb8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x50fcb8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x50fcb8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x50fcb8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x50fcb8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x50fcb8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x50fcb8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x50fcb8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x50fcb8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x50fcb8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x50fcb8` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x50fcb8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x50fcb8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x50fcb8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x50fcb8` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x50fcb8` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x50fcbc` | **BRANCH** | `` | `(ram, 0x5102d8, 1)` | Unconditional jump to target address |
| 1688 | `0x50fcc8` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 1689 | `0x50fcc8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x50fcc8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x50fcc8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x50fcc8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x50fcc8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x50fcc8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x50fcc8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x50fcc8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x50fcc8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x50fcc8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x50fcc8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x50fcc8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x50fcc8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x50fcc8` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x50fcc8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x50fcc8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x50fcc8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x50fcc8` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x50fcc8` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x50fcd8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1709 | `0x50fcd8` | **CBRANCH** | `` | `(ram, 0x510204, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1710 | `0x50fce4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000ca4, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1711 | `0x50fce4` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1712 | `0x50fce4` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1713 | `0x50fce4` | **CAST** | `(unique, 0x10000ca4, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1714 | `0x50fcec` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1715 | `0x50fcec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1716 | `0x50fcf0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1717 | `0x50fcf0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1718 | `0x50fcf4` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 1719 | `0x50fcf4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 1720 | `0x50fcf4` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1721 | `0x50fcf8` | **CBRANCH** | `` | `(ram, 0x510204, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1722 | `0x50fcfc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100007b5, 8)` | Load value from memory address |
| 1723 | `0x50fcfc` | **PTRSUB** | `(unique, 0x100007b5, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1724 | `0x50fd04` | **PTRADD** | `(unique, 0x10000ca8, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 1725 | `0x50fd04` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000ca8, 8)` | Type cast without changing bit representation |
| 1726 | `0x50fd0c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1727 | `0x50fd0c` | **CBRANCH** | `` | `(ram, 0x510210, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1728 | `0x50fd1c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1729 | `0x50fd1c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x50fd1c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x50fd1c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x50fd1c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x50fd1c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x50fd1c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x50fd1c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x50fd1c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x50fd1c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x50fd1c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x50fd1c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x50fd1c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x50fd1c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x50fd1c` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x50fd1c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x50fd1c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x50fd1c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x50fd1c` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x50fd1c` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x50fd28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 1749 | `0x50fd38` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xb001ac, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1750 | `0x50fd40` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 1751 | `0x50fd40` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x50fd40` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x50fd40` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x50fd40` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x50fd40` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(unique, 0x78c00, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x50fd40` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x50fd40` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x50fd40` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x50fd40` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x50fd40` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x50fd40` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x50fd40` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x50fd40` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x50fd40` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x50fd40` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x50fd40` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x50fd40` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x50fd40` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x50fd40` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x50fd44` | **SUBPIECE** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1771 | `0x50fd48` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x41, 4)` | Integer subtraction |
| 1772 | `0x50fd48` | **INT_AND** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xff, 4)` | Bitwise AND |
| 1773 | `0x50fd50` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x1a, 4)` | Unsigned integer less-than (<) |
| 1774 | `0x50fd50` | **CBRANCH** | `` | `(ram, 0x50fd5c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1775 | `0x50fd54` | **INT_ADD** | `(unique, 0x74700, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x20, 1)` | Integer addition |
| 1776 | `0x50fd58` | **SUBPIECE** | `(stack, 0xffffffffffffff69, 3)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1777 | `0x50fd58` | **PIECE** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff69, 3), (stack, 0xffffffffffffff68, 1)` | Concatenate two values into a larger one |
| 1778 | `0x50fd58` | **COPY** | `(stack, 0xffffffffffffff68, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 1779 | `0x50fd5c` | **SUBPIECE** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1780 | `0x50fd5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1781 | `0x50fd60` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x41, 4)` | Integer subtraction |
| 1782 | `0x50fd60` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffff69, 1)` | Zero-extend integer to a larger bit-width |
| 1783 | `0x50fd64` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x1a, 4)` | Unsigned integer less-than (<) |
| 1784 | `0x50fd68` | **CBRANCH** | `` | `(ram, 0x50fd74, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1785 | `0x50fd6c` | **INT_ADD** | `(unique, 0x74700, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0x20, 1)` | Integer addition |
| 1786 | `0x50fd70` | **SUBPIECE** | `(stack, 0xffffffffffffff6a, 2)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1787 | `0x50fd70` | **SUBPIECE** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1788 | `0x50fd70` | **PIECE** | `(stack, 0xffffffffffffff68, 2)` | `(stack, 0xffffffffffffff69, 1), (stack, 0xffffffffffffff68, 1)` | Concatenate two values into a larger one |
| 1789 | `0x50fd70` | **PIECE** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff6a, 2), (stack, 0xffffffffffffff68, 2)` | Concatenate two values into a larger one |
| 1790 | `0x50fd70` | **COPY** | `(stack, 0xffffffffffffff69, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 1791 | `0x50fd74` | **SUBPIECE** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1792 | `0x50fd74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1793 | `0x50fd78` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x41, 4)` | Integer subtraction |
| 1794 | `0x50fd78` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffff6a, 1)` | Zero-extend integer to a larger bit-width |
| 1795 | `0x50fd80` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x1a, 4)` | Unsigned integer less-than (<) |
| 1796 | `0x50fd80` | **CBRANCH** | `` | `(ram, 0x50fd8c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1797 | `0x50fd84` | **INT_ADD** | `(unique, 0x74700, 1)` | `(stack, 0xffffffffffffff6a, 1), (const, 0x20, 1)` | Integer addition |
| 1798 | `0x50fd88` | **SUBPIECE** | `(stack, 0xffffffffffffff6b, 1)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1799 | `0x50fd88` | **SUBPIECE** | `(stack, 0xffffffffffffff68, 2)` | `(stack, 0xffffffffffffff68, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1800 | `0x50fd88` | **PIECE** | `(stack, 0xffffffffffffff68, 3)` | `(stack, 0xffffffffffffff6a, 1), (stack, 0xffffffffffffff68, 2)` | Concatenate two values into a larger one |
| 1801 | `0x50fd88` | **PIECE** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff6b, 1), (stack, 0xffffffffffffff68, 3)` | Concatenate two values into a larger one |
| 1802 | `0x50fd88` | **COPY** | `(stack, 0xffffffffffffff6a, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 1803 | `0x50fd8c` | **SUBPIECE** | `(stack, 0xffffffffffffff6b, 1)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1804 | `0x50fd8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1805 | `0x50fd90` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x41, 4)` | Integer subtraction |
| 1806 | `0x50fd90` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffff6b, 1)` | Zero-extend integer to a larger bit-width |
| 1807 | `0x50fd98` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x1a, 4)` | Unsigned integer less-than (<) |
| 1808 | `0x50fd98` | **CBRANCH** | `` | `(ram, 0x50fda4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1809 | `0x50fd9c` | **INT_ADD** | `(unique, 0x74700, 1)` | `(stack, 0xffffffffffffff6b, 1), (const, 0x20, 1)` | Integer addition |
| 1810 | `0x50fda0` | **SUBPIECE** | `(stack, 0xffffffffffffff68, 3)` | `(stack, 0xffffffffffffff68, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1811 | `0x50fda0` | **PIECE** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff6b, 1), (stack, 0xffffffffffffff68, 3)` | Concatenate two values into a larger one |
| 1812 | `0x50fda0` | **COPY** | `(stack, 0xffffffffffffff6b, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 1813 | `0x50fda4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1814 | `0x50fda4` | **SUBPIECE** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1815 | `0x50fda8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x41, 4)` | Integer subtraction |
| 1816 | `0x50fda8` | **INT_AND** | `(register, 0x4040, 4)` | `(unique, 0x10000c98, 4), (const, 0xff, 4)` | Bitwise AND |
| 1817 | `0x50fda8` | **CAST** | `(unique, 0x10000c98, 4)` | `(stack, 0xffffffffffffff6c, 4)` | Type cast without changing bit representation |
| 1818 | `0x50fdb0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x1a, 4)` | Unsigned integer less-than (<) |
| 1819 | `0x50fdb0` | **CBRANCH** | `` | `(ram, 0x50fdbc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1820 | `0x50fdb4` | **INT_ADD** | `(unique, 0x74700, 1)` | `(stack, 0xffffffffffffff6c, 1), (const, 0x20, 1)` | Integer addition |
| 1821 | `0x50fdb8` | **SUBPIECE** | `(stack, 0xffffffffffffff6d, 3)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1822 | `0x50fdb8` | **PIECE** | `(unique, 0x10000c9c, 4)` | `(stack, 0xffffffffffffff6d, 3), (unique, 0x74700, 1)` | Concatenate two values into a larger one |
| 1823 | `0x50fdb8` | **CAST** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x10000c9c, 4)` | Type cast without changing bit representation |
| 1824 | `0x50fdbc` | **SUBPIECE** | `(stack, 0xffffffffffffff6d, 1)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1825 | `0x50fdbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1826 | `0x50fdc0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x41, 4)` | Integer subtraction |
| 1827 | `0x50fdc0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffff6d, 1)` | Zero-extend integer to a larger bit-width |
| 1828 | `0x50fdc8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x1a, 4)` | Unsigned integer less-than (<) |
| 1829 | `0x50fdc8` | **CBRANCH** | `` | `(ram, 0x50fdd4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1830 | `0x50fdcc` | **INT_ADD** | `(unique, 0x74700, 1)` | `(stack, 0xffffffffffffff6d, 1), (const, 0x20, 1)` | Integer addition |
| 1831 | `0x50fdd0` | **SUBPIECE** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1832 | `0x50fdd0` | **SUBPIECE** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1833 | `0x50fdd0` | **PIECE** | `(stack, 0xffffffffffffff6c, 2)` | `(unique, 0x74700, 1), (stack, 0xffffffffffffff6c, 1)` | Concatenate two values into a larger one |
| 1834 | `0x50fdd0` | **PIECE** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6e, 2), (stack, 0xffffffffffffff6c, 2)` | Concatenate two values into a larger one |
| 1835 | `0x50fdd4` | **SUBPIECE** | `(stack, 0xffffffffffffff6e, 1)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1836 | `0x50fdd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1837 | `0x50fdd8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x41, 4)` | Integer subtraction |
| 1838 | `0x50fdd8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffff6e, 1)` | Zero-extend integer to a larger bit-width |
| 1839 | `0x50fde0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x1a, 4)` | Unsigned integer less-than (<) |
| 1840 | `0x50fde0` | **CBRANCH** | `` | `(ram, 0x50fdec, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1841 | `0x50fde4` | **INT_ADD** | `(unique, 0x74700, 1)` | `(stack, 0xffffffffffffff6e, 1), (const, 0x20, 1)` | Integer addition |
| 1842 | `0x50fde8` | **SUBPIECE** | `(stack, 0xffffffffffffff6f, 1)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1843 | `0x50fde8` | **SUBPIECE** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1844 | `0x50fde8` | **PIECE** | `(stack, 0xffffffffffffff6c, 3)` | `(unique, 0x74700, 1), (stack, 0xffffffffffffff6c, 2)` | Concatenate two values into a larger one |
| 1845 | `0x50fde8` | **PIECE** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6f, 1), (stack, 0xffffffffffffff6c, 3)` | Concatenate two values into a larger one |
| 1846 | `0x50fdec` | **SUBPIECE** | `(stack, 0xffffffffffffff6f, 1)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1847 | `0x50fdec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1848 | `0x50fdf0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x41, 4)` | Integer subtraction |
| 1849 | `0x50fdf0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffff6f, 1)` | Zero-extend integer to a larger bit-width |
| 1850 | `0x50fdf8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x1a, 4)` | Unsigned integer less-than (<) |
| 1851 | `0x50fdf8` | **CBRANCH** | `` | `(ram, 0x50fe04, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1852 | `0x50fdfc` | **INT_ADD** | `(unique, 0x74700, 1)` | `(stack, 0xffffffffffffff6f, 1), (const, 0x20, 1)` | Integer addition |
| 1853 | `0x50fe00` | **SUBPIECE** | `(stack, 0xffffffffffffff6c, 3)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1854 | `0x50fe00` | **PIECE** | `(unique, 0x10000ca0, 4)` | `(unique, 0x74700, 1), (stack, 0xffffffffffffff6c, 3)` | Concatenate two values into a larger one |
| 1855 | `0x50fe00` | **CAST** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x10000ca0, 4)` | Type cast without changing bit representation |
| 1856 | `0x50fe04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1857 | `0x50fe08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 1858 | `0x50fe10` | **CALL** | `` | `(ram, 0x327d80, 8), (ram, 0xb001ac, 4), (unique, 0x23700, 8), (const,...` | Direct function call |
| 1859 | `0x50fe10` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x50fe10` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x50fe10` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x50fe10` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x50fe10` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x50fe10` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x50fe10` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x50fe10` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x50fe10` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x50fe10` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x50fe10` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x50fe10` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x50fe10` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x50fe10` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x50fe10` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x50fe10` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x50fe10` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x50fe10` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x50fe10` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x50fe24` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xb001ac, 4), (const, 0x122, 4)` | Integer addition |
| 1879 | `0x50fe28` | **BRANCH** | `` | `(ram, 0x50ffb4, 1)` | Unconditional jump to target address |
| 1880 | `0x50fe34` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1881 | `0x50fe34` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x50fe34` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x50fe34` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x50fe34` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x50fe34` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x50fe34` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x50fe34` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x50fe34` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x50fe34` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x50fe34` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x50fe34` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x50fe34` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x50fe34` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x50fe34` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x50fe34` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x50fe34` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x50fe34` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x50fe34` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x50fe34` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x50fe44` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xb001ac, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1901 | `0x50fe4c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x319ce0, 8), (unique, 0x78c00, 4)` | Direct function call |
| 1902 | `0x50fe4c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x50fe4c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x50fe4c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x50fe4c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x50fe4c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(unique, 0x78c00, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x50fe4c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x50fe4c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x50fe4c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x50fe4c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x50fe4c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x50fe4c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x50fe4c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x50fe4c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x50fe4c` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x50fe4c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x50fe4c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x50fe4c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x50fe4c` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x50fe4c` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x50fe50` | **BRANCH** | `` | `(ram, 0x5102cc, 1)` | Unconditional jump to target address |
| 1922 | `0x50fe5c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1923 | `0x50fe5c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x50fe5c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x50fe5c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x50fe5c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x50fe5c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x50fe5c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x50fe5c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x50fe5c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x50fe5c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x50fe5c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x50fe5c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x50fe5c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x50fe5c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x50fe5c` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x50fe5c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x50fe5c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x50fe5c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x50fe5c` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x50fe5c` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x50fe70` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xb001ac, 4)` | Sign-extend integer to a larger bit-width |
| 1943 | `0x50fe7c` | **PTRSUB** | `(unique, 0x1000066d, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 1944 | `0x50fe7c` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x1000066d, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 1945 | `0x50fe80` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x325c80, 8), (register, 0x4000, 8)` | Direct function call |
| 1946 | `0x50fe80` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x50fe80` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x50fe80` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x50fe80` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x50fe80` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x50fe80` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x50fe80` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x50fe80` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x50fe80` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x50fe80` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x50fe80` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x50fe80` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x50fe80` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1959 | `0x50fe80` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x50fe80` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x50fe80` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x50fe80` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x50fe80` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x50fe80` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x50fe84` | **BRANCH** | `` | `(ram, 0x5102cc, 1)` | Unconditional jump to target address |
| 1966 | `0x50fe90` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 1967 | `0x50fe90` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x50fe90` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x50fe90` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x50fe90` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x50fe90` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x50fe90` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x50fe90` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x50fe90` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x50fe90` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x50fe90` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x50fe90` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x50fe90` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x50fe90` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x50fe90` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x50fe90` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x50fe90` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x50fe90` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x50fe90` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x50fe90` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x50feb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100007d5, 8)` | Load value from memory address |
| 1987 | `0x50feb0` | **PTRSUB** | `(unique, 0x100007d5, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1988 | `0x50feb8` | **SUBPIECE** | `(ram, 0xb001b0, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1989 | `0x50febc` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000c8c, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1990 | `0x50febc` | **CAST** | `(unique, 0x10000c8c, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1991 | `0x50fec0` | **INT_ZEXT** | `(unique, 0x10000ad3, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1992 | `0x50fec0` | **INT_ZEXT** | `(unique, 0x10000adb, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1993 | `0x50fec0` | **INT_ZEXT** | `(unique, 0x10000ae3, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1994 | `0x50fec4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1995 | `0x50fec4` | **PTRADD** | `(unique, 0x10000aeb, 8)` | `(register, 0x4040, 8), (unique, 0x10000ad3, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1996 | `0x50fec4` | **PTRSUB** | `(unique, 0x10000af3, 8)` | `(unique, 0x10000aeb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1997 | `0x50fec4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000af3, 8), (const, 0x61a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1998 | `0x50fec8` | **INT_AND** | `(unique, 0x10000569, 1)` | `(ram, 0xb001b0, 1), (const, 0x7, 1)` | Bitwise AND |
| 1999 | `0x50fec8` | **INT_AND** | `(unique, 0x10000568, 1)` | `(unique, 0x4a100, 1), (const, 0xf8, 1)` | Bitwise AND |
| 2000 | `0x50fec8` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000568, 1), (unique, 0x10000569, 1)` | Bitwise OR |
| 2001 | `0x50fecc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 2002 | `0x50fecc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x50fecc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x50fecc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x50fecc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x50fecc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x50fecc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x50fecc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x50fecc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x50fecc` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x50fecc` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x50fecc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x50fecc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x50fecc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x50fecc` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x50fecc` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x50fecc` | **PTRADD** | `(unique, 0x10000b03, 8)` | `(register, 0x4040, 8), (unique, 0x10000adb, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 2018 | `0x50fecc` | **PTRSUB** | `(unique, 0x10000b0b, 8)` | `(unique, 0x10000b03, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2019 | `0x50fecc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b0b, 8), (const, 0x61a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2020 | `0x50fed0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2021 | `0x50fed0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x50fed0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x50fed0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x50fed0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x50fed0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x50fed0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x50fed0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x50fed0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x50fed0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x50fed0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x50fed0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x50fed0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x50fed0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x50fed0` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x50fed0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x50fed0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x50fed0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x50fed0` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x50fed0` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x50fed8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2041 | `0x50fedc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c90, 8), (register, 0x4000, 8)` | Store value to memory address |
| 2042 | `0x50fedc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x50fedc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x50fedc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x50fedc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x50fedc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x50fedc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2048 | `0x50fedc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2049 | `0x50fedc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2050 | `0x50fedc` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2051 | `0x50fedc` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2052 | `0x50fedc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2053 | `0x50fedc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x50fedc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2055 | `0x50fedc` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2056 | `0x50fedc` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2057 | `0x50fedc` | **PTRADD** | `(unique, 0x10000b1b, 8)` | `(register, 0x4040, 8), (unique, 0x10000ae3, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 2058 | `0x50fedc` | **PTRSUB** | `(unique, 0x10000b23, 8)` | `(unique, 0x10000b1b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2059 | `0x50fedc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000b23, 8), (const, 0x650, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2060 | `0x50fedc` | **CAST** | `(unique, 0x10000c90, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 2061 | `0x50fee0` | **BRANCH** | `` | `(ram, 0x5102dc, 1)` | Unconditional jump to target address |
| 2062 | `0x50feec` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x3, 2)` | Direct function call |
| 2063 | `0x50feec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x50feec` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x50feec` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x50feec` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x50feec` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2068 | `0x50feec` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2069 | `0x50feec` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x50feec` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x50feec` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x50feec` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x50feec` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x50feec` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x50feec` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x50feec` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x50feec` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x50feec` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x50feec` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x50feec` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x50feec` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x50fefc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2083 | `0x50ff00` | **PIECE** | `(unique, 0x100005bb, 8)` | `(unique, 0x100005bf, 4), (unique, 0x100005bb, 4)` | Concatenate two values into a larger one |
| 2084 | `0x50ff00` | **COPY** | `(unique, 0x100005bf, 4)` | `(unique, 0x10000c80, 4)` | Direct copy/assignment of a value |
| 2085 | `0x50ff00` | **COPY** | `(unique, 0x100005bb, 4)` | `(unique, 0x10000c84, 4)` | Direct copy/assignment of a value |
| 2086 | `0x50ff00` | **CAST** | `(unique, 0x10000c80, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 2087 | `0x50ff00` | **CAST** | `(unique, 0x10000c84, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2088 | `0x50ff10` | **COPY** | `(ram, 0xd436b8, 4)` | `(unique, 0x10000c88, 4)` | Direct copy/assignment of a value |
| 2089 | `0x50ff10` | **CAST** | `(unique, 0x10000c88, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 2090 | `0x50ff14` | **BRANCH** | `` | `(ram, 0x5102dc, 1)` | Unconditional jump to target address |
| 2091 | `0x50ff20` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2092 | `0x50ff20` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x50ff20` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x50ff20` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2095 | `0x50ff20` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x50ff20` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x50ff20` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x50ff20` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2099 | `0x50ff20` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2100 | `0x50ff20` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2101 | `0x50ff20` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2102 | `0x50ff20` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2103 | `0x50ff20` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x50ff20` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x50ff20` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x50ff20` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x50ff20` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x50ff20` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x50ff20` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x50ff20` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x50ff30` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 2112 | `0x50ff30` | **CBRANCH** | `` | `(ram, 0x510248, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2113 | `0x50ff3c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000c70, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2114 | `0x50ff3c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2115 | `0x50ff3c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2116 | `0x50ff3c` | **CAST** | `(unique, 0x10000c70, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2117 | `0x50ff44` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2118 | `0x50ff44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2119 | `0x50ff48` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2120 | `0x50ff48` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2121 | `0x50ff4c` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 2122 | `0x50ff4c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 2123 | `0x50ff4c` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 2124 | `0x50ff50` | **CBRANCH** | `` | `(ram, 0x510248, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2125 | `0x50ff54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100007e5, 8)` | Load value from memory address |
| 2126 | `0x50ff54` | **PTRSUB** | `(unique, 0x100007e5, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2127 | `0x50ff5c` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 2128 | `0x50ff60` | **BRANCH** | `` | `(ram, 0x51024c, 1)` | Unconditional jump to target address |
| 2129 | `0x50ff6c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2130 | `0x50ff6c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x50ff6c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x50ff6c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x50ff6c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x50ff6c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x50ff6c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x50ff6c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x50ff6c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x50ff6c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x50ff6c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x50ff6c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x50ff6c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x50ff6c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x50ff6c` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x50ff6c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x50ff6c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x50ff6c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x50ff6c` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x50ff6c` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2149 | `0x50ff7c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 2150 | `0x50ff7c` | **CBRANCH** | `` | `(ram, 0x50ff98, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2151 | `0x50ff7c` | **COPY** | `(unique, 0x10000c20, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 2152 | `0x50ff88` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(ram, 0xb001ac, 4)` | Two's complement negation (unary minus) |
| 2153 | `0x50ff90` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x56900, 4)` | Sign-extend integer to a larger bit-width |
| 2154 | `0x50ff94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2155 | `0x50ff94` | **PTRSUB** | `(unique, 0x1000062d, 8)` | `(const, 0x0, 8), (const, 0xaf8404, 8)` | Pointer subtraction or struct field offset access |
| 2156 | `0x50ff94` | **PTRADD** | `(unique, 0x100008c5, 8)` | `(unique, 0x1000062d, 8), (unique, 0x6db00, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 2157 | `0x50ff94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008c5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2158 | `0x50ff98` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x10000c20, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2159 | `0x50ffa0` | **CALL** | `` | `(ram, 0x322000, 8), (register, 0x40a0, 4), (const, 0xc, 4)` | Direct function call |
| 2160 | `0x50ffa0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2161 | `0x50ffa0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2162 | `0x50ffa0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x50ffa0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x50ffa0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x50ffa0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x50ffa0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x50ffa0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x50ffa0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x50ffa0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x50ffa0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x50ffa0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x50ffa0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x50ffa0` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x50ffa0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x50ffa0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x50ffa0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x50ffa0` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x50ffa0` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x50ffb4` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2180 | `0x50ffb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2181 | `0x50ffb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2182 | `0x50ffb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2183 | `0x50ffb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2184 | `0x50ffb4` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2185 | `0x50ffb4` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2186 | `0x50ffb4` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2187 | `0x50ffb4` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2188 | `0x50ffb4` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2189 | `0x50ffb4` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2190 | `0x50ffb4` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2191 | `0x50ffb4` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2192 | `0x50ffb4` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2193 | `0x50ffb4` | **MULTIEQUAL** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (ram, 0xca8918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2194 | `0x50ffb4` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2195 | `0x50ffb4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2196 | `0x50ffb4` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2197 | `0x50ffb4` | **MULTIEQUAL** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (ram, 0xd436b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2198 | `0x50ffb4` | **MULTIEQUAL** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (ram, 0xd436b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2199 | `0x50ffb8` | **CALL** | `` | `(ram, 0x32bd90, 8), (unique, 0x1000060d, 8), (register, 0x4008, 4), (...` | Direct function call |
| 2200 | `0x50ffb8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x50ffb8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2202 | `0x50ffb8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x50ffb8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x50ffb8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2205 | `0x50ffb8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x50ffb8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x50ffb8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x50ffb8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x50ffb8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x50ffb8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x50ffb8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x50ffb8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2213 | `0x50ffb8` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2214 | `0x50ffb8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2215 | `0x50ffb8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2216 | `0x50ffb8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2217 | `0x50ffb8` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2218 | `0x50ffb8` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2219 | `0x50ffb8` | **PTRSUB** | `(unique, 0x1000060d, 8)` | `(const, 0x0, 8), (const, 0xaf66b8, 8)` | Pointer subtraction or struct field offset access |
| 2220 | `0x50ffbc` | **BRANCH** | `` | `(ram, 0x5102d8, 1)` | Unconditional jump to target address |
| 2221 | `0x50ffc8` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2222 | `0x50ffc8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2223 | `0x50ffc8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2224 | `0x50ffc8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2225 | `0x50ffc8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2226 | `0x50ffc8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2227 | `0x50ffc8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2228 | `0x50ffc8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2229 | `0x50ffc8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2230 | `0x50ffc8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2231 | `0x50ffc8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2232 | `0x50ffc8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2233 | `0x50ffc8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2234 | `0x50ffc8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2235 | `0x50ffc8` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x50ffc8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2237 | `0x50ffc8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x50ffc8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2239 | `0x50ffc8` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2240 | `0x50ffc8` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2241 | `0x50ffd8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 2242 | `0x50ffd8` | **CBRANCH** | `` | `(ram, 0x50fff4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2243 | `0x50ffd8` | **COPY** | `(unique, 0x10000c24, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 2244 | `0x50ffe4` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(ram, 0xb001ac, 4)` | Two's complement negation (unary minus) |
| 2245 | `0x50ffec` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x56900, 4)` | Sign-extend integer to a larger bit-width |
| 2246 | `0x50fff0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2247 | `0x50fff0` | **PTRSUB** | `(unique, 0x1000063d, 8)` | `(const, 0x0, 8), (const, 0xaf8404, 8)` | Pointer subtraction or struct field offset access |
| 2248 | `0x50fff0` | **PTRADD** | `(unique, 0x100008d5, 8)` | `(unique, 0x1000063d, 8), (unique, 0x6db00, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 2249 | `0x50fff0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008d5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2250 | `0x50fff4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000c24, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2251 | `0x510000` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 2252 | `0x510004` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2253 | `0x510004` | **PTRSUB** | `(unique, 0x100005f5, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 2254 | `0x510004` | **PTRADD** | `(unique, 0x100008e5, 8)` | `(unique, 0x100005f5, 8), (unique, 0x6db00, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 2255 | `0x510004` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100008e5, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2256 | `0x510008` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 2257 | `0x510010` | **BRANCH** | `` | `(ram, 0x5102d0, 1)` | Unconditional jump to target address |
| 2258 | `0x51001c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2259 | `0x51001c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2260 | `0x51001c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2261 | `0x51001c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2262 | `0x51001c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2263 | `0x51001c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2264 | `0x51001c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2265 | `0x51001c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2266 | `0x51001c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2267 | `0x51001c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2268 | `0x51001c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2269 | `0x51001c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2270 | `0x51001c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2271 | `0x51001c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2272 | `0x51001c` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2273 | `0x51001c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2274 | `0x51001c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2275 | `0x51001c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2276 | `0x51001c` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2277 | `0x51001c` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2278 | `0x51002c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 2279 | `0x51002c` | **CBRANCH** | `` | `(ram, 0x510048, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2280 | `0x51002c` | **COPY** | `(unique, 0x10000c28, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 2281 | `0x510038` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(ram, 0xb001ac, 4)` | Two's complement negation (unary minus) |
| 2282 | `0x510040` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x56900, 4)` | Sign-extend integer to a larger bit-width |
| 2283 | `0x510044` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2284 | `0x510044` | **PTRSUB** | `(unique, 0x1000064d, 8)` | `(const, 0x0, 8), (const, 0xaf8404, 8)` | Pointer subtraction or struct field offset access |
| 2285 | `0x510044` | **PTRADD** | `(unique, 0x100008f5, 8)` | `(unique, 0x1000064d, 8), (unique, 0x6db00, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 2286 | `0x510044` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008f5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2287 | `0x510048` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x10000c28, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2288 | `0x51005c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32caf0, 8), (unique, 0x10000615, 8), (register, 0x40a0, 4), (...` | Direct function call |
| 2289 | `0x51005c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2290 | `0x51005c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2291 | `0x51005c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2292 | `0x51005c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2293 | `0x51005c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2294 | `0x51005c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2295 | `0x51005c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2296 | `0x51005c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2297 | `0x51005c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2298 | `0x51005c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2299 | `0x51005c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2300 | `0x51005c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2301 | `0x51005c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2302 | `0x51005c` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2303 | `0x51005c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2304 | `0x51005c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2305 | `0x51005c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2306 | `0x51005c` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2307 | `0x51005c` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2308 | `0x51005c` | **PTRSUB** | `(unique, 0x10000615, 8)` | `(const, 0x0, 8), (const, 0xaf66b8, 8)` | Pointer subtraction or struct field offset access |
| 2309 | `0x510064` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2310 | `0x510064` | **CBRANCH** | `` | `(ram, 0x5102d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2311 | `0x51006c` | **CALL** | `` | `(ram, 0x320d80, 8), (register, 0x40a0, 4)` | Direct function call |
| 2312 | `0x51006c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2313 | `0x51006c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2314 | `0x51006c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2315 | `0x51006c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2316 | `0x51006c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2317 | `0x51006c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2318 | `0x51006c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2319 | `0x51006c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2320 | `0x51006c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2321 | `0x51006c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2322 | `0x51006c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2323 | `0x51006c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2324 | `0x51006c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2325 | `0x51006c` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2326 | `0x51006c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2327 | `0x51006c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2328 | `0x51006c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2329 | `0x51006c` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2330 | `0x51006c` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2331 | `0x510070` | **BRANCH** | `` | `(ram, 0x5102d8, 1)` | Unconditional jump to target address |
| 2332 | `0x51007c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x9, 2)` | Direct function call |
| 2333 | `0x51007c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2334 | `0x51007c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x51007c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x51007c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2337 | `0x51007c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2338 | `0x51007c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2339 | `0x51007c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2340 | `0x51007c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2341 | `0x51007c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2342 | `0x51007c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2343 | `0x51007c` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2344 | `0x51007c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2345 | `0x51007c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2346 | `0x51007c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2347 | `0x51007c` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2348 | `0x51007c` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2349 | `0x51007c` | **COPY** | `(unique, 0x10000bf0, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 2350 | `0x51007c` | **COPY** | `(unique, 0x10000bfc, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 2351 | `0x510090` | **COPY** | `(register, 0x5100, 4)` | `(unique, 0x10000c38, 4)` | Direct copy/assignment of a value |
| 2352 | `0x510090` | **CAST** | `(unique, 0x10000c38, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 2353 | `0x510094` | **COPY** | `(register, 0x5120, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 2354 | `0x51009c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x10000c3c, 4), (const, 0xc2c80000, 4)` | Floating-point less-than-or-equal |
| 2355 | `0x51009c` | **CBRANCH** | `` | `(ram, 0x5100ac, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2356 | `0x51009c` | **COPY** | `(unique, 0x10000c2c, 4)` | `(unique, 0x10000c40, 4)` | Direct copy/assignment of a value |
| 2357 | `0x51009c` | **CAST** | `(unique, 0x10000c3c, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 2358 | `0x51009c` | **CAST** | `(unique, 0x10000c40, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 2359 | `0x5100a8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ab70, 8), (unique, 0x10000c44, 4), (unique, 0x10000c48, 4)` | Direct function call |
| 2360 | `0x5100a8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2361 | `0x5100a8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2362 | `0x5100a8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2363 | `0x5100a8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2364 | `0x5100a8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2365 | `0x5100a8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2366 | `0x5100a8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2367 | `0x5100a8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2368 | `0x5100a8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2369 | `0x5100a8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2370 | `0x5100a8` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2371 | `0x5100a8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2372 | `0x5100a8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2373 | `0x5100a8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2374 | `0x5100a8` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2375 | `0x5100a8` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2376 | `0x5100a8` | **CAST** | `(unique, 0x10000c44, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2377 | `0x5100a8` | **CAST** | `(unique, 0x10000c48, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 2378 | `0x5100ac` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000c2c, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2379 | `0x5100ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2380 | `0x5100ac` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2381 | `0x5100ac` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2382 | `0x5100ac` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2383 | `0x5100ac` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2384 | `0x5100ac` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2385 | `0x5100ac` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2386 | `0x5100ac` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2387 | `0x5100ac` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2388 | `0x5100ac` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2389 | `0x5100ac` | **MULTIEQUAL** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (ram, 0xca8918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2390 | `0x5100ac` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2391 | `0x5100ac` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2392 | `0x5100ac` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2393 | `0x5100ac` | **MULTIEQUAL** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (ram, 0xd436b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2394 | `0x5100ac` | **MULTIEQUAL** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (ram, 0xd436b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2395 | `0x5100bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c4c, 8)` | Load value from memory address |
| 2396 | `0x5100bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2397 | `0x5100bc` | **CAST** | `(unique, 0x10000c4c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 2398 | `0x5100c4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x10000c54, 4), (const, 0x453b8000, 4)` | Floating-point addition |
| 2399 | `0x5100c4` | **CAST** | `(unique, 0x10000c54, 4)` | `(unique, 0x10000bfc, 4)` | Type cast without changing bit representation |
| 2400 | `0x5100c8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (const, 0x463b8400, 4)` | Floating-point multiplication |
| 2401 | `0x5100cc` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 2402 | `0x5100d0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x10000c58, 4), (const, 0x453b8000, 4)` | Floating-point addition |
| 2403 | `0x5100d0` | **CAST** | `(unique, 0x10000c58, 4)` | `(unique, 0x10000bf0, 4)` | Type cast without changing bit representation |
| 2404 | `0x5100d4` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x10000c5c, 4)` | Zero-extend integer to a larger bit-width |
| 2405 | `0x5100d4` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 2406 | `0x5100d4` | **CAST** | `(unique, 0x10000c5c, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 2407 | `0x5100d8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 2408 | `0x5100dc` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 2409 | `0x5100e0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4098, 4)` | Integer addition |
| 2410 | `0x5100e0` | **SUBPIECE** | `(register, 0x4098, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2411 | `0x5100e4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 2412 | `0x5100e4` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x10000c60, 4)` | Zero-extend integer to a larger bit-width |
| 2413 | `0x5100e4` | **CAST** | `(unique, 0x10000c60, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 2414 | `0x510110` | **PTRSUB** | `(unique, 0x10000c64, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 2415 | `0x510110` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000c64, 8)` | Type cast without changing bit representation |
| 2416 | `0x510140` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(ram, 0xb001c0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2417 | `0x510144` | **CALL** | `` | `(ram, 0x32ba80, 8), (register, 0x4000, 8), (const, 0x0, 8), (register...` | Direct function call |
| 2418 | `0x510144` | **SUBPIECE** | `(register, 0x4010, 1)` | `(ram, 0xb001c4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2419 | `0x510144` | **SUBPIECE** | `(register, 0x4018, 1)` | `(ram, 0xb001c8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2420 | `0x510144` | **SUBPIECE** | `(register, 0x4020, 1)` | `(ram, 0xb001cc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2421 | `0x510144` | **SUBPIECE** | `(register, 0x4038, 1)` | `(ram, 0xb001bc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2422 | `0x510144` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5120, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2423 | `0x510144` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(register, 0x5100, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2424 | `0x510144` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5000, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2425 | `0x510144` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2426 | `0x510144` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2427 | `0x510144` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2428 | `0x510144` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2429 | `0x510144` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2430 | `0x510144` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2431 | `0x510144` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2432 | `0x510144` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2433 | `0x510144` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2434 | `0x510144` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2435 | `0x510144` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2436 | `0x510144` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2437 | `0x510144` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2438 | `0x510144` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2439 | `0x510144` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2440 | `0x510144` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2441 | `0x510144` | **CAST** | `(unique, 0x10000c6c, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 2442 | `0x510148` | **BRANCH** | `` | `(ram, 0x5102d8, 1)` | Unconditional jump to target address |
| 2443 | `0x51014c` | **CALL** | `` | `(ram, 0x326940, 8)` | Direct function call |
| 2444 | `0x51014c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2445 | `0x51014c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2446 | `0x51014c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2447 | `0x51014c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2448 | `0x51014c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2449 | `0x51014c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2450 | `0x51014c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2451 | `0x51014c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2452 | `0x51014c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2453 | `0x51014c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2454 | `0x51014c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2455 | `0x51014c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2456 | `0x51014c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2457 | `0x51014c` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2458 | `0x51014c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2459 | `0x51014c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2460 | `0x51014c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2461 | `0x51014c` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2462 | `0x51014c` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2463 | `0x510150` | **BRANCH** | `` | `(ram, 0x5102d8, 1)` | Unconditional jump to target address |
| 2464 | `0x510154` | **CALL** | `` | `(ram, 0x31afc0, 8)` | Direct function call |
| 2465 | `0x510154` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2466 | `0x510154` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2467 | `0x510154` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2468 | `0x510154` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2469 | `0x510154` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2470 | `0x510154` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2471 | `0x510154` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2472 | `0x510154` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2473 | `0x510154` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2474 | `0x510154` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2475 | `0x510154` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2476 | `0x510154` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2477 | `0x510154` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2478 | `0x510154` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2479 | `0x510154` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2480 | `0x510154` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2481 | `0x510154` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2482 | `0x510154` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2483 | `0x510154` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2484 | `0x510158` | **BRANCH** | `` | `(ram, 0x5102d8, 1)` | Unconditional jump to target address |
| 2485 | `0x510164` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2486 | `0x510164` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2487 | `0x510164` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2488 | `0x510164` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2489 | `0x510164` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2490 | `0x510164` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2491 | `0x510164` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2492 | `0x510164` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2493 | `0x510164` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2494 | `0x510164` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2495 | `0x510164` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2496 | `0x510164` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2497 | `0x510164` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2498 | `0x510164` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2499 | `0x510164` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2500 | `0x510164` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2501 | `0x510164` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2502 | `0x510164` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2503 | `0x510164` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2504 | `0x510164` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2505 | `0x510178` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xb001ac, 4)` | Sign-extend integer to a larger bit-width |
| 2506 | `0x510188` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2507 | `0x510188` | **PTRSUB** | `(unique, 0x10000675, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 2508 | `0x510188` | **PTRADD** | `(unique, 0x10000905, 8)` | `(unique, 0x10000675, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 2509 | `0x510188` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000905, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 2510 | `0x51018c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2511 | `0x510194` | **BRANCH** | `` | `(ram, 0x5102d0, 1)` | Unconditional jump to target address |
| 2512 | `0x510198` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2513 | `0x5101a0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2514 | `0x5101a0` | **CBRANCH** | `` | `(ram, 0x50f948, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2515 | `0x5101a4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2516 | `0x5101a4` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2517 | `0x5101a8` | **CALL** | `` | `(ram, 0x3250c0, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 2518 | `0x5101a8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2519 | `0x5101a8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2520 | `0x5101a8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2521 | `0x5101a8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2522 | `0x5101a8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2523 | `0x5101a8` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(register, 0x4008, 1), (register, 0x4008, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2524 | `0x5101a8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2525 | `0x5101a8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2526 | `0x5101a8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2527 | `0x5101a8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2528 | `0x5101a8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2529 | `0x5101a8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2530 | `0x5101a8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2531 | `0x5101a8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2532 | `0x5101a8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2533 | `0x5101a8` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2534 | `0x5101a8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2535 | `0x5101a8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2536 | `0x5101a8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2537 | `0x5101a8` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2538 | `0x5101a8` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2539 | `0x5101ac` | **BRANCH** | `` | `(ram, 0x5102d8, 1)` | Unconditional jump to target address |
| 2540 | `0x5101b0` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2541 | `0x5101b8` | **INT_NOTEQUAL** | `(unique, 0x100005b2, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2542 | `0x5101b8` | **CBRANCH** | `` | `(ram, 0x50fa90, 1), (unique, 0x100005b2, 1)` | Conditional branch based on boolean condition |
| 2543 | `0x5101b8` | **MULTIEQUAL** | `(unique, 0x100005aa, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2544 | `0x5101c0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (unique, 0x100005aa, 8)` | Direct function call |
| 2545 | `0x5101c0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2546 | `0x5101c0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2547 | `0x5101c0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2548 | `0x5101c0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2549 | `0x5101c0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2550 | `0x5101c0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2551 | `0x5101c0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2552 | `0x5101c0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2553 | `0x5101c0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2554 | `0x5101c0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2555 | `0x5101c0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2556 | `0x5101c0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2557 | `0x5101c0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2558 | `0x5101c0` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2559 | `0x5101c0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2560 | `0x5101c0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2561 | `0x5101c0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2562 | `0x5101c0` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2563 | `0x5101c0` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2564 | `0x5101c4` | **CBRANCH** | `` | `(ram, 0x510370, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2565 | `0x5101cc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ee70, 8), (unique, 0x100005aa, 8)` | Direct function call |
| 2566 | `0x5101cc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2567 | `0x5101cc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2568 | `0x5101cc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2569 | `0x5101cc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2570 | `0x5101cc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2571 | `0x5101cc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2572 | `0x5101cc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2573 | `0x5101cc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2574 | `0x5101cc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2575 | `0x5101cc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2576 | `0x5101cc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2577 | `0x5101cc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2578 | `0x5101cc` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2579 | `0x5101cc` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2580 | `0x5101cc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2581 | `0x5101cc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2582 | `0x5101cc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2583 | `0x5101cc` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2584 | `0x5101cc` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2585 | `0x5101e0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2586 | `0x5101e4` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 2587 | `0x5101e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2588 | `0x5101e8` | **PTRSUB** | `(unique, 0x10000685, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 2589 | `0x5101e8` | **PTRADD** | `(unique, 0x10000915, 8)` | `(unique, 0x10000685, 8), (unique, 0x6db00, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 2590 | `0x5101e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000915, 8), (const, 0x18b, 8)` | Pointer subtraction or struct field offset access |
| 2591 | `0x5101f0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2592 | `0x5101f4` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(ram, 0xb001b0, 4), (unique, 0x10000d40, 4)` | Signed integer less-than-or-equal (<=) |
| 2593 | `0x5101f4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 2594 | `0x5101f4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000c00, 4), (unique, 0x10000c04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2595 | `0x5101f4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2596 | `0x5101f4` | **COPY** | `(unique, 0x10000c00, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 2597 | `0x5101f4` | **COPY** | `(unique, 0x10000c04, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 2598 | `0x5101f4` | **CAST** | `(unique, 0x10000d40, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 2599 | `0x5101f8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000d44, 4)` | P-code operation |
| 2600 | `0x5101f8` | **CAST** | `(unique, 0x10000d44, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 2601 | `0x5101fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2602 | `0x5101fc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2603 | `0x5101fc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2604 | `0x5101fc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2605 | `0x5101fc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2606 | `0x5101fc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2607 | `0x5101fc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2608 | `0x5101fc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2609 | `0x5101fc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2610 | `0x5101fc` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2611 | `0x5101fc` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2612 | `0x5101fc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2613 | `0x5101fc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2614 | `0x5101fc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2615 | `0x5101fc` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2616 | `0x5101fc` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2617 | `0x5101fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005aa, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 2618 | `0x510200` | **BRANCH** | `` | `(ram, 0x5102dc, 1)` | Unconditional jump to target address |
| 2619 | `0x510204` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2620 | `0x51020c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (ram, 0xb001b0, 4)` | Signed integer less-than (<) |
| 2621 | `0x51020c` | **CBRANCH** | `` | `(ram, 0x5102ac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2622 | `0x510210` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2623 | `0x510218` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000cb0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2624 | `0x510218` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2625 | `0x510218` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2626 | `0x510218` | **CAST** | `(unique, 0x10000cb0, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 2627 | `0x510220` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2628 | `0x510220` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2629 | `0x510224` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2630 | `0x510224` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2631 | `0x510228` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001b0, 4), (const, 0xff, 4)` | Bitwise AND |
| 2632 | `0x510228` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 2633 | `0x510228` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 2634 | `0x51022c` | **CBRANCH** | `` | `(ram, 0x5102ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2635 | `0x510230` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000083d, 8)` | Load value from memory address |
| 2636 | `0x510230` | **PTRSUB** | `(unique, 0x1000083d, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2637 | `0x510238` | **PTRADD** | `(unique, 0x10000cc4, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 2638 | `0x510238` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000cc4, 8)` | Type cast without changing bit representation |
| 2639 | `0x51023c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2640 | `0x51023c` | **PTRADD** | `(unique, 0x10000845, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 2641 | `0x51023c` | **PTRSUB** | `(unique, 0x1000084d, 8)` | `(unique, 0x10000845, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 2642 | `0x51023c` | **INT_ADD** | `(unique, 0x10000cd4, 8)` | `(unique, 0x10000ccc, 8), (const, 0x1, 8)` | Integer addition |
| 2643 | `0x51023c` | **CAST** | `(unique, 0x10000ccc, 8)` | `(unique, 0x1000084d, 8)` | Type cast without changing bit representation |
| 2644 | `0x51023c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000cd4, 8)` | Type cast without changing bit representation |
| 2645 | `0x510248` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2646 | `0x51024c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2647 | `0x51024c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 2648 | `0x510258` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 2649 | `0x510258` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2650 | `0x510258` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2651 | `0x510258` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2652 | `0x510258` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2653 | `0x510258` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2654 | `0x510258` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2655 | `0x510258` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2656 | `0x510258` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2657 | `0x510258` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2658 | `0x510258` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2659 | `0x510258` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2660 | `0x510258` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2661 | `0x510258` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2662 | `0x510258` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2663 | `0x510258` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2664 | `0x510258` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2665 | `0x510258` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2666 | `0x510258` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2667 | `0x510258` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2668 | `0x51026c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(ram, 0xca8918, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 2669 | `0x51026c` | **CBRANCH** | `` | `(ram, 0x510360, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2670 | `0x510270` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2671 | `0x510274` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2672 | `0x510278` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2673 | `0x510278` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2674 | `0x510278` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2675 | `0x510278` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2676 | `0x510278` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2677 | `0x510278` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2678 | `0x510278` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2679 | `0x510278` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2680 | `0x510278` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2681 | `0x510278` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2682 | `0x510278` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2683 | `0x510278` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2684 | `0x510278` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2685 | `0x510278` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2686 | `0x510278` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2687 | `0x510278` | **MULTIEQUAL** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (ram, 0xca8918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2688 | `0x510278` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2689 | `0x510278` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2690 | `0x510278` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2691 | `0x510278` | **MULTIEQUAL** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (ram, 0xd436b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2692 | `0x510278` | **MULTIEQUAL** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (ram, 0xd436b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2693 | `0x51027c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327880, 8), (register, 0x4040, 4)` | Direct function call |
| 2694 | `0x51027c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2695 | `0x51027c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2696 | `0x51027c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2697 | `0x51027c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2698 | `0x51027c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2699 | `0x51027c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2700 | `0x51027c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2701 | `0x51027c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2702 | `0x51027c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2703 | `0x51027c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2704 | `0x51027c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2705 | `0x51027c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2706 | `0x51027c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2707 | `0x51027c` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2708 | `0x51027c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2709 | `0x51027c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2710 | `0x51027c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2711 | `0x51027c` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2712 | `0x51027c` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2713 | `0x510284` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 2714 | `0x510288` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (register, 0x4000, 8)` | Direct function call |
| 2715 | `0x510288` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2716 | `0x510288` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2717 | `0x510288` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2718 | `0x510288` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2719 | `0x510288` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2720 | `0x510288` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2721 | `0x510288` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2722 | `0x510288` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2723 | `0x510288` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2724 | `0x510288` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2725 | `0x510288` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2726 | `0x510288` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2727 | `0x510288` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2728 | `0x510288` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2729 | `0x510288` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2730 | `0x510288` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2731 | `0x510288` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2732 | `0x510288` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2733 | `0x510288` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2734 | `0x510290` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2735 | `0x510294` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2736 | `0x510294` | **INT_ADD** | `(unique, 0x34700, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 2737 | `0x510294` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x40b0, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2738 | `0x510298` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x34700, 4), (const, 0xffff, 4)` | Bitwise AND |
| 2739 | `0x5102a0` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x10000c74, 4), (ram, 0xca8918, 4)` | Signed integer less-than (<) |
| 2740 | `0x5102a0` | **CBRANCH** | `` | `(ram, 0x510364, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2741 | `0x5102a0` | **CAST** | `(unique, 0x10000c74, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 2742 | `0x5102a4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2743 | `0x5102a4` | **CBRANCH** | `` | `(ram, 0x510278, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2744 | `0x5102ac` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2745 | `0x5102ac` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2746 | `0x5102b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2747 | `0x5102b0` | **PTRADD** | `(unique, 0x1000086d, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 2748 | `0x5102b0` | **PTRSUB** | `(unique, 0x10000875, 8)` | `(unique, 0x1000086d, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 2749 | `0x5102b0` | **INT_ADD** | `(unique, 0x10000cbc, 8)` | `(unique, 0x10000cb4, 8), (const, 0x1, 8)` | Integer addition |
| 2750 | `0x5102b0` | **CAST** | `(unique, 0x10000cb4, 8)` | `(unique, 0x10000875, 8)` | Type cast without changing bit representation |
| 2751 | `0x5102b0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000cbc, 8)` | Type cast without changing bit representation |
| 2752 | `0x5102b4` | **INT_EQUAL** | `(unique, 0x1000092d, 1)` | `(unique, 0x10000939, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2753 | `0x5102b4` | **CBRANCH** | `` | `(ram, 0x5102c8, 1), (unique, 0x1000092d, 1)` | Conditional branch based on boolean condition |
| 2754 | `0x5102b4` | **INT_AND** | `(unique, 0x10000939, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 2755 | `0x5102b4` | **MULTIEQUAL** | `(unique, 0x10000925, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2756 | `0x5102b4` | **MULTIEQUAL** | `(unique, 0x1000092e, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2757 | `0x5102b4` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2758 | `0x5102b8` | **PTRADD** | `(unique, 0x10000ba8, 8)` | `(unique, 0x1000092e, 8), (const, 0x4, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 2759 | `0x5102b8` | **PTRSUB** | `(unique, 0x10000bb0, 8)` | `(unique, 0x10000ba8, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 2760 | `0x5102b8` | **PTRSUB** | `(unique, 0x10000bb8, 8)` | `(unique, 0x10000bb0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2761 | `0x5102b8` | **PTRSUB** | `(unique, 0x10000bc0, 8)` | `(unique, 0x10000bb8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2762 | `0x5102b8` | **PTRADD** | `(unique, 0x10000bc8, 8)` | `(unique, 0x1000092e, 8), (const, 0x4, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 2763 | `0x5102b8` | **PTRSUB** | `(unique, 0x10000bd0, 8)` | `(unique, 0x10000bc8, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 2764 | `0x5102b8` | **PTRSUB** | `(unique, 0x10000bd8, 8)` | `(unique, 0x10000bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2765 | `0x5102b8` | **PTRSUB** | `(unique, 0x10000be0, 8)` | `(unique, 0x10000bd8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2766 | `0x5102b8` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 2767 | `0x5102b8` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bc0, 8)` | Load value from memory address |
| 2768 | `0x5102b8` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000be0, 8)` | Load value from memory address |
| 2769 | `0x5102bc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2770 | `0x5102bc` | **CBRANCH** | `` | `(ram, 0x5102c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2771 | `0x5102c0` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2772 | `0x5102c4` | **BRANCH** | `` | `(ram, 0x5102d0, 1)` | Unconditional jump to target address |
| 2773 | `0x5102c8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b180, 8), (unique, 0x1000092e, 8), (unique, 0x10000925, 8)` | Direct function call |
| 2774 | `0x5102c8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2775 | `0x5102c8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2776 | `0x5102c8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2777 | `0x5102c8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2778 | `0x5102c8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2779 | `0x5102c8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2780 | `0x5102c8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2781 | `0x5102c8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2782 | `0x5102c8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2783 | `0x5102c8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2784 | `0x5102c8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2785 | `0x5102c8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2786 | `0x5102c8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2787 | `0x5102c8` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2788 | `0x5102c8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2789 | `0x5102c8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2790 | `0x5102c8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2791 | `0x5102c8` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2792 | `0x5102c8` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2793 | `0x5102d0` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(register, 0x108, 1), (register, 0x108, 1), (register, 0x4008, 1), (r...` | SSA phi-node: merge values from multiple control-flow paths |
| 2794 | `0x5102d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2795 | `0x5102d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2796 | `0x5102d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2797 | `0x5102d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2798 | `0x5102d0` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2799 | `0x5102d0` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2800 | `0x5102d0` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2801 | `0x5102d0` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2802 | `0x5102d0` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2803 | `0x5102d0` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2804 | `0x5102d0` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2805 | `0x5102d0` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2806 | `0x5102d0` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4), (ram, 0xb001cc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2807 | `0x5102d0` | **MULTIEQUAL** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (ram, 0xca8918, 4), (ram, 0xca8918, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2808 | `0x5102d0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2809 | `0x5102d0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2810 | `0x5102d0` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2811 | `0x5102d0` | **MULTIEQUAL** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (ram, 0xd436b0, 8), (ram, 0xd436b0, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2812 | `0x5102d0` | **MULTIEQUAL** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (ram, 0xd436b8, 4), (ram, 0xd436b8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2813 | `0x5102d4` | **CALL** | `` | `(ram, 0x330ac0, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 2814 | `0x5102d4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2815 | `0x5102d4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2816 | `0x5102d4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2817 | `0x5102d4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2818 | `0x5102d4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2819 | `0x5102d4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2820 | `0x5102d4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2821 | `0x5102d4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2822 | `0x5102d4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2823 | `0x5102d4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2824 | `0x5102d4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2825 | `0x5102d4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2826 | `0x5102d4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2827 | `0x5102d4` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2828 | `0x5102d4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2829 | `0x5102d4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2830 | `0x5102d4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2831 | `0x5102d4` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2832 | `0x5102d4` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2833 | `0x5102d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2834 | `0x5102d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2835 | `0x5102d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2836 | `0x5102d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2837 | `0x5102d8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2838 | `0x5102d8` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2839 | `0x5102d8` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2840 | `0x5102d8` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2841 | `0x5102d8` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2842 | `0x5102d8` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2843 | `0x5102d8` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2844 | `0x5102d8` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2845 | `0x5102d8` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2846 | `0x5102d8` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4), (ram, 0xb001cc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2847 | `0x5102d8` | **MULTIEQUAL** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (ram, 0xca8918, 4), (ram, 0xca8918, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2848 | `0x5102d8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2849 | `0x5102d8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2850 | `0x5102d8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2851 | `0x5102d8` | **MULTIEQUAL** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (ram, 0xd436b0, 8), (ram, 0xd436b0, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2852 | `0x5102d8` | **MULTIEQUAL** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (ram, 0xd436b8, 4), (ram, 0xd436b8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2853 | `0x5102dc` | **INT_ADD** | `(unique, 0x10000e34, 8)` | `(unique, 0x10000396, 8), (const, 0x28, 8)` | Integer addition |
| 2854 | `0x5102dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2855 | `0x5102dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2856 | `0x5102dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2857 | `0x5102dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2858 | `0x5102dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (stack, 0xfffffffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 2859 | `0x5102dc` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 2860 | `0x5102dc` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2861 | `0x5102dc` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2862 | `0x5102dc` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2863 | `0x5102dc` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2864 | `0x5102dc` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2865 | `0x5102dc` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2866 | `0x5102dc` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2867 | `0x5102dc` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2868 | `0x5102dc` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4), (ram, 0xb001cc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2869 | `0x5102dc` | **MULTIEQUAL** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (ram, 0xca8918, 4), (ram, 0xca8918, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2870 | `0x5102dc` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2871 | `0x5102dc` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2872 | `0x5102dc` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2873 | `0x5102dc` | **MULTIEQUAL** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (ram, 0xd436b0, 8), (ram, 0xd436b0, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2874 | `0x5102dc` | **MULTIEQUAL** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (ram, 0xd436b8, 4), (ram, 0xd436b8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2875 | `0x5102dc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000e34, 8)` | Type cast without changing bit representation |
| 2876 | `0x5102e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)` | Integer equality comparison (==) |
| 2877 | `0x5102e8` | **CBRANCH** | `` | `(ram, 0x5103b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2878 | `0x510308` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2879 | `0x510308` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 2880 | `0x510308` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 2881 | `0x510308` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 2882 | `0x510308` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 2883 | `0x510308` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 2884 | `0x510308` | **COPY** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 2885 | `0x510308` | **COPY** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4)` | Direct copy/assignment of a value |
| 2886 | `0x510308` | **COPY** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4)` | Direct copy/assignment of a value |
| 2887 | `0x510308` | **COPY** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4)` | Direct copy/assignment of a value |
| 2888 | `0x510308` | **COPY** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4)` | Direct copy/assignment of a value |
| 2889 | `0x510308` | **COPY** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4)` | Direct copy/assignment of a value |
| 2890 | `0x510308` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 2891 | `0x510308` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 2892 | `0x510308` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 2893 | `0x510308` | **COPY** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8)` | Direct copy/assignment of a value |
| 2894 | `0x510308` | **COPY** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4)` | Direct copy/assignment of a value |
| 2895 | `0x51030c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 2896 | `0x510310` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2897 | `0x510314` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 2898 | `0x510314` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2899 | `0x510314` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2900 | `0x510314` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2901 | `0x510314` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2902 | `0x510314` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2903 | `0x510314` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2904 | `0x510314` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xa13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2905 | `0x510314` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xa13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2906 | `0x510314` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xa13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2907 | `0x510314` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0xa13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2908 | `0x510314` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2909 | `0x510314` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2910 | `0x510314` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2911 | `0x510314` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0xa13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2912 | `0x510314` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0xa13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2913 | `0x510314` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 2914 | `0x510318` | **BRANCH** | `` | `(ram, 0x5102dc, 1)` | Unconditional jump to target address |
| 2915 | `0x51031c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2916 | `0x510320` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2917 | `0x510320` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2918 | `0x510320` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2919 | `0x510320` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2920 | `0x510320` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2921 | `0x510320` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2922 | `0x510320` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2923 | `0x510320` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2924 | `0x510320` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2925 | `0x510320` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2926 | `0x510320` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2927 | `0x510320` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2928 | `0x510320` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2929 | `0x510320` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2930 | `0x510320` | **MULTIEQUAL** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (ram, 0xca8918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2931 | `0x510320` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2932 | `0x510320` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2933 | `0x510320` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2934 | `0x510320` | **MULTIEQUAL** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (ram, 0xd436b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2935 | `0x510320` | **MULTIEQUAL** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (ram, 0xd436b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2936 | `0x510328` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x8, 2)` | Direct function call |
| 2937 | `0x510328` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x9a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2938 | `0x510328` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x9a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2939 | `0x510328` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x9a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2940 | `0x510328` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x9a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2941 | `0x510328` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x9a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2942 | `0x510328` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x9a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2943 | `0x510328` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x9a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2944 | `0x510328` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x9a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2945 | `0x510328` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x9a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2946 | `0x510328` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x9a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2947 | `0x510328` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x9a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2948 | `0x510328` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x9a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2949 | `0x510328` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x9a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2950 | `0x510328` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x9a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2951 | `0x510328` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2952 | `0x510328` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2953 | `0x510328` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x9a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2954 | `0x510328` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x9a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2955 | `0x510328` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x9a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2956 | `0x51034c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001c8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2957 | `0x510358` | **CALL** | `` | `(ram, 0x31abe0, 8), (ram, 0xb001ac, 4), (ram, 0xb001b0, 4), (register...` | Direct function call |
| 2958 | `0x510358` | **SUBPIECE** | `(register, 0x4010, 2)` | `(ram, 0xb001b4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2959 | `0x510358` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2960 | `0x510358` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2961 | `0x510358` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2962 | `0x510358` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2963 | `0x510358` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2964 | `0x510358` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2965 | `0x510358` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2966 | `0x510358` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2967 | `0x510358` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2968 | `0x510358` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2969 | `0x510358` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2970 | `0x510358` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2971 | `0x510358` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2972 | `0x510358` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2973 | `0x510358` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2974 | `0x510358` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2975 | `0x510358` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2976 | `0x510358` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2977 | `0x510358` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2978 | `0x51035c` | **BRANCH** | `` | `(ram, 0x5102d8, 1)` | Unconditional jump to target address |
| 2979 | `0x510360` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2980 | `0x510364` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x24300, 4), (register, 0x4040, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2981 | `0x510364` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2982 | `0x510364` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2983 | `0x510364` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2984 | `0x510364` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2985 | `0x510364` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2986 | `0x510364` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2987 | `0x510364` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2988 | `0x510364` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2989 | `0x510364` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2990 | `0x510364` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2991 | `0x510364` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2992 | `0x510364` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2993 | `0x510364` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2994 | `0x510364` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2995 | `0x510364` | **MULTIEQUAL** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (ram, 0xca8918, 4), (ram, 0xca8918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2996 | `0x510364` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2997 | `0x510364` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2998 | `0x510364` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2999 | `0x510364` | **MULTIEQUAL** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (ram, 0xd436b0, 8), (ram, 0xd436b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3000 | `0x510364` | **MULTIEQUAL** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (ram, 0xd436b8, 4), (ram, 0xd436b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3001 | `0x510368` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c78, 8), (register, 0x4040, 4)` | Store value to memory address |
| 3002 | `0x510368` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3003 | `0x510368` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3004 | `0x510368` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3005 | `0x510368` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3006 | `0x510368` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3007 | `0x510368` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3008 | `0x510368` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3009 | `0x510368` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3010 | `0x510368` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3011 | `0x510368` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3012 | `0x510368` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3013 | `0x510368` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3014 | `0x510368` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3015 | `0x510368` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3016 | `0x510368` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3017 | `0x510368` | **PTRSUB** | `(unique, 0x10000b53, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3018 | `0x510368` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000b53, 8), (const, 0x630, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3019 | `0x510368` | **CAST** | `(unique, 0x10000c78, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 3020 | `0x51036c` | **BRANCH** | `` | `(ram, 0x5102dc, 1)` | Unconditional jump to target address |
| 3021 | `0x510378` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3022 | `0x510378` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005aa, 8), (const, 0x6b0, 8)` | Pointer subtraction or struct field offset access |
| 3023 | `0x510380` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3024 | `0x510384` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xb001b0, 4)` | P-code operation |
| 3025 | `0x510388` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 3026 | `0x510388` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3027 | `0x510388` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3028 | `0x510388` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3029 | `0x510388` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3030 | `0x510388` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3031 | `0x510388` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3032 | `0x510388` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3033 | `0x510388` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3034 | `0x510388` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3035 | `0x510388` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3036 | `0x510388` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3037 | `0x510388` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3038 | `0x510388` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3039 | `0x510388` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3040 | `0x510388` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3041 | `0x510388` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005aa, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 3042 | `0x51038c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x42c80000, 4)` | Floating-point equality comparison |
| 3043 | `0x510390` | **CBRANCH** | `` | `(ram, 0x5102dc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 3044 | `0x510394` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 3045 | `0x510394` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3046 | `0x510394` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3047 | `0x510394` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3048 | `0x510394` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3049 | `0x510394` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3050 | `0x510394` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3051 | `0x510394` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3052 | `0x510394` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3053 | `0x510394` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3054 | `0x510394` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3055 | `0x510394` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3056 | `0x510394` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3057 | `0x510394` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3058 | `0x510394` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3059 | `0x510394` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3060 | `0x510394` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005aa, 8), (const, 0x6b0, 8)` | Pointer subtraction or struct field offset access |
| 3061 | `0x510398` | **BRANCH** | `` | `(ram, 0x5102dc, 1)` | Unconditional jump to target address |
| 3062 | `0x5103a0` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3063 | `0x5103a4` | **BRANCH** | `` | `(ram, 0x5103b0, 1)` | Unconditional jump to target address |
| 3064 | `0x5103a8` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3065 | `0x5103b0` | **CALL** | `` | `(ram, 0x32a500, 8), (register, 0x4000, 2), (register, 0x4008, 8)` | Direct function call |
| 3066 | `0x5103b0` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3067 | `0x5103b0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3068 | `0x5103b0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3069 | `0x5103b0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3070 | `0x5103b0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3071 | `0x5103b0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3072 | `0x5103b0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3073 | `0x5103b0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3074 | `0x5103b0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3075 | `0x5103b0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3076 | `0x5103b0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3077 | `0x5103b0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3078 | `0x5103b0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3079 | `0x5103b0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3080 | `0x5103b0` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3081 | `0x5103b0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3082 | `0x5103b0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3083 | `0x5103b0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3084 | `0x5103b0` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3085 | `0x5103b0` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3086 | `0x5103b4` | **BRANCH** | `` | `(ram, 0x5102d8, 1)` | Unconditional jump to target address |
| 3087 | `0x5103b8` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 3088 | `0x5103b8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 3089 | `0x5103b8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3090 | `0x5103b8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3091 | `0x5103b8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3092 | `0x5103b8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3093 | `0x5103b8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3094 | `0x5103b8` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 3095 | `0x5103b8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3096 | `0x5103b8` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 3097 | `0x5103b8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3098 | `0x5103b8` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 3099 | `0x5103b8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3100 | `0x5103b8` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 3101 | `0x5103b8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3102 | `0x5103b8` | **COPY** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 3103 | `0x5103b8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3104 | `0x5103b8` | **COPY** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4)` | Direct copy/assignment of a value |
| 3105 | `0x5103b8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3106 | `0x5103b8` | **COPY** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4)` | Direct copy/assignment of a value |
| 3107 | `0x5103b8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3108 | `0x5103b8` | **COPY** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4)` | Direct copy/assignment of a value |
| 3109 | `0x5103b8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3110 | `0x5103b8` | **COPY** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4)` | Direct copy/assignment of a value |
| 3111 | `0x5103b8` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3112 | `0x5103b8` | **COPY** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4)` | Direct copy/assignment of a value |
| 3113 | `0x5103b8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3114 | `0x5103b8` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 3115 | `0x5103b8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3116 | `0x5103b8` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 3117 | `0x5103b8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3118 | `0x5103b8` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 3119 | `0x5103b8` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3120 | `0x5103b8` | **COPY** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8)` | Direct copy/assignment of a value |
| 3121 | `0x5103b8` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3122 | `0x5103b8` | **COPY** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4)` | Direct copy/assignment of a value |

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
| BRANCH | Unconditional jump to target address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_MULT | Integer multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_OR | Bitwise OR |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| FLOAT_SQRT | Floating-point square root |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| INT_AND | Bitwise AND |
| TRUNC | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| CALLIND | Indirect (virtual/computed) function call |
| PIECE | Concatenate two values into a larger one |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| RETURN | Return from current function |
| FLOAT_EQUAL | Floating-point equality comparison |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pauVar17 | (register, 0x4040, 8) | ? | — | 733 | 16724 | 15991 |
| pauVar17 | (register, 0x4040, 8) | ? | — | 1372 | 16705 | 15333 |
| pCVar19 | (register, 0x4048, 8) | ? | — | 2555 | 16740 | 14185 |
| pCVar20 | (unique, 0x100005b3, 8) | ? | — | 6386 | 14694 | 8308 |
| pCVar20 | (register, 0x4048, 8) | ? | — | 6386 | 16745 | 10359 |
| pCVar20 | (register, 0x4048, 8) | ? | — | 2559 | 6386 | 3827 |
| this_02 | (unique, 0x100005aa, 8) | ? | — | 1643 | 16640 | 14997 |
| this_02 | (register, 0x4098, 8) | ? | — | 1738 | 14692 | 12954 |
| this_02 | (register, 0x4098, 8) | ? | — | 14692 | 16854 | 2162 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 1955 | 5074 | 3119 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 5073 | 5074 | 1 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 5072 | 5074 | 2 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 5072 | 16866 | 11794 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 1958 | 5073 | 3115 |
| pCVar15 | (register, 0x4008, 8) | ? | — | 1849 | 5237 | 3388 |
| pCVar15 | (register, 0x4008, 8) | ? | — | 1853 | 5237 | 3384 |
| pCVar15 | (register, 0x4008, 8) | ? | — | 5237 | 16863 | 11626 |
| pCVar15 | (register, 0x4008, 8) | ? | — | 1851 | 5237 | 3386 |
| iVar16 | (unique, 0x48f00, 4) | ? | — | 437 | 11999 | 11562 |
| iVar16 | (unique, 0x48f00, 4) | ? | — | 483 | 11993 | 11510 |
| iVar16 | (unique, 0x10000c24, 4) | ? | — | 11993 | 16799 | 4806 |
| iVar16 | (unique, 0x10000c28, 4) | ? | — | 11999 | 16800 | 4801 |
| iVar16 | (register, 0x4040, 4) | ? | — | 489 | 11993 | 11504 |
| iVar16 | (register, 0x40a0, 4) | ? | — | 446 | 11999 | 11553 |
| groupId | (unique, 0x24300, 4) | ? | — | 669 | 16816 | 16147 |
| groupId | (register, 0x4040, 4) | ? | — | 689 | 12080 | 11391 |
| groupId | (register, 0x4040, 4) | ? | — | 639 | 12078 | 11439 |
| groupId | (register, 0x4040, 4) | ? | — | 12077 | 12078 | 1 |
| groupId | (register, 0x4040, 4) | ? | — | 12080 | 12081 | 1 |
| lVar18 | (register, 0x4040, 8) | ? | — | 1153 | 16781 | 15628 |
| CurrCommand | (register, 0x4008, 4) | ? | — | 80 | 2408 | 2328 |
| fVar23 | (unique, 0x10000c08, 4) | ? | — | 8556 | 16792 | 8236 |
| fVar23 | (unique, 0x10000c0c, 4) | ? | — | 8556 | 16793 | 8237 |
| fVar23 | (unique, 0x10000c1c, 4) | ? | — | 11815 | 16797 | 4982 |
| fVar23 | (register, 0x5000, 4) | ? | — | 1427 | 11884 | 10457 |
| fVar23 | (register, 0x5000, 4) | ? | — | 1422 | 11884 | 10462 |
| fVar23 | (register, 0x5000, 4) | ? | — | 1461 | 11884 | 10423 |
| fVar23 | (register, 0x5000, 4) | ? | — | 1714 | 1736 | 22 |
| fVar23 | (register, 0x5000, 4) | ? | — | 2068 | 2074 | 6 |
| fVar23 | (register, 0x5060, 4) | ? | — | 1339 | 8556 | 7217 |
| fVar23 | (register, 0x5140, 4) | ? | — | 11815 | 16752 | 4937 |
| fVar23 | (register, 0x5140, 4) | ? | — | 2074 | 11815 | 9741 |
| MinX | (register, 0x5000, 4) | ? | — | 1339 | 16834 | 15495 |
| MinY | (register, 0x5040, 4) | ? | — | 1339 | 16835 | 15496 |
| MinZ | (register, 0x5080, 4) | ? | — | 1339 | 16840 | 15501 |
| ModelIndex | (unique, 0x48f00, 4) | ? | — | 2018 | 11783 | 9765 |
| ModelIndex | (unique, 0x10000c18, 4) | ? | — | 11783 | 16796 | 5013 |
| ModelIndex | (register, 0x40a0, 4) | ? | — | 2105 | 11783 | 9678 |
| pauVar21 | (register, 0x40a0, 8) | ? | — | 6832 | 16731 | 9899 |
| pauVar21 | (register, 0x40a0, 8) | ? | — | 6832 | 16727 | 9895 |
| pauVar21 | (register, 0x40a0, 8) | ? | — | 693 | 6832 | 6139 |
| AVar22 | (unique, 0x34700, 4) | ? | — | 669 | 12083 | 11414 |
| AVar22 | (unique, 0x34700, 4) | ? | — | 667 | 3447 | 2780 |
| AVar22 | (register, 0x40b0, 4) | ? | — | 667 | 12083 | 11416 |
| AVar22 | (register, 0x40b0, 4) | ? | — | 12082 | 12083 | 1 |
| Coors | (VARIABLE, 0x0, 12) | ? | — | 2105 | 2929 | 824 |
| UVar7 | (register, 0x4000, 2) | ? | — | 2432 | 4955 | 2523 |
| IVar8 | (register, 0x4000, 2) | ? | — | 1787 | 1849 | 62 |
| IVar8 | (register, 0x4008, 2) | ? | — | 1242 | 14647 | 13405 |
| IVar8 | (register, 0x4008, 2) | ? | — | 14645 | 14647 | 2 |
| IVar8 | (register, 0x4008, 2) | ? | — | 14646 | 14647 | 1 |
| uVar9 | (unique, 0x3b200, 4) | ? | — | 3488 | 16856 | 13368 |
| uVar9 | (unique, 0x50c00, 4) | ? | — | 740 | 16717 | 15977 |
| uVar9 | (unique, 0x50c00, 4) | ? | — | 1381 | 16701 | 15320 |
| uVar9 | (unique, 0x50c00, 4) | ? | — | 2255 | 16748 | 14493 |
| uVar9 | (unique, 0x10000c00, 4) | ? | — | 3488 | 16790 | 13302 |
| uVar9 | (unique, 0x10000c04, 4) | ? | — | 3488 | 16791 | 13303 |
| uVar9 | (register, 0x4000, 4) | ? | — | 2314 | 2322 | 8 |
| IVar10 | (unique, 0x10000be8, 4) | ? | — | 16784 | 16886 | 102 |
| IVar10 | (unique, 0x10000bec, 4) | ? | — | 2324 | 16785 | 14461 |
| IVar10 | (unique, 0x10000bf0, 4) | ? | — | 16786 | 16810 | 24 |
| IVar10 | (register, 0x4000, 4) | ? | — | 1651 | 1659 | 8 |
| IVar10 | (register, 0x4000, 4) | ? | — | 2081 | 2083 | 2 |
| IVar3 | (unique, 0x10000bf4, 4) | ? | — | 16787 | 16884 | 97 |
| IVar3 | (unique, 0x10000bf8, 4) | ? | — | 2324 | 16788 | 14464 |
| IVar3 | (unique, 0x10000bfc, 4) | ? | — | 16789 | 16809 | 20 |
| bVar4 | (unique, 0x5d00, 1) | ? | — | 2703 | 11661 | 8958 |
| bVar4 | (register, 0x100, 1) | ? | — | 11661 | 11779 | 118 |
| bVar4 | (register, 0x108, 1) | ? | — | 172 | 11661 | 11489 |
| bVar4 | (register, 0x108, 1) | ? | — | 501 | 11661 | 11160 |
| bVar4 | (register, 0x108, 1) | ? | — | 1764 | 1778 | 14 |
| bVar4 | (register, 0x4000, 1) | ? | — | 785 | 11661 | 10876 |
| bVar4 | (register, 0x4000, 1) | ? | — | 804 | 11661 | 10857 |
| bVar4 | (register, 0x4000, 1) | ? | — | 1159 | 11661 | 10502 |
| bVar4 | (register, 0x4000, 1) | ? | — | 1988 | 11661 | 9673 |
| bVar4 | (register, 0x4000, 1) | ? | — | 1643 | 1648 | 5 |
| bVar4 | (register, 0x4008, 1) | ? | — | 181 | 11661 | 11480 |
| bVar4 | (register, 0x4008, 1) | ? | — | 11661 | 11663 | 2 |
| bVar4 | (register, 0x4008, 1) | ? | — | 1339 | 14644 | 13305 |
| bVar4 | (register, 0x4008, 1) | ? | — | 14642 | 14644 | 2 |
| bVar4 | (register, 0x4008, 1) | ? | — | 14643 | 14644 | 1 |
| bVar4 | (register, 0x4008, 1) | ? | — | 1955 | 14666 | 12711 |
| bVar4 | (register, 0x4008, 1) | ? | — | 14664 | 14666 | 2 |
| bVar4 | (register, 0x4008, 1) | ? | — | 14665 | 14666 | 1 |
| IVar5 | (register, 0x4000, 1) | ? | — | 4893 | 14687 | 9794 |
| IVar5 | (register, 0x4000, 1) | ? | — | 14674 | 14687 | 13 |
| IVar5 | (register, 0x4000, 1) | ? | — | 14675 | 14687 | 12 |
| IVar5 | (register, 0x4000, 1) | ? | — | 14676 | 14687 | 11 |
| IVar5 | (register, 0x4000, 1) | ? | — | 14677 | 14687 | 10 |
| IVar5 | (register, 0x4000, 1) | ? | — | 14678 | 14687 | 9 |
| IVar5 | (register, 0x4000, 1) | ? | — | 14679 | 14687 | 8 |
| IVar5 | (register, 0x4000, 1) | ? | — | 14680 | 14687 | 7 |
| IVar5 | (register, 0x4000, 1) | ? | — | 14681 | 14687 | 6 |
| IVar5 | (register, 0x4000, 1) | ? | — | 14682 | 14687 | 5 |
| IVar5 | (register, 0x4000, 1) | ? | — | 14683 | 14687 | 4 |
| IVar5 | (register, 0x4000, 1) | ? | — | 14684 | 14687 | 3 |
| IVar5 | (register, 0x4000, 1) | ? | — | 14685 | 14687 | 2 |
| IVar5 | (register, 0x4000, 1) | ? | — | 14686 | 14687 | 1 |
| BVar6 | (register, 0x4000, 1) | ? | — | 446 | 449 | 3 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 761 | 766 | 5 |
| this_01 | (unique, 0x1000092e, 8) | ? | — | 1159 | 16777 | 15618 |
| this_01 | (register, 0x4000, 8) | ? | — | 5071 | 16657 | 11586 |
| this_01 | (register, 0x4000, 8) | ? | — | 5070 | 16657 | 11587 |
| this_01 | (register, 0x4000, 8) | ? | — | 5070 | 16827 | 11757 |
| this_01 | (register, 0x4000, 8) | ? | — | 1204 | 5071 | 3867 |
| __s2 | (register, 0x4000, 8) | ? | — | 639 | 649 | 10 |
| pEntity | (unique, 0x10000925, 8) | ? | — | 1159 | 16655 | 15496 |
| pEntity | (register, 0x4008, 8) | ? | — | 1142 | 16655 | 15513 |
| pEntity | (register, 0x4008, 8) | ? | — | 16655 | 16831 | 176 |
| iVar11 | (unique, 0x22f00, 4) | ? | — | 1078 | 11973 | 10895 |
| iVar11 | (unique, 0x48f00, 4) | ? | — | 536 | 11987 | 11451 |
| iVar11 | (unique, 0x100003e4, 4) | ? | — | 2624 | 11695 | 9071 |
| iVar11 | (unique, 0x10000c20, 4) | ? | — | 11987 | 16798 | 4811 |
| iVar11 | (register, 0x4000, 4) | ? | — | 649 | 683 | 34 |
| iVar11 | (register, 0x4000, 4) | ? | — | 2378 | 2386 | 8 |
| iVar11 | (register, 0x4000, 4) | ? | — | 2454 | 2455 | 1 |
| iVar11 | (register, 0x4008, 4) | ? | — | 551 | 11973 | 11422 |
| iVar11 | (register, 0x40a0, 4) | ? | — | 543 | 11987 | 11444 |
| pGVar12 | (register, 0x4000, 8) | ? | — | 1865 | 1894 | 29 |
| pGVar12 | (register, 0x4000, 8) | ? | — | 2462 | 6834 | 4372 |
| pGVar12 | (register, 0x40a0, 8) | ? | — | 2525 | 6834 | 4309 |
| pGVar12 | (register, 0x40a0, 8) | ? | — | 2527 | 6834 | 4307 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 1772 | 16596 | 14824 |
| this_00 | (register, 0x4000, 8) | ? | — | 1566 | 16858 | 15292 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 12169 | 16662 | 4493 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 1144 | 16662 | 15518 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 1196 | 16662 | 15466 |
| lVar2 | (unique, 0x10000396, 8) | ? | — | 35 | 2928 | 2893 |
| vecExplosionPosition | (unique, 0x100005c3, 12) | ? | — | 2198 | 14697 | 12499 |
| MaxZ | (unique, 0x10000c10, 4) | ? | — | 9640 | 16794 | 7154 |
| MaxZ | (unique, 0x10000c14, 4) | ? | — | 9640 | 16795 | 7155 |
| MaxZ | (register, 0x50a0, 4) | ? | — | 1339 | 9640 | 8301 |
| this | (register, 0x4000, 8) | ? | — | 151 | 16620 | 16469 |
| local_93 | (stack, 0xffffffffffffff6d, 3) | ? | — | 13206 | 13207 | 1 |
| local_92 | (stack, 0xffffffffffffff6e, 2) | ? | — | 13208 | 13211 | 3 |
| local_98 | (register, 0x5100, 4) | ? | — | 205 | 13223 | 13018 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13218 | 13322 | 104 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13296 | 13317 | 21 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13309 | 13326 | 17 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13307 | 13318 | 11 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13306 | 13317 | 11 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13304 | 13322 | 18 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13305 | 13317 | 12 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13299 | 13300 | 1 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13300 | 13324 | 24 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13301 | 13324 | 23 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13298 | 13318 | 20 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13297 | 13318 | 21 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13294 | 13295 | 1 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13295 | 13318 | 23 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13292 | 13293 | 1 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13293 | 13318 | 25 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13291 | 13322 | 31 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13289 | 13290 | 1 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13290 | 13317 | 27 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13287 | 13288 | 1 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13288 | 13317 | 29 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13286 | 13326 | 40 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13281 | 13319 | 38 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13282 | 13319 | 37 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13283 | 13319 | 36 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13283 | 13284 | 1 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13284 | 13285 | 1 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13285 | 13318 | 33 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13279 | 13280 | 1 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13280 | 13326 | 46 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13277 | 13278 | 1 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13278 | 13317 | 39 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13275 | 13276 | 1 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13271 | 13272 | 1 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13272 | 13273 | 1 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13273 | 13274 | 1 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13274 | 13317 | 43 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13267 | 13268 | 1 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13268 | 13269 | 1 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13269 | 13317 | 48 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13265 | 13266 | 1 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13266 | 13322 | 56 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13257 | 13260 | 3 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13260 | 13261 | 1 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13261 | 13262 | 1 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13262 | 13263 | 1 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13263 | 13264 | 1 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13264 | 13317 | 53 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13256 | 13322 | 66 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13255 | 13328 | 73 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13254 | 13328 | 74 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13318 | 13328 | 10 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13308 | 13318 | 10 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13308 | 13317 | 9 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13253 | 13322 | 69 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13251 | 13329 | 78 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13250 | 13329 | 79 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13252 | 13329 | 77 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13252 | 13317 | 65 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13249 | 13317 | 68 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13247 | 13248 | 1 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13248 | 13317 | 69 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13245 | 13326 | 81 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13241 | 13242 | 1 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13202 | 16823 | 3621 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13316 | 16824 | 3508 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13203 | 13316 | 113 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13211 | 13315 | 104 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13204 | 13315 | 111 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13215 | 13314 | 99 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13205 | 13314 | 109 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13313 | 16825 | 3512 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13243 | 13313 | 70 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13243 | 13312 | 69 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13239 | 13240 | 1 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13240 | 13326 | 86 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13237 | 13238 | 1 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13238 | 13326 | 88 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13235 | 13236 | 1 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13236 | 13322 | 86 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13234 | 13322 | 88 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13230 | 13231 | 1 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13228 | 13229 | 1 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13229 | 13312 | 83 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13244 | 13312 | 68 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13244 | 13317 | 73 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13227 | 13326 | 99 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13224 | 13225 | 1 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13225 | 13317 | 92 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13226 | 13317 | 91 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13223 | 13317 | 94 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13220 | 13317 | 97 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13219 | 13317 | 98 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13218 | 13326 | 108 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13276 | 13317 | 41 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13258 | 13322 | 64 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13259 | 13322 | 63 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13231 | 13321 | 90 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13232 | 13321 | 89 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13232 | 13233 | 1 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13233 | 13321 | 88 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13246 | 13326 | 80 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13310 | 13326 | 16 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13310 | 13317 | 7 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13317 | 13322 | 5 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13311 | 13322 | 11 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13302 | 13324 | 22 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13302 | 13303 | 1 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13303 | 13317 | 14 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13320 | 13322 | 2 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13270 | 13317 | 47 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 13311 | 13311 | 0 |
| local_58 | (register, 0x4048, 8) | ? | — | 36 | 13538 | 13502 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13516 | 13533 | 17 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13529 | 13542 | 13 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13527 | 13534 | 7 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13526 | 13533 | 7 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13524 | 13538 | 14 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13525 | 13533 | 8 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13519 | 13520 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13520 | 13540 | 20 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13521 | 13540 | 19 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13518 | 13534 | 16 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13517 | 13534 | 17 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13514 | 13515 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13515 | 13534 | 19 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13512 | 13513 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13513 | 13534 | 21 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13511 | 13538 | 27 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13509 | 13510 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13510 | 13533 | 23 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13507 | 13508 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13508 | 13533 | 25 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13506 | 13542 | 36 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13501 | 13535 | 34 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13502 | 13535 | 33 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13503 | 13535 | 32 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13503 | 13504 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13504 | 13505 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13505 | 13534 | 29 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13499 | 13500 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13500 | 13542 | 42 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13497 | 13498 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13498 | 13533 | 35 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13495 | 13496 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13491 | 13492 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13492 | 13493 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13493 | 13494 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13494 | 13533 | 39 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13487 | 13488 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13488 | 13489 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13489 | 13533 | 44 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13485 | 13486 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13486 | 13538 | 52 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13477 | 13480 | 3 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13480 | 13481 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13481 | 13482 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13482 | 13483 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13483 | 13484 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13484 | 13533 | 49 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13476 | 13538 | 62 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13475 | 13544 | 69 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13474 | 13544 | 70 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13534 | 13544 | 10 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13528 | 13534 | 6 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13528 | 13533 | 5 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13473 | 13538 | 65 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13471 | 13545 | 74 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13470 | 13545 | 75 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13472 | 13545 | 73 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13472 | 13533 | 61 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13469 | 13533 | 64 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13467 | 13468 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13468 | 13533 | 65 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13465 | 13542 | 77 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13461 | 13462 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13462 | 13463 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13463 | 13532 | 69 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13459 | 13460 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13460 | 13542 | 82 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13457 | 13458 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13458 | 13542 | 84 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13455 | 13456 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13456 | 13538 | 82 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13454 | 13538 | 84 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13450 | 13451 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13448 | 13449 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13449 | 13532 | 83 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13464 | 13532 | 68 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13464 | 13533 | 69 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13447 | 13542 | 95 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13444 | 13445 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13445 | 13533 | 88 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13446 | 13533 | 87 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13441 | 13539 | 98 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13442 | 13539 | 97 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13443 | 13539 | 96 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13443 | 13533 | 90 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13440 | 13533 | 93 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13439 | 13533 | 94 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13438 | 13542 | 104 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13496 | 13533 | 37 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13478 | 13538 | 60 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13479 | 13538 | 59 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13451 | 13537 | 86 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13452 | 13537 | 85 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13452 | 13453 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13453 | 13537 | 84 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13466 | 13542 | 76 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13530 | 13542 | 12 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13530 | 13533 | 3 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13533 | 13538 | 5 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 93 | 13538 | 13445 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13522 | 13540 | 18 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13522 | 13523 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13523 | 13533 | 10 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13536 | 13538 | 2 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13490 | 13533 | 43 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 13531 | 13531 | 0 |
| local_91 | (stack, 0xffffffffffffff6f, 1) | ? | — | 13212 | 13215 | 3 |
| local_91 | (stack, 0xffffffffffffff6f, 1) | ? | — | 1046 | 13205 | 12159 |
| local_90 | (unique, 0x10000c2c, 4) | ? | — | 12007 | 16801 | 4794 |
| local_90 | (register, 0x5000, 4) | ? | — | 12007 | 13335 | 1328 |
| local_90 | (register, 0x5000, 4) | ? | — | 245 | 12007 | 11762 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13330 | 13430 | 100 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13408 | 13425 | 17 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13421 | 13434 | 13 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13419 | 13426 | 7 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13418 | 13425 | 7 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13416 | 13430 | 14 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13417 | 13425 | 8 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13411 | 13412 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13412 | 13432 | 20 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13413 | 13432 | 19 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13410 | 13426 | 16 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13409 | 13426 | 17 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13406 | 13407 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13407 | 13426 | 19 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13404 | 13405 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13405 | 13426 | 21 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13403 | 13430 | 27 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13401 | 13402 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13402 | 13425 | 23 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13399 | 13400 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13400 | 13425 | 25 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13398 | 13434 | 36 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13393 | 13427 | 34 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13394 | 13427 | 33 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13395 | 13427 | 32 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13395 | 13396 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13396 | 13397 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13397 | 13426 | 29 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13391 | 13392 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13392 | 13434 | 42 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13389 | 13390 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13390 | 13425 | 35 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13387 | 13388 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13383 | 13384 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13384 | 13385 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13385 | 13386 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13386 | 13425 | 39 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13379 | 13380 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13380 | 13381 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13381 | 13425 | 44 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13377 | 13378 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13378 | 13430 | 52 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13369 | 13372 | 3 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13372 | 13373 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13373 | 13374 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13374 | 13375 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13375 | 13376 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13376 | 13425 | 49 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13368 | 13430 | 62 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13367 | 13436 | 69 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13366 | 13436 | 70 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13426 | 13436 | 10 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13420 | 13426 | 6 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13420 | 13425 | 5 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13365 | 13430 | 65 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13363 | 13437 | 74 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13362 | 13437 | 75 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13364 | 13437 | 73 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13364 | 13425 | 61 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13361 | 13425 | 64 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13359 | 13360 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13360 | 13425 | 65 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13357 | 13434 | 77 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13353 | 13354 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13354 | 13355 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13355 | 13424 | 69 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13351 | 13352 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13352 | 13434 | 82 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13349 | 13350 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13350 | 13434 | 84 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13347 | 13348 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13348 | 13430 | 82 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13346 | 13430 | 84 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13342 | 13343 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13340 | 13341 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13341 | 13424 | 83 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13356 | 13424 | 68 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13356 | 13425 | 69 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13339 | 13434 | 95 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13336 | 13337 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13337 | 13425 | 88 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13338 | 13425 | 87 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13335 | 13425 | 90 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13332 | 13425 | 93 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13331 | 13425 | 94 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13330 | 13434 | 104 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13388 | 13425 | 37 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13370 | 13430 | 60 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13371 | 13430 | 59 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13343 | 13429 | 86 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13344 | 13429 | 85 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13344 | 13345 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13345 | 13429 | 84 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13358 | 13434 | 76 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13422 | 13434 | 12 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13422 | 13425 | 3 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13425 | 13430 | 5 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13423 | 13430 | 7 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13414 | 13432 | 18 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13414 | 13415 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13415 | 13425 | 10 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13428 | 13430 | 2 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13382 | 13425 | 43 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 13423 | 13423 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| CurrCommand | typedef Int32 sdword | 1 |
| this | CRunningScript * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar4 | bool | (register, 0x4000, 1) |
| bVar4 | bool | (register, 0x4000, 1) |
| bVar4 | bool | (register, 0x4000, 1) |
| bVar4 | bool | (register, 0x4000, 1) |
| bVar4 | bool | (register, 0x4000, 1) |
| IVar5 | typedef Int8 char | (register, 0x4000, 1) |
| IVar5 | typedef Int8 char | (register, 0x4000, 1) |
| IVar5 | typedef Int8 char | (register, 0x4000, 1) |
| IVar5 | typedef Int8 char | (register, 0x4000, 1) |
| IVar5 | typedef Int8 char | (register, 0x4000, 1) |
| IVar5 | typedef Int8 char | (register, 0x4000, 1) |
| IVar5 | typedef Int8 char | (register, 0x4000, 1) |
| IVar5 | typedef Int8 char | (register, 0x4000, 1) |
| IVar5 | typedef Int8 char | (register, 0x4000, 1) |
| IVar5 | typedef Int8 char | (register, 0x4000, 1) |
| IVar5 | typedef Int8 char | (register, 0x4000, 1) |
| IVar5 | typedef Int8 char | (register, 0x4000, 1) |
| IVar5 | typedef Int8 char | (register, 0x4000, 1) |
| IVar5 | typedef Int8 char | (register, 0x4000, 1) |
| BVar6 | typedef Bool8 uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar20 | (register, 0x4048, 8) | 0x50f5c8 | PTRSUB@0x50f5c8, PTRSUB@0x510314, PTRSUB@0x50f5d4 |
| this_02 | (unique, 0x100005aa, 8) | 0x5101b8 | CALL@0x5101c0, PTRSUB@0x510378, PTRSUB@0x510388, PTRSUB@0x510394, CALL@0x5101cc, PTRSUB... |
| pCVar15 | (register, 0x4000, 8) | 0x5101a8 | CALL@0x5101a8 |
| pCVar15 | (register, 0x4000, 8) | 0x50f948 | MULTIEQUAL@0x5101a8 |
| pCVar15 | (register, 0x4000, 8) | 0x5101a4 | MULTIEQUAL@0x5101a8 |
| pCVar15 | (register, 0x4008, 8) | 0x5103b0 | CALL@0x5103b0 |
| iVar16 | (register, 0x4040, 4) | 0x50fff4 | INT_SEXT@0x510000 |
| iVar16 | (register, 0x40a0, 4) | 0x510048 | CALL@0x51005c, CALL@0x51006c |
| groupId | (register, 0x4040, 4) | 0x510364 | STORE@0x510368 |
| groupId | (register, 0x4040, 4) | 0x510278 | CALL@0x51027c |
| fVar23 | (register, 0x5000, 4) | 0x50fbb4 | TRUNC@0x50fbb4 |
| fVar23 | (register, 0x5060, 4) | 0x50fc70 | CALL@0x50fc7c |
| fVar23 | (register, 0x5140, 4) | 0x50f87c | COPY@0x50f8ac |
| ModelIndex | (register, 0x40a0, 4) | 0x50f850 | CALL@0x50f8ac |
| pauVar21 | (register, 0x40a0, 8) | 0x51024c | PTRSUB@0x510368 |
| AVar22 | (unique, 0x34700, 4) | 0x510294 | MULTIEQUAL@0x510278, INT_AND@0x510298 |
| AVar22 | (register, 0x40b0, 4) | 0x510278 | INT_ADD@0x510294, MULTIEQUAL@0x510294 |
| IVar8 | (register, 0x4008, 2) | 0x50fc90 | CALL@0x50fc94 |
| uVar9 | (unique, 0x3b200, 4) | 0x5101f4 | CAST@0x5101f8 |
| bVar4 | (register, 0x4008, 1) | 0x5102d0 | CALL@0x5102d4 |
| bVar4 | (register, 0x4008, 1) | 0x50fc50 | CALL@0x50fc7c |
| bVar4 | (register, 0x4008, 1) | 0x5101a8 | CALL@0x5101a8 |
| IVar5 | (register, 0x4000, 1) | 0x5102dc | COPY@0x510308 |
| this_01 | (unique, 0x1000092e, 8) | 0x5102b4 | PTRADD@0x5102b8, PTRADD@0x5102b8, CALL@0x5102c8 |
| this_01 | (register, 0x4000, 8) | 0x5102ac | PTRADD@0x5102b0, MULTIEQUAL@0x5102b4 |
| this_01 | (register, 0x4000, 8) | 0x510210 | MULTIEQUAL@0x5102ac, PTRADD@0x51023c, MULTIEQUAL@0x5102b4 |
| pEntity | (unique, 0x10000925, 8) | 0x5102b4 | CALL@0x5102c8 |
| iVar11 | (register, 0x4008, 4) | 0x50ffb4 | CALL@0x50ffb8 |
| iVar11 | (register, 0x40a0, 4) | 0x50ff98 | CALL@0x50ffa0, MULTIEQUAL@0x50ffb4 |
| pGVar12 | (register, 0x40a0, 8) | 0x510320 | CALL@0x510358 |
| bVar1 | (unique, 0x4a100, 1) | 0x5102b4 | INT_AND@0x5102b4 |
| MaxZ | (register, 0x50a0, 4) | 0x50fc78 | CALL@0x50fc7c |
| local_98 | (stack, 0xffffffffffffff6c, 4) | 0x50f87c | INDIRECT@0x50f880 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | 0x50fbb4 | MULTIEQUAL@0x50fbbc |
| local_98 | (stack, 0xffffffffffffff6c, 4) | 0x50fbbc | INDIRECT@0x50fbc4 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | 0x50fc50 | INDIRECT@0x50fc7c |
| local_98 | (stack, 0xffffffffffffff6c, 4) | 0x50fdbc | SUBPIECE@0x50fdbc, SUBPIECE@0x50fdd0, SUBPIECE@0x50fdd0, MULTIEQUAL@0x50fdd4 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | 0x50fdd4 | SUBPIECE@0x50fdd4, SUBPIECE@0x50fde8, SUBPIECE@0x50fde8, MULTIEQUAL@0x50fdec |
| local_98 | (stack, 0xffffffffffffff6c, 4) | 0x50fdec | SUBPIECE@0x50fdec, SUBPIECE@0x50fe00, MULTIEQUAL@0x50fe04 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | 0x50fe04 | INDIRECT@0x50fe10 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | 0x50ffb4 | INDIRECT@0x50ffb8 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | 0x510278 | INDIRECT@0x51027c |
| local_98 | (stack, 0xffffffffffffff6c, 4) | 0x5102d0 | INDIRECT@0x5102d4 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | 0x5102d8 | MULTIEQUAL@0x5102dc |
| local_98 | (stack, 0xffffffffffffff6c, 4) | 0x5102dc | INDIRECT@0x5103b8 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | 0x510320 | INDIRECT@0x510328 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | 0x510364 | MULTIEQUAL@0x5102dc |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x50f87c | INDIRECT@0x50f880 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x50fbb4 | MULTIEQUAL@0x50fbbc |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x50fbbc | INDIRECT@0x50fbc4 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x50fc50 | INDIRECT@0x50fc7c |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x50ffb4 | INDIRECT@0x50ffb8 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x5100ac | INDIRECT@0x510144 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x510278 | INDIRECT@0x51027c |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x5102d0 | INDIRECT@0x5102d4 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x5102d8 | MULTIEQUAL@0x5102dc |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x5102dc | INT_EQUAL@0x5102e4, INDIRECT@0x5103b8 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x510320 | INDIRECT@0x510328 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x510364 | MULTIEQUAL@0x5102dc |
| local_90 | (register, 0x5000, 4) | 0x5100ac | INDIRECT@0x510144 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x50f87c | INDIRECT@0x50f880 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x50fbb4 | MULTIEQUAL@0x50fbbc |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x50fbbc | INDIRECT@0x50fbc4 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x50fc50 | INDIRECT@0x50fc7c |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x50ffb4 | INDIRECT@0x50ffb8 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x510278 | INDIRECT@0x51027c |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x5102d0 | INDIRECT@0x5102d4 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x5102d8 | MULTIEQUAL@0x5102dc |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x5102dc | INDIRECT@0x5103b8 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x510320 | INDIRECT@0x510328 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x510364 | MULTIEQUAL@0x5102dc |

### SSA Def-Use Graph

Nodes: 474 | Edges: 1228

## Decompiler AST

Nodes: 6391 | Edges: 6390

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x50f46c | — |
| block_1 | BlockNode | B1 | 0x51015c | — |
| block_2 | BlockNode | B2 | 0x510154 | — |
| block_3 | BlockNode | B3 | 0x51014c | — |
| block_4 | BlockNode | B4 | 0x510074 | — |
| block_5 | BlockNode | B5 | 0x5100a0 | — |
| block_6 | BlockNode | B6 | 0x5100ac | — |
| block_7 | BlockNode | B7 | 0x510014 | — |
| block_8 | BlockNode | B8 | 0x510030 | — |
| block_9 | BlockNode | B9 | 0x510048 | — |
| block_10 | BlockNode | B10 | 0x510068 | — |
| block_11 | BlockNode | B11 | 0x50ffc0 | — |
| block_12 | BlockNode | B12 | 0x50ffdc | — |
| block_13 | BlockNode | B13 | 0x50fff4 | — |
| block_14 | BlockNode | B14 | 0x50ff64 | — |
| block_15 | BlockNode | B15 | 0x50ff80 | — |
| block_16 | BlockNode | B16 | 0x50ff98 | — |
| block_17 | BlockNode | B17 | 0x50ff18 | — |
| block_18 | BlockNode | B18 | 0x50ff34 | — |
| block_19 | BlockNode | B19 | 0x510248 | — |
| block_20 | BlockNode | B20 | 0x50ff54 | — |
| block_21 | BlockNode | B21 | 0x51024c | — |
| block_22 | BlockNode | B22 | 0x510360 | — |
| block_23 | BlockNode | B23 | 0x510270 | — |
| block_24 | BlockNode | B24 | 0x510278 | — |
| block_25 | BlockNode | B25 | 0x510294 | — |
| block_26 | BlockNode | B26 | 0x510294 | — |
| block_27 | BlockNode | B27 | 0x5102a4 | — |
| block_28 | BlockNode | B28 | 0x510364 | — |
| block_29 | BlockNode | B29 | 0x50fee4 | — |
| block_30 | BlockNode | B30 | 0x50fe88 | — |
| block_31 | BlockNode | B31 | 0x50fe54 | — |
| block_32 | BlockNode | B32 | 0x50fe2c | — |
| block_33 | BlockNode | B33 | 0x50fd14 | — |
| block_34 | BlockNode | B34 | 0x50fd54 | — |
| block_35 | BlockNode | B35 | 0x50fd5c | — |
| block_36 | BlockNode | B36 | 0x50fd6c | — |
| block_37 | BlockNode | B37 | 0x50fd74 | — |
| block_38 | BlockNode | B38 | 0x50fd84 | — |
| block_39 | BlockNode | B39 | 0x50fd8c | — |
| block_40 | BlockNode | B40 | 0x50fd9c | — |
| block_41 | BlockNode | B41 | 0x50fda4 | — |
| block_42 | BlockNode | B42 | 0x50fdb4 | — |
| block_43 | BlockNode | B43 | 0x50fdbc | — |
| block_44 | BlockNode | B44 | 0x50fdcc | — |
| block_45 | BlockNode | B45 | 0x50fdd4 | — |
| block_46 | BlockNode | B46 | 0x50fde4 | — |
| block_47 | BlockNode | B47 | 0x50fdec | — |
| block_48 | BlockNode | B48 | 0x50fdfc | — |
| block_49 | BlockNode | B49 | 0x50fe04 | — |
| block_50 | BlockNode | B50 | 0x50ffb4 | — |
| block_51 | BlockNode | B51 | 0x50fcc0 | — |
| block_52 | BlockNode | B52 | 0x50fcdc | — |
| block_53 | BlockNode | B53 | 0x510204 | — |
| block_54 | BlockNode | B54 | 0x50fcfc | — |
| block_55 | BlockNode | B55 | 0x510210 | — |
| block_56 | BlockNode | B56 | 0x5102ac | — |
| block_57 | BlockNode | B57 | 0x510230 | — |
| block_58 | BlockNode | B58 | 0x5102b4 | — |
| block_59 | BlockNode | B59 | 0x5102b8 | — |
| block_60 | BlockNode | B60 | 0x5102c0 | — |
| block_61 | BlockNode | B61 | 0x5102c8 | — |
| block_62 | BlockNode | B62 | 0x50fc9c | — |
| block_63 | BlockNode | B63 | 0x50fc8c | — |
| block_64 | BlockNode | B64 | 0x50fc84 | — |
| block_65 | BlockNode | B65 | 0x50fc90 | — |
| block_66 | BlockNode | B66 | 0x50fc34 | — |
| block_67 | BlockNode | B67 | 0x50fc14 | — |
| block_68 | BlockNode | B68 | 0x50fc50 | — |
| block_69 | BlockNode | B69 | 0x50fc6c | — |
| block_70 | BlockNode | B70 | 0x50fc70 | — |
| block_71 | BlockNode | B71 | 0x50fc74 | — |
| block_72 | BlockNode | B72 | 0x50fc78 | — |
| block_73 | BlockNode | B73 | 0x50fbcc | — |
| block_74 | BlockNode | B74 | 0x50fb7c | — |
| block_75 | BlockNode | B75 | 0x50fb40 | — |
| block_76 | BlockNode | B76 | 0x50fbb4 | — |
| block_77 | BlockNode | B77 | 0x50faf8 | — |
| block_78 | BlockNode | B78 | 0x50fa40 | — |
| block_79 | BlockNode | B79 | 0x50fa5c | — |
| block_80 | BlockNode | B80 | 0x5101b0 | — |
| block_81 | BlockNode | B81 | 0x50fa7c | — |
| block_82 | BlockNode | B82 | 0x5101b8 | — |
| block_83 | BlockNode | B83 | 0x5101bc | — |
| block_84 | BlockNode | B84 | 0x510370 | — |
| block_85 | BlockNode | B85 | 0x510394 | — |
| block_86 | BlockNode | B86 | 0x5101c8 | — |
| block_87 | BlockNode | B87 | 0x5101f4 | — |
| block_88 | BlockNode | B88 | 0x5101f4 | — |
| block_89 | BlockNode | B89 | 0x50fa90 | — |
| block_90 | BlockNode | B90 | 0x50fa0c | — |
| block_91 | BlockNode | B91 | 0x50f9a0 | — |
| block_92 | BlockNode | B92 | 0x50f9cc | — |
| block_93 | BlockNode | B93 | 0x51039c | — |
| block_94 | BlockNode | B94 | 0x50f9dc | — |
| block_95 | BlockNode | B95 | 0x5103a8 | — |
| block_96 | BlockNode | B96 | 0x50f9fc | — |
| block_97 | BlockNode | B97 | 0x5103b0 | — |
| block_98 | BlockNode | B98 | 0x50f950 | — |
| block_99 | BlockNode | B99 | 0x50f8f8 | — |
| block_100 | BlockNode | B100 | 0x50f914 | — |
| block_101 | BlockNode | B101 | 0x510198 | — |
| block_102 | BlockNode | B102 | 0x50f934 | — |
| block_103 | BlockNode | B103 | 0x5101a4 | — |
| block_104 | BlockNode | B104 | 0x50f948 | — |
| block_105 | BlockNode | B105 | 0x5101a8 | — |
| block_106 | BlockNode | B106 | 0x50f8d8 | — |
| block_107 | BlockNode | B107 | 0x50f8b8 | — |
| block_108 | BlockNode | B108 | 0x50f81c | — |
| block_109 | BlockNode | B109 | 0x50f838 | — |
| block_110 | BlockNode | B110 | 0x50f850 | — |
| block_111 | BlockNode | B111 | 0x50f868 | — |
| block_112 | BlockNode | B112 | 0x50f87c | — |
| block_113 | BlockNode | B113 | 0x50f7d4 | — |
| block_114 | BlockNode | B114 | 0x50f794 | — |
| block_115 | BlockNode | B115 | 0x50f748 | — |
| block_116 | BlockNode | B116 | 0x50f6e4 | — |
| block_117 | BlockNode | B117 | 0x50f700 | — |
| block_118 | BlockNode | B118 | 0x50f720 | — |
| block_119 | BlockNode | B119 | 0x50f734 | — |
| block_120 | BlockNode | B120 | 0x50f698 | — |
| block_121 | BlockNode | B121 | 0x50f65c | — |
| block_122 | BlockNode | B122 | 0x50f4c0 | — |
| block_123 | BlockNode | B123 | 0x50f638 | — |
| block_124 | BlockNode | B124 | 0x50f624 | — |
| block_125 | BlockNode | B125 | 0x50f5e8 | — |
| block_126 | BlockNode | B126 | 0x51031c | — |
| block_127 | BlockNode | B127 | 0x50f60c | — |
| block_128 | BlockNode | B128 | 0x510320 | — |
| block_129 | BlockNode | B129 | 0x50f5e0 | — |
| block_130 | BlockNode | B130 | 0x50f58c | — |
| block_131 | BlockNode | B131 | 0x50f5c4 | — |
| block_132 | BlockNode | B132 | 0x50f5c8 | — |
| block_133 | BlockNode | B133 | 0x51030c | — |
| block_134 | BlockNode | B134 | 0x50f5d0 | — |
| block_135 | BlockNode | B135 | 0x50f584 | — |
| block_136 | BlockNode | B136 | 0x50f51c | — |
| block_137 | BlockNode | B137 | 0x50fbbc | — |
| block_138 | BlockNode | B138 | 0x50f4cc | — |
| block_139 | BlockNode | B139 | 0x5102d0 | — |
| block_140 | BlockNode | B140 | 0x5102d8 | — |
| block_141 | BlockNode | B141 | 0x5102dc | — |
| block_142 | BlockNode | B142 | 0x5103b8 | — |
| block_143 | BlockNode | B143 | 0x5102ec | — |
| stmt_0 | StmtNode | call | 0x50f48c | 0 |
| expr_1 | ExprNode | (unique, 0x10000396, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x50f490 | 1 |
| expr_3 | ExprNode | (unique, 0x10000c30, 8) (unique, 0x10000396, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x50f490 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x50f490 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000c30, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x50f4b4 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x50f4bc | 5 |
| expr_11 | ExprNode | None (register, 0x4008, 4) | — | — |
| stmt_12 | StmtNode | call | 0x50f4c4 | 6 |
| expr_13 | ExprNode | None (ram, 0x328fb0, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x50f4c4 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x968, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x50f4c4 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x968, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x50f4c4 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x968, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x50f4c4 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffa8, 8) (register, 0x4048, 8), (const, 0x968, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x50f4c4 | 11 |
| expr_23 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0x968, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x50f4c4 | 12 |
| expr_25 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0x968, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x50f4c4 | 13 |
| expr_27 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0x968, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x50f4c4 | 14 |
| expr_29 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0x968, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x50f4c4 | 15 |
| expr_31 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0x968, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x50f4c4 | 16 |
| expr_33 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (const, 0x968, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x50f4c4 | 17 |
| expr_35 | ExprNode | (ram, 0xb001c4, 4) (ram, 0xb001c4, 4), (const, 0x968, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x50f4c4 | 18 |
| expr_37 | ExprNode | (ram, 0xb001c8, 4) (ram, 0xb001c8, 4), (const, 0x968, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x50f4c4 | 19 |
| expr_39 | ExprNode | (ram, 0xb001cc, 4) (ram, 0xb001cc, 4), (const, 0x968, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x50f4c4 | 20 |
| expr_41 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x968, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x50f4c4 | 21 |
| expr_43 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x968, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x50f4c4 | 22 |
| expr_45 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x968, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x50f4c4 | 23 |
| expr_47 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x968, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x50f4c4 | 24 |
| expr_49 | ExprNode | (ram, 0xd436b0, 8) (ram, 0xd436b0, 8), (const, 0x968, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x50f4c4 | 25 |
| expr_51 | ExprNode | (ram, 0xd436b8, 4) (ram, 0xd436b8, 4), (const, 0x968, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x50f4c8 | 26 |
| expr_53 | ExprNode | None (ram, 0x5102d8, 1) | — | — |
| stmt_54 | StmtNode | call | 0x50f4d4 | 27 |
| expr_55 | ExprNode | None (ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x50f4d4 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xa5e, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x50f4d4 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0xa5e, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x50f4d4 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xa5e, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x50f4d4 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffa8, 8) (register, 0x4048, 8), (const, 0xa5e, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x50f4d4 | 32 |
| expr_65 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0xa5e, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x50f4d4 | 33 |
| expr_67 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0xa5e, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x50f4d4 | 34 |
| expr_69 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0xa5e, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x50f4d4 | 35 |
| expr_71 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0xa5e, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x50f4d4 | 36 |
| expr_73 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0xa5e, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x50f4d4 | 37 |
| expr_75 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (const, 0xa5e, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x50f4d4 | 38 |
| expr_77 | ExprNode | (ram, 0xb001c4, 4) (ram, 0xb001c4, 4), (const, 0xa5e, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x50f4d4 | 39 |
| expr_79 | ExprNode | (ram, 0xb001c8, 4) (ram, 0xb001c8, 4), (const, 0xa5e, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x50f4d4 | 40 |
| expr_81 | ExprNode | (ram, 0xb001cc, 4) (ram, 0xb001cc, 4), (const, 0xa5e, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x50f4d4 | 41 |
| expr_83 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0xa5e, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x50f4d4 | 42 |
| expr_85 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xa5e, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x50f4d4 | 43 |
| expr_87 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xa5e, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x50f4d4 | 44 |
| expr_89 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xa5e, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x50f4d4 | 45 |
| expr_91 | ExprNode | (ram, 0xd436b0, 8) (ram, 0xd436b0, 8), (const, 0xa5e, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x50f4d4 | 46 |
| expr_93 | ExprNode | (ram, 0xd436b8, 4) (ram, 0xd436b8, 4), (const, 0xa5e, 4) | — | — |
| stmt_94 | StmtNode | load | 0x50f4f0 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100006a5, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x50f4f0 | 48 |
| expr_97 | ExprNode | (unique, 0x100006a5, 8) (ram, 0xcc3bc0, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x50f4f8 | 49 |
| expr_99 | ExprNode | (unique, 0x50c00, 4) (unique, 0x10000e20, 4), (const, 0x8, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x50f4f8 | 50 |
| expr_101 | ExprNode | (unique, 0x10000e20, 4) (ram, 0xb001ac, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x50f4fc | 51 |
| expr_103 | ExprNode | (unique, 0x83300, 8) (unique, 0x50c00, 4) | — | — |
| stmt_104 | StmtNode | load | 0x50f500 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000e24, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x50f500 | 53 |
| expr_107 | ExprNode | (unique, 0x10000943, 8) (register, 0x4040, 8), (unique, 0x83300, 8), (const, ... | — | — |
| stmt_108 | StmtNode | assignment | 0x50f500 | 54 |
| expr_109 | ExprNode | (unique, 0x1000094b, 8) (unique, 0x10000943, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x50f500 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000094b, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x50f500 | 56 |
| expr_113 | ExprNode | (unique, 0x10000e24, 8) (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x50f50c | 57 |
| expr_115 | ExprNode | (unique, 0x10000e2c, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_116 | StmtNode | load | 0x50f50c | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x50f50c | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000e2c, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x50f514 | 60 |
| expr_121 | ExprNode | (unique, 0x5d00, 1) (register, 0x5000, 4), (const, 0x3e99999a, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x50f518 | 61 |
| expr_123 | ExprNode | None (ram, 0x5102d0, 1) | — | — |
| stmt_124 | StmtNode | call | 0x50f524 | 62 |
| expr_125 | ExprNode | None (ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x50f524 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xa1b, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x50f524 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0xa1b, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x50f524 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xa1b, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x50f524 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffa8, 8) (register, 0x4048, 8), (const, 0xa1b, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x50f524 | 67 |
| expr_135 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0xa1b, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x50f524 | 68 |
| expr_137 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0xa1b, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x50f524 | 69 |
| expr_139 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0xa1b, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x50f524 | 70 |
| expr_141 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0xa1b, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x50f524 | 71 |
| expr_143 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0xa1b, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x50f524 | 72 |
| expr_145 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (const, 0xa1b, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x50f524 | 73 |
| expr_147 | ExprNode | (ram, 0xb001c4, 4) (ram, 0xb001c4, 4), (const, 0xa1b, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x50f524 | 74 |
| expr_149 | ExprNode | (ram, 0xb001c8, 4) (ram, 0xb001c8, 4), (const, 0xa1b, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x50f524 | 75 |
| expr_151 | ExprNode | (ram, 0xb001cc, 4) (ram, 0xb001cc, 4), (const, 0xa1b, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x50f524 | 76 |
| expr_153 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0xa1b, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x50f524 | 77 |
| expr_155 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xa1b, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x50f524 | 78 |
| expr_157 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xa1b, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x50f524 | 79 |
| expr_159 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xa1b, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x50f524 | 80 |
| expr_161 | ExprNode | (ram, 0xd436b0, 8) (ram, 0xd436b0, 8), (const, 0xa1b, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x50f524 | 81 |
| expr_163 | ExprNode | (ram, 0xd436b8, 4) (ram, 0xd436b8, 4), (const, 0xa1b, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x50f538 | 82 |
| expr_165 | ExprNode | (register, 0x4048, 8) (ram, 0xb001ac, 4) | — | — |
| stmt_166 | StmtNode | load | 0x50f550 | 83 |
| expr_167 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000095b, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x50f550 | 84 |
| expr_169 | ExprNode | (unique, 0x1000065d, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x50f550 | 85 |
| expr_171 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000065d, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_172 | StmtNode | assignment | 0x50f550 | 86 |
| expr_173 | ExprNode | (unique, 0x1000095b, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | load | 0x50f554 | 87 |
| expr_175 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100006b5, 8) | — | — |
| stmt_176 | StmtNode | load | 0x50f554 | 88 |
| expr_177 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x50f554 | 89 |
| expr_179 | ExprNode | (unique, 0x100006b5, 8) (ram, 0xcc3bb8, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x50f554 | 90 |
| expr_181 | ExprNode | (unique, 0x48500, 8) (ram, 0xcc3bb8, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x50f558 | 91 |
| expr_183 | ExprNode | (register, 0x4048, 8) (unique, 0x10000e10, 8), (unique, 0x10000e18, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x50f558 | 92 |
| expr_185 | ExprNode | (unique, 0x10000e10, 8) (register, 0x4048, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x50f558 | 93 |
| expr_187 | ExprNode | (unique, 0x10000e18, 8) (unique, 0x48400, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x50f568 | 94 |
| expr_189 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x3, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x50f570 | 95 |
| expr_191 | ExprNode | (register, 0x4048, 4) (unique, 0x100003e4, 4), (const, 0x39409d09, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x50f574 | 96 |
| expr_193 | ExprNode | (unique, 0xb700, 8) (register, 0x4048, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x50f574 | 97 |
| expr_195 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_196 | StmtNode | load | 0x50f574 | 98 |
| expr_197 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x50f574 | 99 |
| expr_199 | ExprNode | (unique, 0x100003e4, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x50f578 | 100 |
| expr_201 | ExprNode | (unique, 0x28400, 4) (register, 0x4050, 4), (unique, 0x100003f4, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x50f578 | 101 |
| expr_203 | ExprNode | (register, 0x4050, 4) (unique, 0x4a300, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x50f578 | 102 |
| expr_205 | ExprNode | (unique, 0x100003f4, 4) (unique, 0x100003e4, 4), (const, 0x409d0900, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x50f580 | 103 |
| expr_207 | ExprNode | None (ram, 0x50fbbc, 1) | — | — |
| stmt_208 | StmtNode | call | 0x50f584 | 104 |
| expr_209 | ExprNode | None (ram, 0x323540, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x50f584 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xa16, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x50f584 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0xa16, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x50f584 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xa16, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x50f584 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffa8, 8) (register, 0x4048, 8), (const, 0xa16, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x50f584 | 109 |
| expr_219 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0xa16, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x50f584 | 110 |
| expr_221 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0xa16, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x50f584 | 111 |
| expr_223 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0xa16, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x50f584 | 112 |
| expr_225 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0xa16, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x50f584 | 113 |
| expr_227 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0xa16, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x50f584 | 114 |
| expr_229 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (const, 0xa16, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x50f584 | 115 |
| expr_231 | ExprNode | (ram, 0xb001c4, 4) (ram, 0xb001c4, 4), (const, 0xa16, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x50f584 | 116 |
| expr_233 | ExprNode | (ram, 0xb001c8, 4) (ram, 0xb001c8, 4), (const, 0xa16, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x50f584 | 117 |
| expr_235 | ExprNode | (ram, 0xb001cc, 4) (ram, 0xb001cc, 4), (const, 0xa16, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x50f584 | 118 |
| expr_237 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0xa16, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x50f584 | 119 |
| expr_239 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xa16, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x50f584 | 120 |
| expr_241 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xa16, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x50f584 | 121 |
| expr_243 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xa16, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x50f584 | 122 |
| expr_245 | ExprNode | (ram, 0xd436b0, 8) (ram, 0xd436b0, 8), (const, 0xa16, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x50f584 | 123 |
| expr_247 | ExprNode | (ram, 0xd436b8, 4) (ram, 0xd436b8, 4), (const, 0xa16, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x50f588 | 124 |
| expr_249 | ExprNode | None (ram, 0x5102d8, 1) | — | — |
| stmt_250 | StmtNode | call | 0x50f594 | 125 |
| expr_251 | ExprNode | None (ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2) | — | — |
| stmt_252 | StmtNode | assignment | 0x50f594 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x9e3, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x50f594 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x9e3, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x50f594 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x9e3, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x50f594 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffffa8, 8) (register, 0x4048, 8), (const, 0x9e3, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x50f594 | 130 |
| expr_261 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0x9e3, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x50f594 | 131 |
| expr_263 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0x9e3, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x50f594 | 132 |
| expr_265 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0x9e3, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x50f594 | 133 |
| expr_267 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0x9e3, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x50f594 | 134 |
| expr_269 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0x9e3, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x50f594 | 135 |
| expr_271 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (const, 0x9e3, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x50f594 | 136 |
| expr_273 | ExprNode | (ram, 0xb001c4, 4) (ram, 0xb001c4, 4), (const, 0x9e3, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x50f594 | 137 |
| expr_275 | ExprNode | (ram, 0xb001c8, 4) (ram, 0xb001c8, 4), (const, 0x9e3, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x50f594 | 138 |
| expr_277 | ExprNode | (ram, 0xb001cc, 4) (ram, 0xb001cc, 4), (const, 0x9e3, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x50f594 | 139 |
| expr_279 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x9e3, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x50f594 | 140 |
| expr_281 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x9e3, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x50f594 | 141 |
| expr_283 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x9e3, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x50f594 | 142 |
| expr_285 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x9e3, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x50f594 | 143 |
| expr_287 | ExprNode | (ram, 0xd436b0, 8) (ram, 0xd436b0, 8), (const, 0x9e3, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x50f594 | 144 |
| expr_289 | ExprNode | (ram, 0xd436b8, 4) (ram, 0xd436b8, 4), (const, 0x9e3, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x50f5a8 | 145 |
| expr_291 | ExprNode | (register, 0x4048, 8) (ram, 0xb001ac, 4) | — | — |
| stmt_292 | StmtNode | load | 0x50f5b8 | 146 |
| expr_293 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000963, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x50f5b8 | 147 |
| expr_295 | ExprNode | (unique, 0x10000665, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x50f5b8 | 148 |
| expr_297 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000665, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_298 | StmtNode | assignment | 0x50f5b8 | 149 |
| expr_299 | ExprNode | (unique, 0x10000963, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | load | 0x50f5bc | 150 |
| expr_301 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x50f5bc | 151 |
| expr_303 | ExprNode | (unique, 0x10000b68, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x50f5bc | 152 |
| expr_305 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000b68, 8), (const, 0x540, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x50f5c0 | 153 |
| expr_307 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | branch | 0x50f5c0 | 154 |
| expr_309 | ExprNode | None (ram, 0x50f5c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x50f5c0 | 155 |
| expr_311 | ExprNode | (unique, 0x100005b3, 8) (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | load | 0x50f5c4 | 156 |
| expr_313 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000b78, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x50f5c4 | 157 |
| expr_315 | ExprNode | (unique, 0x10000b78, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | load | 0x50f5c8 | 158 |
| expr_317 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x50f5c8 | 159 |
| expr_319 | ExprNode | (register, 0x4048, 8) (unique, 0x100005b3, 8), (register, 0x4048, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x50f5c8 | 160 |
| expr_321 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x1e, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x50f5cc | 161 |
| expr_323 | ExprNode | (unique, 0x31500, 1) (ram, 0xb001b0, 4), (const, 0x0, 4) | — | — |
| stmt_324 | StmtNode | branch | 0x50f5cc | 162 |
| expr_325 | ExprNode | None (ram, 0x51030c, 1), (unique, 0x31500, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x50f5d0 | 163 |
| expr_327 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_328 | StmtNode | store | 0x50f5d4 | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x50f5d4 | 165 |
| expr_331 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0xa09, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x50f5d4 | 166 |
| expr_333 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0xa09, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x50f5d4 | 167 |
| expr_335 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0xa09, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x50f5d4 | 168 |
| expr_337 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0xa09, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x50f5d4 | 169 |
| expr_339 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0xa09, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x50f5d4 | 170 |
| expr_341 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (const, 0xa09, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x50f5d4 | 171 |
| expr_343 | ExprNode | (ram, 0xb001c4, 4) (ram, 0xb001c4, 4), (const, 0xa09, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x50f5d4 | 172 |
| expr_345 | ExprNode | (ram, 0xb001c8, 4) (ram, 0xb001c8, 4), (const, 0xa09, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x50f5d4 | 173 |
| expr_347 | ExprNode | (ram, 0xb001cc, 4) (ram, 0xb001cc, 4), (const, 0xa09, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x50f5d4 | 174 |
| expr_349 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0xa09, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x50f5d4 | 175 |
| expr_351 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xa09, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x50f5d4 | 176 |
| expr_353 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xa09, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x50f5d4 | 177 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x50f48c | (unique, 0x10000396, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000396, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x50f490 | (unique, 0x10000c30, 8) = (unique, 0x10000396, 8) + (const, 0x28, 8) | (unique, 0x10000c30, 8) | (unique, 0x10000396, 8), (const, 0x28, 8) | exact |
| 2 | 0x50f490 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x50f490 | (unique, 0xc200, 8) = cast((unique, 0x10000c30, 8)) | (unique, 0xc200, 8) | (unique, 0x10000c30, 8) | inferred |
| 4 | 0x50f4b4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 5 | 0x50f4bc | goto *((register, 0x4008, 4)) |  | (register, 0x4008, 4) | inferred |
| 6 | 0x50f4c4 | (ram, 0x328fb0, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x328fb0, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 7 | 0x50f4c4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x968, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x968, 4) | inferred |
| 8 | 0x50f4c4 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x968, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x968, 4) | inferred |
| 9 | 0x50f4c4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x968, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x968, 4) | inferred |
| 10 | 0x50f4c4 | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x4048, 8), (const, 0x968, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4048, 8), (const, 0x968, 4) | inferred |
| 11 | 0x50f4c4 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x968, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x968, 4) | inferred |
| 12 | 0x50f4c4 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x968, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x968, 4) | inferred |
| 13 | 0x50f4c4 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x968, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x968, 4) | inferred |
| 14 | 0x50f4c4 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x968, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x968, 4) | inferred |
| 15 | 0x50f4c4 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x968, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x968, 4) | inferred |
| 16 | 0x50f4c4 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x968, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x968, 4) | inferred |
| 17 | 0x50f4c4 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x968, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x968, 4) | inferred |
| 18 | 0x50f4c4 | (ram, 0xb001c8, 4) = indirect((ram, 0xb001c8, 4), (const, 0x968, 4)) | (ram, 0xb001c8, 4) | (ram, 0xb001c8, 4), (const, 0x968, 4) | inferred |
| 19 | 0x50f4c4 | (ram, 0xb001cc, 4) = indirect((ram, 0xb001cc, 4), (const, 0x968, 4)) | (ram, 0xb001cc, 4) | (ram, 0xb001cc, 4), (const, 0x968, 4) | inferred |
| 20 | 0x50f4c4 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x968, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x968, 4) | inferred |
| 21 | 0x50f4c4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x968, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x968, 4) | inferred |
| 22 | 0x50f4c4 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x968, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x968, 4) | inferred |
| 23 | 0x50f4c4 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x968, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x968, 4) | inferred |
| 24 | 0x50f4c4 | (ram, 0xd436b0, 8) = indirect((ram, 0xd436b0, 8), (const, 0x968, 4)) | (ram, 0xd436b0, 8) | (ram, 0xd436b0, 8), (const, 0x968, 4) | inferred |
| 25 | 0x50f4c4 | (ram, 0xd436b8, 4) = indirect((ram, 0xd436b8, 4), (const, 0x968, 4)) | (ram, 0xd436b8, 4) | (ram, 0xd436b8, 4), (const, 0x968, 4) | inferred |
| 26 | 0x50f4c8 | branch((ram, 0x5102d8, 1)) |  | (ram, 0x5102d8, 1) | inferred |
| 27 | 0x50f4d4 | (ram, 0x324340, 8)((register, 0x4000, 8), (const, 0x1, 2)) |  | (ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2) | inferred |
| 28 | 0x50f4d4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xa5e, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xa5e, 4) | inferred |
| 29 | 0x50f4d4 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0xa5e, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0xa5e, 4) | inferred |
| 30 | 0x50f4d4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xa5e, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xa5e, 4) | inferred |
| 31 | 0x50f4d4 | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x4048, 8), (const, 0xa5e, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4048, 8), (const, 0xa5e, 4) | inferred |
| 32 | 0x50f4d4 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0xa5e, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0xa5e, 4) | inferred |
| 33 | 0x50f4d4 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0xa5e, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0xa5e, 4) | inferred |
| 34 | 0x50f4d4 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0xa5e, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0xa5e, 4) | inferred |
| 35 | 0x50f4d4 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0xa5e, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0xa5e, 4) | inferred |
| 36 | 0x50f4d4 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0xa5e, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0xa5e, 4) | inferred |
| 37 | 0x50f4d4 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0xa5e, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0xa5e, 4) | inferred |
| 38 | 0x50f4d4 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0xa5e, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0xa5e, 4) | inferred |
| 39 | 0x50f4d4 | (ram, 0xb001c8, 4) = indirect((ram, 0xb001c8, 4), (const, 0xa5e, 4)) | (ram, 0xb001c8, 4) | (ram, 0xb001c8, 4), (const, 0xa5e, 4) | inferred |
| 40 | 0x50f4d4 | (ram, 0xb001cc, 4) = indirect((ram, 0xb001cc, 4), (const, 0xa5e, 4)) | (ram, 0xb001cc, 4) | (ram, 0xb001cc, 4), (const, 0xa5e, 4) | inferred |
| 41 | 0x50f4d4 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0xa5e, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0xa5e, 4) | inferred |
| 42 | 0x50f4d4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xa5e, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xa5e, 4) | inferred |
| 43 | 0x50f4d4 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xa5e, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xa5e, 4) | inferred |
| 44 | 0x50f4d4 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xa5e, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xa5e, 4) | inferred |
| 45 | 0x50f4d4 | (ram, 0xd436b0, 8) = indirect((ram, 0xd436b0, 8), (const, 0xa5e, 4)) | (ram, 0xd436b0, 8) | (ram, 0xd436b0, 8), (const, 0xa5e, 4) | inferred |
| 46 | 0x50f4d4 | (ram, 0xd436b8, 4) = indirect((ram, 0xd436b8, 4), (const, 0xa5e, 4)) | (ram, 0xd436b8, 4) | (ram, 0xd436b8, 4), (const, 0xa5e, 4) | inferred |
| 47 | 0x50f4f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100006a5, 8) | exact |
| 48 | 0x50f4f0 | (unique, 0x100006a5, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x0, 8)) | (unique, 0x100006a5, 8) | (ram, 0xcc3bc0, 8), (const, 0x0, 8) | inferred |
| 49 | 0x50f4f8 | (unique, 0x50c00, 4) = int_right((unique, 0x10000e20, 4), (const, 0x8, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000e20, 4), (const, 0x8, 4) | inferred |
| 50 | 0x50f4f8 | (unique, 0x10000e20, 4) = cast((ram, 0xb001ac, 4)) | (unique, 0x10000e20, 4) | (ram, 0xb001ac, 4) | inferred |
| 51 | 0x50f4fc | (unique, 0x83300, 8) = int_zext((unique, 0x50c00, 4)) | (unique, 0x83300, 8) | (unique, 0x50c00, 4) | inferred |
| 52 | 0x50f500 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000e24, 8) | exact |
| 53 | 0x50f500 | (unique, 0x10000943, 8) = ptradd((register, 0x4040, 8), (unique, 0x83300, 8), (const, 0xc68, 8)) | (unique, 0x10000943, 8) | (register, 0x4040, 8), (unique, 0x83300, 8), (const, 0xc68, 8) | inferred |
| 54 | 0x50f500 | (unique, 0x1000094b, 8) = ptrsub((unique, 0x10000943, 8), (const, 0x0, 8)) | (unique, 0x1000094b, 8) | (unique, 0x10000943, 8), (const, 0x0, 8) | inferred |
| 55 | 0x50f500 | (unique, 0xc200, 8) = ptradd((unique, 0x1000094b, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x1000094b, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 56 | 0x50f500 | (unique, 0x10000e24, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000e24, 8) | (unique, 0xc200, 8) | inferred |
| 57 | 0x50f50c | (unique, 0x10000e2c, 8) = (register, 0x4040, 8) + (const, 0x28, 8) | (unique, 0x10000e2c, 8) | (register, 0x4040, 8), (const, 0x28, 8) | exact |
| 58 | 0x50f50c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x50f50c | (unique, 0xc000, 8) = cast((unique, 0x10000e2c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000e2c, 8) | inferred |
| 60 | 0x50f514 | (unique, 0x5d00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3e99999a, 4)) | (unique, 0x5d00, 1) | (register, 0x5000, 4), (const, 0x3e99999a, 4) | inferred |
| 61 | 0x50f518 | branch((ram, 0x5102d0, 1)) |  | (ram, 0x5102d0, 1) | inferred |
| 62 | 0x50f524 | (ram, 0x324340, 8)((register, 0x4000, 8), (const, 0x1, 2)) |  | (ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2) | inferred |
| 63 | 0x50f524 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xa1b, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xa1b, 4) | inferred |
| 64 | 0x50f524 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0xa1b, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0xa1b, 4) | inferred |
| 65 | 0x50f524 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xa1b, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xa1b, 4) | inferred |
| 66 | 0x50f524 | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x4048, 8), (const, 0xa1b, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4048, 8), (const, 0xa1b, 4) | inferred |
| 67 | 0x50f524 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0xa1b, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0xa1b, 4) | inferred |
| 68 | 0x50f524 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0xa1b, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0xa1b, 4) | inferred |
| 69 | 0x50f524 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0xa1b, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0xa1b, 4) | inferred |
| 70 | 0x50f524 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0xa1b, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0xa1b, 4) | inferred |
| 71 | 0x50f524 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0xa1b, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0xa1b, 4) | inferred |
| 72 | 0x50f524 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0xa1b, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0xa1b, 4) | inferred |
| 73 | 0x50f524 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0xa1b, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0xa1b, 4) | inferred |
| 74 | 0x50f524 | (ram, 0xb001c8, 4) = indirect((ram, 0xb001c8, 4), (const, 0xa1b, 4)) | (ram, 0xb001c8, 4) | (ram, 0xb001c8, 4), (const, 0xa1b, 4) | inferred |
| 75 | 0x50f524 | (ram, 0xb001cc, 4) = indirect((ram, 0xb001cc, 4), (const, 0xa1b, 4)) | (ram, 0xb001cc, 4) | (ram, 0xb001cc, 4), (const, 0xa1b, 4) | inferred |
| 76 | 0x50f524 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0xa1b, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0xa1b, 4) | inferred |
| 77 | 0x50f524 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xa1b, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xa1b, 4) | inferred |
| 78 | 0x50f524 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xa1b, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xa1b, 4) | inferred |
| 79 | 0x50f524 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xa1b, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xa1b, 4) | inferred |
| 80 | 0x50f524 | (ram, 0xd436b0, 8) = indirect((ram, 0xd436b0, 8), (const, 0xa1b, 4)) | (ram, 0xd436b0, 8) | (ram, 0xd436b0, 8), (const, 0xa1b, 4) | inferred |
| 81 | 0x50f524 | (ram, 0xd436b8, 4) = indirect((ram, 0xd436b8, 4), (const, 0xa1b, 4)) | (ram, 0xd436b8, 4) | (ram, 0xd436b8, 4), (const, 0xa1b, 4) | inferred |
| 82 | 0x50f538 | (register, 0x4048, 8) = int_sext((ram, 0xb001ac, 4)) | (register, 0x4048, 8) | (ram, 0xb001ac, 4) | inferred |
| 83 | 0x50f550 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000095b, 8) | exact |
| 84 | 0x50f550 | (unique, 0x1000065d, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x1000065d, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 85 | 0x50f550 | (unique, 0xe300, 8) = ptradd((unique, 0x1000065d, 8), (register, 0x4048, 8), (const, 0x1d8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000065d, 8), (register, 0x4048, 8), (const, 0x1d8, 8) | inferred |
| 86 | 0x50f550 | (unique, 0x1000095b, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000095b, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 87 | 0x50f554 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100006b5, 8) | exact |
| 88 | 0x50f554 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 89 | 0x50f554 | (unique, 0x100006b5, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x0, 8)) | (unique, 0x100006b5, 8) | (ram, 0xcc3bb8, 8), (const, 0x0, 8) | inferred |
| 90 | 0x50f554 | (unique, 0x48500, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (ram, 0xcc3bb8, 8), (const, 0x8, 8) | inferred |
| 91 | 0x50f558 | (register, 0x4048, 8) = (unique, 0x10000e10, 8) - (unique, 0x10000e18, 8) | (register, 0x4048, 8) | (unique, 0x10000e10, 8), (unique, 0x10000e18, 8) | exact |
| 92 | 0x50f558 | (unique, 0x10000e10, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000e10, 8) | (register, 0x4048, 8) | inferred |
| 93 | 0x50f558 | (unique, 0x10000e18, 8) = cast((unique, 0x48400, 8)) | (unique, 0x10000e18, 8) | (unique, 0x48400, 8) | inferred |
| 94 | 0x50f568 | (register, 0x4048, 8) = int_sright((register, 0x4048, 8), (const, 0x3, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x3, 8) | inferred |
| 95 | 0x50f570 | (register, 0x4048, 4) = int_mult((unique, 0x100003e4, 4), (const, 0x39409d09, 4)) | (register, 0x4048, 4) | (unique, 0x100003e4, 4), (const, 0x39409d09, 4) | inferred |
| 96 | 0x50f574 | (unique, 0xb700, 8) = int_sext((register, 0x4048, 4)) | (unique, 0xb700, 8) | (register, 0x4048, 4) | inferred |
| 97 | 0x50f574 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 98 | 0x50f574 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 99 | 0x50f574 | (unique, 0x100003e4, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (unique, 0x100003e4, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 100 | 0x50f578 | (unique, 0x28400, 4) = int_or((register, 0x4050, 4), (unique, 0x100003f4, 4)) | (unique, 0x28400, 4) | (register, 0x4050, 4), (unique, 0x100003f4, 4) | inferred |
| 101 | 0x50f578 | (register, 0x4050, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4050, 4) | (unique, 0x4a300, 1) | inferred |
| 102 | 0x50f578 | (unique, 0x100003f4, 4) = int_mult((unique, 0x100003e4, 4), (const, 0x409d0900, 4)) | (unique, 0x100003f4, 4) | (unique, 0x100003e4, 4), (const, 0x409d0900, 4) | inferred |
| 103 | 0x50f580 | branch((ram, 0x50fbbc, 1)) |  | (ram, 0x50fbbc, 1) | inferred |
| 104 | 0x50f584 | (ram, 0x323540, 8)() |  | (ram, 0x323540, 8) | inferred |
| 105 | 0x50f584 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xa16, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xa16, 4) | inferred |
| 106 | 0x50f584 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0xa16, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0xa16, 4) | inferred |
| 107 | 0x50f584 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xa16, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xa16, 4) | inferred |
| 108 | 0x50f584 | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x4048, 8), (const, 0xa16, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4048, 8), (const, 0xa16, 4) | inferred |
| 109 | 0x50f584 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0xa16, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0xa16, 4) | inferred |
| 110 | 0x50f584 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0xa16, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0xa16, 4) | inferred |
| 111 | 0x50f584 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0xa16, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0xa16, 4) | inferred |
| 112 | 0x50f584 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0xa16, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0xa16, 4) | inferred |
| 113 | 0x50f584 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0xa16, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0xa16, 4) | inferred |
| 114 | 0x50f584 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0xa16, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0xa16, 4) | inferred |
| 115 | 0x50f584 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0xa16, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0xa16, 4) | inferred |
| 116 | 0x50f584 | (ram, 0xb001c8, 4) = indirect((ram, 0xb001c8, 4), (const, 0xa16, 4)) | (ram, 0xb001c8, 4) | (ram, 0xb001c8, 4), (const, 0xa16, 4) | inferred |
| 117 | 0x50f584 | (ram, 0xb001cc, 4) = indirect((ram, 0xb001cc, 4), (const, 0xa16, 4)) | (ram, 0xb001cc, 4) | (ram, 0xb001cc, 4), (const, 0xa16, 4) | inferred |
| 118 | 0x50f584 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0xa16, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0xa16, 4) | inferred |
| 119 | 0x50f584 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xa16, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xa16, 4) | inferred |
| 120 | 0x50f584 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xa16, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xa16, 4) | inferred |
| 121 | 0x50f584 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xa16, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xa16, 4) | inferred |
| 122 | 0x50f584 | (ram, 0xd436b0, 8) = indirect((ram, 0xd436b0, 8), (const, 0xa16, 4)) | (ram, 0xd436b0, 8) | (ram, 0xd436b0, 8), (const, 0xa16, 4) | inferred |
| 123 | 0x50f584 | (ram, 0xd436b8, 4) = indirect((ram, 0xd436b8, 4), (const, 0xa16, 4)) | (ram, 0xd436b8, 4) | (ram, 0xd436b8, 4), (const, 0xa16, 4) | inferred |
| 124 | 0x50f588 | branch((ram, 0x5102d8, 1)) |  | (ram, 0x5102d8, 1) | inferred |
| 125 | 0x50f594 | (ram, 0x324340, 8)((register, 0x4000, 8), (const, 0x2, 2)) |  | (ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2) | inferred |
| 126 | 0x50f594 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x9e3, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x9e3, 4) | inferred |
| 127 | 0x50f594 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x9e3, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x9e3, 4) | inferred |
| 128 | 0x50f594 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x9e3, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x9e3, 4) | inferred |
| 129 | 0x50f594 | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x4048, 8), (const, 0x9e3, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4048, 8), (const, 0x9e3, 4) | inferred |
| 130 | 0x50f594 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x9e3, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x9e3, 4) | inferred |
| 131 | 0x50f594 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x9e3, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x9e3, 4) | inferred |
| 132 | 0x50f594 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x9e3, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x9e3, 4) | inferred |
| 133 | 0x50f594 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x9e3, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x9e3, 4) | inferred |
| 134 | 0x50f594 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x9e3, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x9e3, 4) | inferred |
| 135 | 0x50f594 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x9e3, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x9e3, 4) | inferred |
| 136 | 0x50f594 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x9e3, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x9e3, 4) | inferred |
| 137 | 0x50f594 | (ram, 0xb001c8, 4) = indirect((ram, 0xb001c8, 4), (const, 0x9e3, 4)) | (ram, 0xb001c8, 4) | (ram, 0xb001c8, 4), (const, 0x9e3, 4) | inferred |
| 138 | 0x50f594 | (ram, 0xb001cc, 4) = indirect((ram, 0xb001cc, 4), (const, 0x9e3, 4)) | (ram, 0xb001cc, 4) | (ram, 0xb001cc, 4), (const, 0x9e3, 4) | inferred |
| 139 | 0x50f594 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x9e3, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x9e3, 4) | inferred |
| 140 | 0x50f594 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x9e3, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x9e3, 4) | inferred |
| 141 | 0x50f594 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x9e3, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x9e3, 4) | inferred |
| 142 | 0x50f594 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x9e3, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x9e3, 4) | inferred |
| 143 | 0x50f594 | (ram, 0xd436b0, 8) = indirect((ram, 0xd436b0, 8), (const, 0x9e3, 4)) | (ram, 0xd436b0, 8) | (ram, 0xd436b0, 8), (const, 0x9e3, 4) | inferred |
| 144 | 0x50f594 | (ram, 0xd436b8, 4) = indirect((ram, 0xd436b8, 4), (const, 0x9e3, 4)) | (ram, 0xd436b8, 4) | (ram, 0xd436b8, 4), (const, 0x9e3, 4) | inferred |
| 145 | 0x50f5a8 | (register, 0x4048, 8) = int_sext((ram, 0xb001ac, 4)) | (register, 0x4048, 8) | (ram, 0xb001ac, 4) | inferred |
| 146 | 0x50f5b8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000963, 8) | exact |
| 147 | 0x50f5b8 | (unique, 0x10000665, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000665, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 148 | 0x50f5b8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000665, 8), (register, 0x4048, 8), (const, 0x1d8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000665, 8), (register, 0x4048, 8), (const, 0x1d8, 8) | inferred |
| 149 | 0x50f5b8 | (unique, 0x10000963, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000963, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 150 | 0x50f5bc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 151 | 0x50f5bc | (unique, 0x10000b68, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000b68, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 152 | 0x50f5bc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000b68, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000b68, 8), (const, 0x540, 8) | inferred |
| 153 | 0x50f5c0 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 154 | 0x50f5c0 | if ((unique, 0x31600, 1)) goto (ram, 0x50f5c8, 1) |  | (ram, 0x50f5c8, 1), (unique, 0x31600, 1) | inferred |
| 155 | 0x50f5c0 | (unique, 0x100005b3, 8) = copy((const, 0x0, 8)) | (unique, 0x100005b3, 8) | (const, 0x0, 8) | inferred |
| 156 | 0x50f5c4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000b78, 8) | exact |
| 157 | 0x50f5c4 | (unique, 0x10000b78, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000b78, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 158 | 0x50f5c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 159 | 0x50f5c8 | (register, 0x4048, 8) = phi((unique, 0x100005b3, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x100005b3, 8), (register, 0x4048, 8) | inferred |
| 160 | 0x50f5c8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x1e, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x1e, 8) | inferred |
| 161 | 0x50f5cc | (unique, 0x31500, 1) = int_equal((ram, 0xb001b0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xb001b0, 4), (const, 0x0, 4) | inferred |
| 162 | 0x50f5cc | if ((unique, 0x31500, 1)) goto (ram, 0x51030c, 1) |  | (ram, 0x51030c, 1), (unique, 0x31500, 1) | inferred |
| 163 | 0x50f5d0 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 164 | 0x50f5d4 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 165 | 0x50f5d4 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0xa09, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0xa09, 4) | inferred |
| 166 | 0x50f5d4 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0xa09, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0xa09, 4) | inferred |
| 167 | 0x50f5d4 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0xa09, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0xa09, 4) | inferred |
| 168 | 0x50f5d4 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0xa09, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0xa09, 4) | inferred |
| 169 | 0x50f5d4 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0xa09, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0xa09, 4) | inferred |
| 170 | 0x50f5d4 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0xa09, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0xa09, 4) | inferred |
| 171 | 0x50f5d4 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0xa09, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0xa09, 4) | inferred |
| 172 | 0x50f5d4 | (ram, 0xb001c8, 4) = indirect((ram, 0xb001c8, 4), (const, 0xa09, 4)) | (ram, 0xb001c8, 4) | (ram, 0xb001c8, 4), (const, 0xa09, 4) | inferred |
| 173 | 0x50f5d4 | (ram, 0xb001cc, 4) = indirect((ram, 0xb001cc, 4), (const, 0xa09, 4)) | (ram, 0xb001cc, 4) | (ram, 0xb001cc, 4), (const, 0xa09, 4) | inferred |
| 174 | 0x50f5d4 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0xa09, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0xa09, 4) | inferred |
| 175 | 0x50f5d4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xa09, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xa09, 4) | inferred |
| 176 | 0x50f5d4 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xa09, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xa09, 4) | inferred |
| 177 | 0x50f5d4 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xa09, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xa09, 4) | inferred |
| 178 | 0x50f5d4 | (ram, 0xd436b0, 8) = indirect((ram, 0xd436b0, 8), (const, 0xa09, 4)) | (ram, 0xd436b0, 8) | (ram, 0xd436b0, 8), (const, 0xa09, 4) | inferred |
| 179 | 0x50f5d4 | (ram, 0xd436b8, 4) = indirect((ram, 0xd436b8, 4), (const, 0xa09, 4)) | (ram, 0xd436b8, 4) | (ram, 0xd436b8, 4), (const, 0xa09, 4) | inferred |
| 180 | 0x50f5d4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x1e, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x1e, 8) | inferred |
| 181 | 0x50f5d8 | (ram, 0x31e420, 8)() |  | (ram, 0x31e420, 8) | inferred |
| 182 | 0x50f5d8 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xa0b, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xa0b, 4) | inferred |
| 183 | 0x50f5d8 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0xa0b, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0xa0b, 4) | inferred |
| 184 | 0x50f5d8 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xa0b, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xa0b, 4) | inferred |
| 185 | 0x50f5d8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xa0b, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xa0b, 4) | inferred |
| 186 | 0x50f5d8 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0xa0b, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0xa0b, 4) | inferred |
| 187 | 0x50f5d8 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0xa0b, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0xa0b, 4) | inferred |
| 188 | 0x50f5d8 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0xa0b, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0xa0b, 4) | inferred |
| 189 | 0x50f5d8 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0xa0b, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0xa0b, 4) | inferred |
| 190 | 0x50f5d8 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0xa0b, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0xa0b, 4) | inferred |
| 191 | 0x50f5d8 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0xa0b, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0xa0b, 4) | inferred |
| 192 | 0x50f5d8 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0xa0b, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0xa0b, 4) | inferred |
| 193 | 0x50f5d8 | (ram, 0xb001c8, 4) = indirect((ram, 0xb001c8, 4), (const, 0xa0b, 4)) | (ram, 0xb001c8, 4) | (ram, 0xb001c8, 4), (const, 0xa0b, 4) | inferred |
| 194 | 0x50f5d8 | (ram, 0xb001cc, 4) = indirect((ram, 0xb001cc, 4), (const, 0xa0b, 4)) | (ram, 0xb001cc, 4) | (ram, 0xb001cc, 4), (const, 0xa0b, 4) | inferred |
| 195 | 0x50f5d8 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0xa0b, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0xa0b, 4) | inferred |
| 196 | 0x50f5d8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xa0b, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xa0b, 4) | inferred |
| 197 | 0x50f5d8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xa0b, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xa0b, 4) | inferred |
| 198 | 0x50f5d8 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xa0b, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xa0b, 4) | inferred |
| 199 | 0x50f5d8 | (ram, 0xd436b0, 8) = indirect((ram, 0xd436b0, 8), (const, 0xa0b, 4)) | (ram, 0xd436b0, 8) | (ram, 0xd436b0, 8), (const, 0xa0b, 4) | inferred |
| 200 | 0x50f5d8 | (ram, 0xd436b8, 4) = indirect((ram, 0xd436b8, 4), (const, 0xa0b, 4)) | (ram, 0xd436b8, 4) | (ram, 0xd436b8, 4), (const, 0xa0b, 4) | inferred |
| 201 | 0x50f5dc | branch((ram, 0x5102d8, 1)) |  | (ram, 0x5102d8, 1) | inferred |
| 202 | 0x50f5e0 | (register, 0x4000, 1) = copy((const, 0xff, 1)) | (register, 0x4000, 1) | (const, 0xff, 1) | inferred |
| 203 | 0x50f5e4 | branch((ram, 0x5102dc, 1)) |  | (ram, 0x5102dc, 1) | inferred |
| 204 | 0x50f5e8 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 205 | 0x50f5f4 | (ram, 0x32ebd0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x8, 1)) |  | (ram, 0x32ebd0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 206 | 0x50f5f4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x98b, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x98b, 4) | inferred |
| 207 | 0x50f5f4 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x98b, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x98b, 4) | inferred |
| 208 | 0x50f5f4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x98b, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x98b, 4) | inferred |
| 209 | 0x50f5f4 | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x4048, 8), (const, 0x98b, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4048, 8), (const, 0x98b, 4) | inferred |
| 210 | 0x50f5f4 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x98b, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x98b, 4) | inferred |
| 211 | 0x50f5f4 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x98b, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x98b, 4) | inferred |
| 212 | 0x50f5f4 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x98b, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x98b, 4) | inferred |
| 213 | 0x50f5f4 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x98b, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x98b, 4) | inferred |
| 214 | 0x50f5f4 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x98b, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x98b, 4) | inferred |
| 215 | 0x50f5f4 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x98b, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x98b, 4) | inferred |
| 216 | 0x50f5f4 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x98b, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x98b, 4) | inferred |
| 217 | 0x50f5f4 | (ram, 0xb001c8, 4) = indirect((ram, 0xb001c8, 4), (const, 0x98b, 4)) | (ram, 0xb001c8, 4) | (ram, 0xb001c8, 4), (const, 0x98b, 4) | inferred |
| 218 | 0x50f5f4 | (ram, 0xb001cc, 4) = indirect((ram, 0xb001cc, 4), (const, 0x98b, 4)) | (ram, 0xb001cc, 4) | (ram, 0xb001cc, 4), (const, 0x98b, 4) | inferred |
| 219 | 0x50f5f4 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x98b, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x98b, 4) | inferred |
| 220 | 0x50f5f4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x98b, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x98b, 4) | inferred |
| 221 | 0x50f5f4 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x98b, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x98b, 4) | inferred |
| 222 | 0x50f5f4 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x98b, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x98b, 4) | inferred |
| 223 | 0x50f5f4 | (ram, 0xd436b0, 8) = indirect((ram, 0xd436b0, 8), (const, 0x98b, 4)) | (ram, 0xd436b0, 8) | (ram, 0xd436b0, 8), (const, 0x98b, 4) | inferred |
| 224 | 0x50f5f4 | (ram, 0xd436b8, 4) = indirect((ram, 0xd436b8, 4), (const, 0x98b, 4)) | (ram, 0xd436b8, 4) | (ram, 0xd436b8, 4), (const, 0x98b, 4) | inferred |
| 225 | 0x50f600 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 226 | 0x50f604 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x10000e00, 8), (unique, 0x100005ed, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x10000e00, 8), (unique, 0x100005ed, 8) | inferred |
| 227 | 0x50f604 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x996, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x996, 4) | inferred |
| 228 | 0x50f604 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x996, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x996, 4) | inferred |
| 229 | 0x50f604 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x996, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x996, 4) | inferred |
| 230 | 0x50f604 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x996, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x996, 4) | inferred |
| 231 | 0x50f604 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x996, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x996, 4) | inferred |
| 232 | 0x50f604 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x996, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x996, 4) | inferred |
| 233 | 0x50f604 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x996, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x996, 4) | inferred |
| 234 | 0x50f604 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x996, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x996, 4) | inferred |
| 235 | 0x50f604 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x996, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x996, 4) | inferred |
| 236 | 0x50f604 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x996, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x996, 4) | inferred |
| 237 | 0x50f604 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x996, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x996, 4) | inferred |
| 238 | 0x50f604 | (ram, 0xb001c8, 4) = indirect((ram, 0xb001c8, 4), (const, 0x996, 4)) | (ram, 0xb001c8, 4) | (ram, 0xb001c8, 4), (const, 0x996, 4) | inferred |
| 239 | 0x50f604 | (ram, 0xb001cc, 4) = indirect((ram, 0xb001cc, 4), (const, 0x996, 4)) | (ram, 0xb001cc, 4) | (ram, 0xb001cc, 4), (const, 0x996, 4) | inferred |
| 240 | 0x50f604 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x996, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x996, 4) | inferred |
| 241 | 0x50f604 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x996, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x996, 4) | inferred |
| 242 | 0x50f604 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x996, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x996, 4) | inferred |
| 243 | 0x50f604 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x996, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x996, 4) | inferred |
| 244 | 0x50f604 | (ram, 0xd436b0, 8) = indirect((ram, 0xd436b0, 8), (const, 0x996, 4)) | (ram, 0xd436b0, 8) | (ram, 0xd436b0, 8), (const, 0x996, 4) | inferred |
| 245 | 0x50f604 | (ram, 0xd436b8, 4) = indirect((ram, 0xd436b8, 4), (const, 0x996, 4)) | (ram, 0xd436b8, 4) | (ram, 0xd436b8, 4), (const, 0x996, 4) | inferred |
| 246 | 0x50f604 | (unique, 0x100005ed, 8) = copy((const, 0x85ce47, 8)) | (unique, 0x100005ed, 8) | (const, 0x85ce47, 8) | inferred |
| 247 | 0x50f604 | (unique, 0x10000e00, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000e00, 8) | (register, 0x4000, 8) | inferred |
| 248 | 0x50f608 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 249 | 0x50f608 | if ((unique, 0x31500, 1)) goto (ram, 0x51031c, 1) |  | (ram, 0x51031c, 1), (unique, 0x31500, 1) | inferred |
| 250 | 0x50f614 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 251 | 0x50f618 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x10000695, 8), (unique, 0x10000e08, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x10000695, 8), (unique, 0x10000e08, 8) | inferred |
| 252 | 0x50f618 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x99e, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x99e, 4) | inferred |
| 253 | 0x50f618 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x99e, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x99e, 4) | inferred |
| 254 | 0x50f618 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x99e, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x99e, 4) | inferred |
| 255 | 0x50f618 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x99e, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x99e, 4) | inferred |
| 256 | 0x50f618 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x99e, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x99e, 4) | inferred |
| 257 | 0x50f618 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x99e, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x99e, 4) | inferred |
| 258 | 0x50f618 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x99e, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x99e, 4) | inferred |
| 259 | 0x50f618 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x99e, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x99e, 4) | inferred |
| 260 | 0x50f618 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x99e, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x99e, 4) | inferred |
| 261 | 0x50f618 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x99e, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x99e, 4) | inferred |
| 262 | 0x50f618 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x99e, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x99e, 4) | inferred |
| 263 | 0x50f618 | (ram, 0xb001c8, 4) = indirect((ram, 0xb001c8, 4), (const, 0x99e, 4)) | (ram, 0xb001c8, 4) | (ram, 0xb001c8, 4), (const, 0x99e, 4) | inferred |
| 264 | 0x50f618 | (ram, 0xb001cc, 4) = indirect((ram, 0xb001cc, 4), (const, 0x99e, 4)) | (ram, 0xb001cc, 4) | (ram, 0xb001cc, 4), (const, 0x99e, 4) | inferred |
| 265 | 0x50f618 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x99e, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x99e, 4) | inferred |
| 266 | 0x50f618 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x99e, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x99e, 4) | inferred |
| 267 | 0x50f618 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x99e, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x99e, 4) | inferred |
| 268 | 0x50f618 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x99e, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x99e, 4) | inferred |
| 269 | 0x50f618 | (ram, 0xd436b0, 8) = indirect((ram, 0xd436b0, 8), (const, 0x99e, 4)) | (ram, 0xd436b0, 8) | (ram, 0xd436b0, 8), (const, 0x99e, 4) | inferred |
| 270 | 0x50f618 | (ram, 0xd436b8, 4) = indirect((ram, 0xd436b8, 4), (const, 0x99e, 4)) | (ram, 0xd436b8, 4) | (ram, 0xd436b8, 4), (const, 0x99e, 4) | inferred |
| 271 | 0x50f618 | (unique, 0x10000695, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000695, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 272 | 0x50f618 | (unique, 0x10000e08, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000e08, 8) | (register, 0x4008, 8) | inferred |
| 273 | 0x50f620 | branch((ram, 0x510320, 1)) |  | (ram, 0x510320, 1) | inferred |
| 274 | 0x50f624 | (register, 0x4000, 2) = (ram, 0x321760, 8)() | (register, 0x4000, 2) | (ram, 0x321760, 8) | inferred |
| 275 | 0x50f624 | (register, 0x4000, 4) = int_zext((register, 0x4000, 2)) | (register, 0x4000, 4) | (register, 0x4000, 2) | inferred |
| 276 | 0x50f624 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x980, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x980, 4) | inferred |
| 277 | 0x50f624 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x980, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x980, 4) | inferred |
| 278 | 0x50f624 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x980, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x980, 4) | inferred |
| 279 | 0x50f624 | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x4048, 8), (const, 0x980, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4048, 8), (const, 0x980, 4) | inferred |
| 280 | 0x50f624 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x980, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x980, 4) | inferred |
| 281 | 0x50f624 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x980, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x980, 4) | inferred |
| 282 | 0x50f624 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x980, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x980, 4) | inferred |
| 283 | 0x50f624 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x980, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x980, 4) | inferred |
| 284 | 0x50f624 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x980, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x980, 4) | inferred |
| 285 | 0x50f624 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x980, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x980, 4) | inferred |
| 286 | 0x50f624 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x980, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x980, 4) | inferred |
| 287 | 0x50f624 | (ram, 0xb001c8, 4) = indirect((ram, 0xb001c8, 4), (const, 0x980, 4)) | (ram, 0xb001c8, 4) | (ram, 0xb001c8, 4), (const, 0x980, 4) | inferred |
| 288 | 0x50f624 | (ram, 0xb001cc, 4) = indirect((ram, 0xb001cc, 4), (const, 0x980, 4)) | (ram, 0xb001cc, 4) | (ram, 0xb001cc, 4), (const, 0x980, 4) | inferred |
| 289 | 0x50f624 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x980, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x980, 4) | inferred |
| 290 | 0x50f624 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x980, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x980, 4) | inferred |
| 291 | 0x50f624 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x980, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x980, 4) | inferred |
| 292 | 0x50f624 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x980, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x980, 4) | inferred |
| 293 | 0x50f624 | (ram, 0xd436b0, 8) = indirect((ram, 0xd436b0, 8), (const, 0x980, 4)) | (ram, 0xd436b0, 8) | (ram, 0xd436b0, 8), (const, 0x980, 4) | inferred |
| 294 | 0x50f624 | (ram, 0xd436b8, 4) = indirect((ram, 0xd436b8, 4), (const, 0x980, 4)) | (ram, 0xd436b8, 4) | (ram, 0xd436b8, 4), (const, 0x980, 4) | inferred |
| 295 | 0x50f634 | branch((ram, 0x50fbb8, 1)) |  | (ram, 0x50fbb8, 1) | inferred |
| 296 | 0x50f640 | (ram, 0x324340, 8)((register, 0x4000, 8), (const, 0x1, 2)) |  | (ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2) | inferred |
| 297 | 0x50f640 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x96d, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x96d, 4) | inferred |
| 298 | 0x50f640 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x96d, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x96d, 4) | inferred |
| 299 | 0x50f640 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x96d, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x96d, 4) | inferred |
| 300 | 0x50f640 | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x4048, 8), (const, 0x96d, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4048, 8), (const, 0x96d, 4) | inferred |
| 301 | 0x50f640 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x96d, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x96d, 4) | inferred |
| 302 | 0x50f640 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x96d, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x96d, 4) | inferred |
| 303 | 0x50f640 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x96d, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x96d, 4) | inferred |
| 304 | 0x50f640 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x96d, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x96d, 4) | inferred |
| 305 | 0x50f640 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x96d, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x96d, 4) | inferred |
| 306 | 0x50f640 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x96d, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x96d, 4) | inferred |
| 307 | 0x50f640 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x96d, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x96d, 4) | inferred |
| 308 | 0x50f640 | (ram, 0xb001c8, 4) = indirect((ram, 0xb001c8, 4), (const, 0x96d, 4)) | (ram, 0xb001c8, 4) | (ram, 0xb001c8, 4), (const, 0x96d, 4) | inferred |
| 309 | 0x50f640 | (ram, 0xb001cc, 4) = indirect((ram, 0xb001cc, 4), (const, 0x96d, 4)) | (ram, 0xb001cc, 4) | (ram, 0xb001cc, 4), (const, 0x96d, 4) | inferred |
| 310 | 0x50f640 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x96d, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x96d, 4) | inferred |
| 311 | 0x50f640 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x96d, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x96d, 4) | inferred |
| 312 | 0x50f640 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x96d, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x96d, 4) | inferred |
| 313 | 0x50f640 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x96d, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x96d, 4) | inferred |
| 314 | 0x50f640 | (ram, 0xd436b0, 8) = indirect((ram, 0xd436b0, 8), (const, 0x96d, 4)) | (ram, 0xd436b0, 8) | (ram, 0xd436b0, 8), (const, 0x96d, 4) | inferred |
| 315 | 0x50f640 | (ram, 0xd436b8, 4) = indirect((ram, 0xd436b8, 4), (const, 0x96d, 4)) | (ram, 0xd436b8, 4) | (ram, 0xd436b8, 4), (const, 0x96d, 4) | inferred |
| 316 | 0x50f650 | (unique, 0x10000dfc, 4) = float_sqrt((unique, 0x10000df8, 4)) | (unique, 0x10000dfc, 4) | (unique, 0x10000df8, 4) | inferred |
| 317 | 0x50f650 | (unique, 0x10000df8, 4) = cast((ram, 0xb001ac, 4)) | (unique, 0x10000df8, 4) | (ram, 0xb001ac, 4) | inferred |
| 318 | 0x50f650 | (register, 0x5000, 4) = cast((unique, 0x10000dfc, 4)) | (register, 0x5000, 4) | (unique, 0x10000dfc, 4) | inferred |
| 319 | 0x50f658 | branch((ram, 0x50fbbc, 1)) |  | (ram, 0x50fbbc, 1) | inferred |
| 320 | 0x50f664 | (ram, 0x324340, 8)((register, 0x4000, 8), (const, 0x2, 2)) |  | (ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2) | inferred |
| 321 | 0x50f664 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x939, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x939, 4) | inferred |
| 322 | 0x50f664 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x939, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x939, 4) | inferred |
| 323 | 0x50f664 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x939, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x939, 4) | inferred |
| 324 | 0x50f664 | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x4048, 8), (const, 0x939, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4048, 8), (const, 0x939, 4) | inferred |
| 325 | 0x50f664 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x939, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x939, 4) | inferred |
| 326 | 0x50f664 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x939, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x939, 4) | inferred |
| 327 | 0x50f664 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x939, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x939, 4) | inferred |
| 328 | 0x50f664 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x939, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x939, 4) | inferred |
| 329 | 0x50f664 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x939, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x939, 4) | inferred |
| 330 | 0x50f664 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x939, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x939, 4) | inferred |
| 331 | 0x50f664 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x939, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x939, 4) | inferred |
| 332 | 0x50f664 | (ram, 0xb001c8, 4) = indirect((ram, 0xb001c8, 4), (const, 0x939, 4)) | (ram, 0xb001c8, 4) | (ram, 0xb001c8, 4), (const, 0x939, 4) | inferred |
| 333 | 0x50f664 | (ram, 0xb001cc, 4) = indirect((ram, 0xb001cc, 4), (const, 0x939, 4)) | (ram, 0xb001cc, 4) | (ram, 0xb001cc, 4), (const, 0x939, 4) | inferred |
| 334 | 0x50f664 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x939, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x939, 4) | inferred |
| 335 | 0x50f664 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x939, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x939, 4) | inferred |
| 336 | 0x50f664 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x939, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x939, 4) | inferred |
| 337 | 0x50f664 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x939, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x939, 4) | inferred |
| 338 | 0x50f664 | (ram, 0xd436b0, 8) = indirect((ram, 0xd436b0, 8), (const, 0x939, 4)) | (ram, 0xd436b0, 8) | (ram, 0xd436b0, 8), (const, 0x939, 4) | inferred |
| 339 | 0x50f664 | (ram, 0xd436b8, 4) = indirect((ram, 0xd436b8, 4), (const, 0x939, 4)) | (ram, 0xd436b8, 4) | (ram, 0xd436b8, 4), (const, 0x939, 4) | inferred |
| 340 | 0x50f664 | (unique, 0x10000be8, 4) = copy((ram, 0xb001ac, 4)) | (unique, 0x10000be8, 4) | (ram, 0xb001ac, 4) | inferred |
| 341 | 0x50f664 | (unique, 0x10000bf4, 4) = copy((ram, 0xb001b0, 4)) | (unique, 0x10000bf4, 4) | (ram, 0xb001b0, 4) | inferred |
| 342 | 0x50f674 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 343 | 0x50f674 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x94a, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x94a, 4) | inferred |
| 344 | 0x50f674 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x94a, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x94a, 4) | inferred |
| 345 | 0x50f674 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x94a, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x94a, 4) | inferred |
| 346 | 0x50f674 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x94a, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x94a, 4) | inferred |
| 347 | 0x50f674 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x94a, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x94a, 4) | inferred |
| 348 | 0x50f674 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x94a, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x94a, 4) | inferred |
| 349 | 0x50f674 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x94a, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x94a, 4) | inferred |
| 350 | 0x50f674 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x94a, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x94a, 4) | inferred |
| 351 | 0x50f674 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x94a, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x94a, 4) | inferred |
| 352 | 0x50f674 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x94a, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x94a, 4) | inferred |
| 353 | 0x50f674 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x94a, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x94a, 4) | inferred |
| 354 | 0x50f674 | (ram, 0xb001c8, 4) = indirect((ram, 0xb001c8, 4), (const, 0x94a, 4)) | (ram, 0xb001c8, 4) | (ram, 0xb001c8, 4), (const, 0x94a, 4) | inferred |
| 355 | 0x50f674 | (ram, 0xb001cc, 4) = indirect((ram, 0xb001cc, 4), (const, 0x94a, 4)) | (ram, 0xb001cc, 4) | (ram, 0xb001cc, 4), (const, 0x94a, 4) | inferred |
| 356 | 0x50f674 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x94a, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x94a, 4) | inferred |
| 357 | 0x50f674 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x94a, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x94a, 4) | inferred |
| 358 | 0x50f674 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x94a, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x94a, 4) | inferred |
| 359 | 0x50f674 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x94a, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x94a, 4) | inferred |
| 360 | 0x50f674 | (ram, 0xd436b0, 8) = indirect((ram, 0xd436b0, 8), (const, 0x94a, 4)) | (ram, 0xd436b0, 8) | (ram, 0xd436b0, 8), (const, 0x94a, 4) | inferred |
| 361 | 0x50f674 | (ram, 0xd436b8, 4) = indirect((ram, 0xd436b8, 4), (const, 0x94a, 4)) | (ram, 0xd436b8, 4) | (ram, 0xd436b8, 4), (const, 0x94a, 4) | inferred |
| 362 | 0x50f680 | (register, 0x5020, 4) = int2float((register, 0x4000, 4)) | (register, 0x5020, 4) | (register, 0x4000, 4) | inferred |
| 363 | 0x50f684 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x30000000, 4) | inferred |
| 364 | 0x50f688 | (register, 0x5020, 4) = float_sub((unique, 0x10000de8, 4), (unique, 0x10000dec, 4)) | (register, 0x5020, 4) | (unique, 0x10000de8, 4), (unique, 0x10000dec, 4) | inferred |
| 365 | 0x50f688 | (unique, 0x10000de8, 4) = cast((unique, 0x10000bf4, 4)) | (unique, 0x10000de8, 4) | (unique, 0x10000bf4, 4) | inferred |
| 366 | 0x50f688 | (unique, 0x10000dec, 4) = cast((unique, 0x10000be8, 4)) | (unique, 0x10000dec, 4) | (unique, 0x10000be8, 4) | inferred |
| 367 | 0x50f68c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 368 | 0x50f68c | (unique, 0x10000df4, 4) = float_add((unique, 0x10000df0, 4), (unique, 0x176400, 4)) | (unique, 0x10000df4, 4) | (unique, 0x10000df0, 4), (unique, 0x176400, 4) | inferred |
| 369 | 0x50f68c | (unique, 0x10000df0, 4) = cast((unique, 0x10000be8, 4)) | (unique, 0x10000df0, 4) | (unique, 0x10000be8, 4) | inferred |
| 370 | 0x50f68c | (register, 0x5000, 4) = cast((unique, 0x10000df4, 4)) | (register, 0x5000, 4) | (unique, 0x10000df4, 4) | inferred |
| 371 | 0x50f694 | branch((ram, 0x50fbbc, 1)) |  | (ram, 0x50fbbc, 1) | inferred |
| 372 | 0x50f6a0 | (ram, 0x324340, 8)((register, 0x4000, 8), (const, 0x2, 2)) |  | (ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2) | inferred |
| 373 | 0x50f6a0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x8fd, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x8fd, 4) | inferred |
| 374 | 0x50f6a0 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x8fd, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x8fd, 4) | inferred |
| 375 | 0x50f6a0 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x8fd, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x8fd, 4) | inferred |
| 376 | 0x50f6a0 | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x4048, 8), (const, 0x8fd, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4048, 8), (const, 0x8fd, 4) | inferred |
| 377 | 0x50f6a0 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x8fd, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x8fd, 4) | inferred |
| 378 | 0x50f6a0 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x8fd, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x8fd, 4) | inferred |
| 379 | 0x50f6a0 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x8fd, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x8fd, 4) | inferred |
| 380 | 0x50f6a0 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x8fd, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x8fd, 4) | inferred |
| 381 | 0x50f6a0 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x8fd, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x8fd, 4) | inferred |
| 382 | 0x50f6a0 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x8fd, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x8fd, 4) | inferred |
| 383 | 0x50f6a0 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x8fd, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x8fd, 4) | inferred |
| 384 | 0x50f6a0 | (ram, 0xb001c8, 4) = indirect((ram, 0xb001c8, 4), (const, 0x8fd, 4)) | (ram, 0xb001c8, 4) | (ram, 0xb001c8, 4), (const, 0x8fd, 4) | inferred |
| 385 | 0x50f6a0 | (ram, 0xb001cc, 4) = indirect((ram, 0xb001cc, 4), (const, 0x8fd, 4)) | (ram, 0xb001cc, 4) | (ram, 0xb001cc, 4), (const, 0x8fd, 4) | inferred |
| 386 | 0x50f6a0 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x8fd, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x8fd, 4) | inferred |
| 387 | 0x50f6a0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x8fd, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x8fd, 4) | inferred |
| 388 | 0x50f6a0 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x8fd, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x8fd, 4) | inferred |
| 389 | 0x50f6a0 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x8fd, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x8fd, 4) | inferred |
| 390 | 0x50f6a0 | (ram, 0xd436b0, 8) = indirect((ram, 0xd436b0, 8), (const, 0x8fd, 4)) | (ram, 0xd436b0, 8) | (ram, 0xd436b0, 8), (const, 0x8fd, 4) | inferred |
| 391 | 0x50f6a0 | (ram, 0xd436b8, 4) = indirect((ram, 0xd436b8, 4), (const, 0x8fd, 4)) | (ram, 0xd436b8, 4) | (ram, 0xd436b8, 4), (const, 0x8fd, 4) | inferred |
| 392 | 0x50f6a0 | (unique, 0x10000bec, 4) = copy((ram, 0xb001ac, 4)) | (unique, 0x10000bec, 4) | (ram, 0xb001ac, 4) | inferred |
| 393 | 0x50f6a0 | (unique, 0x10000bf8, 4) = copy((ram, 0xb001b0, 4)) | (unique, 0x10000bf8, 4) | (ram, 0xb001b0, 4) | inferred |
| 394 | 0x50f6b0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 395 | 0x50f6b0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x90a, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x90a, 4) | inferred |
| 396 | 0x50f6b0 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x90a, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x90a, 4) | inferred |
| 397 | 0x50f6b0 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x90a, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x90a, 4) | inferred |
| 398 | 0x50f6b0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x90a, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x90a, 4) | inferred |
| 399 | 0x50f6b0 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x90a, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x90a, 4) | inferred |
| 400 | 0x50f6b0 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x90a, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x90a, 4) | inferred |
| 401 | 0x50f6b0 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x90a, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x90a, 4) | inferred |
| 402 | 0x50f6b0 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x90a, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x90a, 4) | inferred |
| 403 | 0x50f6b0 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x90a, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x90a, 4) | inferred |
| 404 | 0x50f6b0 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x90a, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x90a, 4) | inferred |
| 405 | 0x50f6b0 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x90a, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x90a, 4) | inferred |
| 406 | 0x50f6b0 | (ram, 0xb001c8, 4) = indirect((ram, 0xb001c8, 4), (const, 0x90a, 4)) | (ram, 0xb001c8, 4) | (ram, 0xb001c8, 4), (const, 0x90a, 4) | inferred |
| 407 | 0x50f6b0 | (ram, 0xb001cc, 4) = indirect((ram, 0xb001cc, 4), (const, 0x90a, 4)) | (ram, 0xb001cc, 4) | (ram, 0xb001cc, 4), (const, 0x90a, 4) | inferred |
| 408 | 0x50f6b0 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x90a, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x90a, 4) | inferred |
| 409 | 0x50f6b0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x90a, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x90a, 4) | inferred |
| 410 | 0x50f6b0 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x90a, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x90a, 4) | inferred |
| 411 | 0x50f6b0 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x90a, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x90a, 4) | inferred |
| 412 | 0x50f6b0 | (ram, 0xd436b0, 8) = indirect((ram, 0xd436b0, 8), (const, 0x90a, 4)) | (ram, 0xd436b0, 8) | (ram, 0xd436b0, 8), (const, 0x90a, 4) | inferred |
| 413 | 0x50f6b0 | (ram, 0xd436b8, 4) = indirect((ram, 0xd436b8, 4), (const, 0x90a, 4)) | (ram, 0xd436b8, 4) | (ram, 0xd436b8, 4), (const, 0x90a, 4) | inferred |
| 414 | 0x50f6bc | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 415 | 0x50f6c0 | (unique, 0x79a00, 4) = (unique, 0x10000bf8, 4) - (unique, 0x10000bec, 4) | (unique, 0x79a00, 4) | (unique, 0x10000bf8, 4), (unique, 0x10000bec, 4) | exact |
| 416 | 0x50f6c4 | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 417 | 0x50f6c8 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 418 | 0x50f6cc | (register, 0x5020, 4) = int2float((unique, 0x79a00, 4)) | (register, 0x5020, 4) | (unique, 0x79a00, 4) | inferred |
| 419 | 0x50f6d0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 420 | 0x50f6d4 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 421 | 0x50f6d8 | (unique, 0x23d00, 4) = (unique, 0x10000bec, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (unique, 0x10000bec, 4), (register, 0x4040, 4) | exact |
| 422 | 0x50f6e0 | branch((ram, 0x50fbbc, 1)) |  | (ram, 0x50fbbc, 1) | inferred |
| 423 | 0x50f6ec | (ram, 0x324340, 8)((register, 0x4000, 8), (const, 0x2, 2)) |  | (ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2) | inferred |
| 424 | 0x50f6ec | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x8be, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x8be, 4) | inferred |
| 425 | 0x50f6ec | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x8be, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x8be, 4) | inferred |
| 426 | 0x50f6ec | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x8be, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x8be, 4) | inferred |
| 427 | 0x50f6ec | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x4048, 8), (const, 0x8be, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4048, 8), (const, 0x8be, 4) | inferred |
| 428 | 0x50f6ec | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x8be, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x8be, 4) | inferred |
| 429 | 0x50f6ec | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x8be, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x8be, 4) | inferred |
| 430 | 0x50f6ec | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x8be, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x8be, 4) | inferred |
| 431 | 0x50f6ec | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x8be, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x8be, 4) | inferred |
| 432 | 0x50f6ec | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x8be, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x8be, 4) | inferred |
| 433 | 0x50f6ec | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x8be, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x8be, 4) | inferred |
| 434 | 0x50f6ec | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x8be, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x8be, 4) | inferred |
| 435 | 0x50f6ec | (ram, 0xb001c8, 4) = indirect((ram, 0xb001c8, 4), (const, 0x8be, 4)) | (ram, 0xb001c8, 4) | (ram, 0xb001c8, 4), (const, 0x8be, 4) | inferred |
| 436 | 0x50f6ec | (ram, 0xb001cc, 4) = indirect((ram, 0xb001cc, 4), (const, 0x8be, 4)) | (ram, 0xb001cc, 4) | (ram, 0xb001cc, 4), (const, 0x8be, 4) | inferred |
| 437 | 0x50f6ec | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x8be, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x8be, 4) | inferred |
| 438 | 0x50f6ec | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x8be, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x8be, 4) | inferred |
| 439 | 0x50f6ec | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x8be, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x8be, 4) | inferred |
| 440 | 0x50f6ec | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x8be, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x8be, 4) | inferred |
| 441 | 0x50f6ec | (ram, 0xd436b0, 8) = indirect((ram, 0xd436b0, 8), (const, 0x8be, 4)) | (ram, 0xd436b0, 8) | (ram, 0xd436b0, 8), (const, 0x8be, 4) | inferred |
| 442 | 0x50f6ec | (ram, 0xd436b8, 4) = indirect((ram, 0xd436b8, 4), (const, 0x8be, 4)) | (ram, 0xd436b8, 4) | (ram, 0xd436b8, 4), (const, 0x8be, 4) | inferred |
| 443 | 0x50f6fc | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (ram, 0xb001ac, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (ram, 0xb001ac, 4) | inferred |
| 444 | 0x50f6fc | if ((unique, 0x30c00, 1)) goto (ram, 0x5102d8, 1) |  | (ram, 0x5102d8, 1), (unique, 0x30c00, 1) | inferred |
| 445 | 0x50f70c | (unique, 0x50c00, 4) = int_right((unique, 0x10000ddc, 4), (const, 0x8, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000ddc, 4), (const, 0x8, 4) | inferred |
| 446 | 0x50f70c | (register, 0x4048, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4048, 8) | (unique, 0x50c00, 4) | inferred |
| 447 | 0x50f70c | (register, 0x4048, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4048, 8) | (unique, 0x50c00, 4) | inferred |
| 448 | 0x50f70c | (register, 0x4048, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4048, 8) | (unique, 0x50c00, 4) | inferred |
| 449 | 0x50f70c | (unique, 0x10000ddc, 4) = cast((ram, 0xb001ac, 4)) | (unique, 0x10000ddc, 4) | (ram, 0xb001ac, 4) | inferred |
| 450 | 0x50f710 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 451 | 0x50f710 | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bc0, 8), (const, 0x8, 8) | inferred |
| 452 | 0x50f714 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 453 | 0x50f714 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 454 | 0x50f718 | (unique, 0x9400, 4) = int_and((ram, 0xb001ac, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (ram, 0xb001ac, 4), (const, 0xff, 4) | inferred |
| 455 | 0x50f718 | (register, 0x108, 1) = int_equal((register, 0x4060, 4), (unique, 0x9400, 4)) | (register, 0x108, 1) | (register, 0x4060, 4), (unique, 0x9400, 4) | inferred |
| 456 | 0x50f718 | (register, 0x4060, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4060, 4) | (unique, 0x4a300, 1) | inferred |
| 457 | 0x50f71c | if ((register, 0x108, 1)) goto (ram, 0x5102d8, 1) |  | (ram, 0x5102d8, 1), (register, 0x108, 1) | inferred |
| 458 | 0x50f720 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100006ed, 8) | exact |
| 459 | 0x50f720 | (unique, 0x100006ed, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x0, 8)) | (unique, 0x100006ed, 8) | (ram, 0xcc3bc0, 8), (const, 0x0, 8) | inferred |
| 460 | 0x50f728 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 461 | 0x50f72c | (register, 0x4058, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0xc68, 8)) | (register, 0x4058, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0xc68, 8) | inferred |
| 462 | 0x50f730 | (unique, 0x31600, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 463 | 0x50f730 | if ((unique, 0x31600, 1)) goto (ram, 0x5102dc, 1) |  | (ram, 0x5102dc, 1), (unique, 0x31600, 1) | inferred |
| 464 | 0x50f740 | *((unique, 0x10000de0, 8)) = (ram, 0xb001b0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000de0, 8), (ram, 0xb001b0, 4) | exact |
| 465 | 0x50f740 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x8f8, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x8f8, 4) | inferred |
| 466 | 0x50f740 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x8f8, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x8f8, 4) | inferred |
| 467 | 0x50f740 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x8f8, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x8f8, 4) | inferred |
| 468 | 0x50f740 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x8f8, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x8f8, 4) | inferred |
| 469 | 0x50f740 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x8f8, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x8f8, 4) | inferred |
| 470 | 0x50f740 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x8f8, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x8f8, 4) | inferred |
| 471 | 0x50f740 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x8f8, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x8f8, 4) | inferred |
| 472 | 0x50f740 | (ram, 0xb001c8, 4) = indirect((ram, 0xb001c8, 4), (const, 0x8f8, 4)) | (ram, 0xb001c8, 4) | (ram, 0xb001c8, 4), (const, 0x8f8, 4) | inferred |
| 473 | 0x50f740 | (ram, 0xb001cc, 4) = indirect((ram, 0xb001cc, 4), (const, 0x8f8, 4)) | (ram, 0xb001cc, 4) | (ram, 0xb001cc, 4), (const, 0x8f8, 4) | inferred |
| 474 | 0x50f740 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x8f8, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x8f8, 4) | inferred |
| 475 | 0x50f740 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x8f8, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x8f8, 4) | inferred |
| 476 | 0x50f740 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x8f8, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x8f8, 4) | inferred |
| 477 | 0x50f740 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x8f8, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x8f8, 4) | inferred |
| 478 | 0x50f740 | (ram, 0xd436b0, 8) = indirect((ram, 0xd436b0, 8), (const, 0x8f8, 4)) | (ram, 0xd436b0, 8) | (ram, 0xd436b0, 8), (const, 0x8f8, 4) | inferred |
| 479 | 0x50f740 | (ram, 0xd436b8, 4) = indirect((ram, 0xd436b8, 4), (const, 0x8f8, 4)) | (ram, 0xd436b8, 4) | (ram, 0xd436b8, 4), (const, 0x8f8, 4) | inferred |
| 480 | 0x50f740 | (unique, 0x1000097b, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0xc68, 8)) | (unique, 0x1000097b, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0xc68, 8) | inferred |
| 481 | 0x50f740 | (unique, 0x10000983, 8) = ptrsub((unique, 0x1000097b, 8), (const, 0x0, 8)) | (unique, 0x10000983, 8) | (unique, 0x1000097b, 8), (const, 0x0, 8) | inferred |
| 482 | 0x50f740 | (unique, 0xc000, 8) = ptradd((unique, 0x10000983, 8), (const, 0x684, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x10000983, 8), (const, 0x684, 8), (const, 0x1, 8) | inferred |
| 483 | 0x50f740 | (unique, 0x10000de0, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000de0, 8) | (unique, 0xc000, 8) | inferred |
| 484 | 0x50f744 | branch((ram, 0x5102dc, 1)) |  | (ram, 0x5102dc, 1) | inferred |
| 485 | 0x50f750 | (ram, 0x324340, 8)((register, 0x4000, 8), (const, 0x1, 2)) |  | (ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2) | inferred |
| 486 | 0x50f750 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x89b, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x89b, 4) | inferred |
| 487 | 0x50f750 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x89b, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x89b, 4) | inferred |
| 488 | 0x50f750 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x89b, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x89b, 4) | inferred |
| 489 | 0x50f750 | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x4048, 8), (const, 0x89b, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4048, 8), (const, 0x89b, 4) | inferred |
| 490 | 0x50f750 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x89b, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x89b, 4) | inferred |
| 491 | 0x50f750 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x89b, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x89b, 4) | inferred |
| 492 | 0x50f750 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x89b, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x89b, 4) | inferred |
| 493 | 0x50f750 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x89b, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x89b, 4) | inferred |
| 494 | 0x50f750 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x89b, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x89b, 4) | inferred |
| 495 | 0x50f750 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x89b, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x89b, 4) | inferred |
| 496 | 0x50f750 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x89b, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x89b, 4) | inferred |
| 497 | 0x50f750 | (ram, 0xb001c8, 4) = indirect((ram, 0xb001c8, 4), (const, 0x89b, 4)) | (ram, 0xb001c8, 4) | (ram, 0xb001c8, 4), (const, 0x89b, 4) | inferred |
| 498 | 0x50f750 | (ram, 0xb001cc, 4) = indirect((ram, 0xb001cc, 4), (const, 0x89b, 4)) | (ram, 0xb001cc, 4) | (ram, 0xb001cc, 4), (const, 0x89b, 4) | inferred |
| 499 | 0x50f750 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x89b, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x89b, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -224 | local_e0 | undefined1 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined1 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined1 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined1 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined1 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined1 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined1 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined1 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -148 | local_94 | undefined1 | local | 0 | 0 | 0 |
| -147 | local_93 | undefined1 | local | 0 | 0 | 0 |
| -146 | local_92 | undefined1 | local | 0 | 0 | 0 |
| -145 | local_91 | undefined1 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 144 | **Edges:** 238

```mermaid
flowchart TD
    BB0["Block 0\n0x50f46c\n0x50f4bc"]
    BB1["Block 1\n0x51015c\n0x510194"]
    BB2["Block 2\n0x510154\n0x510158"]
    BB3["Block 3\n0x51014c\n0x510150"]
    BB4["Block 4\n0x510074\n0x51009c"]
    BB5["Block 5\n0x5100a0\n0x5100a8"]
    BB6["Block 6\n0x5100ac\n0x510148"]
    BB7["Block 7\n0x510014\n0x51002c"]
    BB8["Block 8\n0x510030\n0x510044"]
    BB9["Block 9\n0x510048\n0x510064"]
    BB10["Block 10\n0x510068\n0x510070"]
    BB11["Block 11\n0x50ffc0\n0x50ffd8"]
    BB12["Block 12\n0x50ffdc\n0x50fff0"]
    BB13["Block 13\n0x50fff4\n0x510010"]
    BB14["Block 14\n0x50ff64\n0x50ff7c"]
    BB15["Block 15\n0x50ff80\n0x50ff94"]
    BB16["Block 16\n0x50ff98\n0x50ffb0"]
    BB17["Block 17\n0x50ff18\n0x50ff30"]
    BB18["Block 18\n0x50ff34\n0x50ff50"]
    BB19["Block 19\n0x510248\n0x510248"]
    BB20["Block 20\n0x50ff54\n0x50ff60"]
    BB21["Block 21\n0x51024c\n0x51026c"]
    BB22["Block 22\n0x510360\n0x510360"]
    BB23["Block 23\n0x510270\n0x510274"]
    BB24["Block 24\n0x510278\n0x510294"]
    BB25["Block 25\n0x510294\n0x510294"]
    BB26["Block 26\n0x510294\n0x5102a0"]
    BB27["Block 27\n0x5102a4\n0x5102a4"]
    BB28["Block 28\n0x510364\n0x51036c"]
    BB29["Block 29\n0x50fee4\n0x50ff14"]
    BB30["Block 30\n0x50fe88\n0x50fee0"]
    BB31["Block 31\n0x50fe54\n0x50fe84"]
    BB32["Block 32\n0x50fe2c\n0x50fe50"]
    BB33["Block 33\n0x50fd14\n0x50fd50"]
    BB34["Block 34\n0x50fd54\n0x50fd58"]
    BB35["Block 35\n0x50fd5c\n0x50fd68"]
    BB36["Block 36\n0x50fd6c\n0x50fd70"]
    BB37["Block 37\n0x50fd74\n0x50fd80"]
    BB38["Block 38\n0x50fd84\n0x50fd88"]
    BB39["Block 39\n0x50fd8c\n0x50fd98"]
    BB40["Block 40\n0x50fd9c\n0x50fda0"]
    BB41["Block 41\n0x50fda4\n0x50fdb0"]
    BB42["Block 42\n0x50fdb4\n0x50fdb8"]
    BB43["Block 43\n0x50fdbc\n0x50fdc8"]
    BB44["Block 44\n0x50fdcc\n0x50fdd0"]
    BB45["Block 45\n0x50fdd4\n0x50fde0"]
    BB46["Block 46\n0x50fde4\n0x50fde8"]
    BB47["Block 47\n0x50fdec\n0x50fdf8"]
    BB48["Block 48\n0x50fdfc\n0x50fe00"]
    BB49["Block 49\n0x50fe04\n0x50fe28"]
    BB50["Block 50\n0x50ffb4\n0x50ffbc"]
    BB51["Block 51\n0x50fcc0\n0x50fcd8"]
    BB52["Block 52\n0x50fcdc\n0x50fcf8"]
    BB53["Block 53\n0x510204\n0x51020c"]
    BB54["Block 54\n0x50fcfc\n0x50fd0c"]
    BB55["Block 55\n0x510210\n0x51022c"]
    BB56["Block 56\n0x5102ac\n0x5102b4"]
    BB57["Block 57\n0x510230\n0x510240"]
    BB58["Block 58\n0x5102b4\n0x5102b4"]
    BB59["Block 59\n0x5102b8\n0x5102bc"]
    BB60["Block 60\n0x5102c0\n0x5102c4"]
    BB61["Block 61\n0x5102c8\n0x5102c8"]
    BB62["Block 62\n0x50fc9c\n0x50fcbc"]
    BB63["Block 63\n0x50fc8c\n0x50fc8c"]
    BB64["Block 64\n0x50fc84\n0x50fc88"]
    BB65["Block 65\n0x50fc90\n0x50fc98"]
    BB66["Block 66\n0x50fc34\n0x50fc4c"]
    BB67["Block 67\n0x50fc14\n0x50fc30"]
    BB68["Block 68\n0x50fc50\n0x50fc6c"]
    BB69["Block 69\n0x50fc6c\n0x50fc6c"]
    BB70["Block 70\n0x50fc70\n0x50fc74"]
    BB71["Block 71\n0x50fc74\n0x50fc74"]
    BB72["Block 72\n0x50fc78\n0x50fc80"]
    BB73["Block 73\n0x50fbcc\n0x50fc10"]
    BB74["Block 74\n0x50fb7c\n0x50fbb0"]
    BB75["Block 75\n0x50fb40\n0x50fb78"]
    BB76["Block 76\n0x50fbb4\n0x50fbb4"]
    BB77["Block 77\n0x50faf8\n0x50fb3c"]
    BB78["Block 78\n0x50fa40\n0x50fa58"]
    BB79["Block 79\n0x50fa5c\n0x50fa78"]
    BB80["Block 80\n0x5101b0\n0x5101b8"]
    BB81["Block 81\n0x50fa7c\n0x50fa8c"]
    BB82["Block 82\n0x5101b8\n0x5101b8"]
    BB83["Block 83\n0x5101bc\n0x5101c4"]
    BB84["Block 84\n0x510370\n0x510390"]
    BB85["Block 85\n0x510394\n0x510398"]
    BB86["Block 86\n0x5101c8\n0x5101f4"]
    BB87["Block 87\n0x5101f4\n0x5101f4"]
    BB88["Block 88\n0x5101f4\n0x510200"]
    BB89["Block 89\n0x50fa90\n0x50faf4"]
    BB90["Block 90\n0x50fa0c\n0x50fa3c"]
    BB91["Block 91\n0x50f9a0\n0x50f9c8"]
    BB92["Block 92\n0x50f9cc\n0x50f9d8"]
    BB93["Block 93\n0x51039c\n0x5103a4"]
    BB94["Block 94\n0x50f9dc\n0x50f9f8"]
    BB95["Block 95\n0x5103a8\n0x5103a8"]
    BB96["Block 96\n0x50f9fc\n0x50fa08"]
    BB97["Block 97\n0x5103b0\n0x5103b4"]
    BB98["Block 98\n0x50f950\n0x50f99c"]
    BB99["Block 99\n0x50f8f8\n0x50f910"]
    BB100["Block 100\n0x50f914\n0x50f930"]
    BB101["Block 101\n0x510198\n0x5101a0"]
    BB102["Block 102\n0x50f934\n0x50f944"]
    BB103["Block 103\n0x5101a4\n0x5101a4"]
    BB104["Block 104\n0x50f948\n0x50f94c"]
    BB105["Block 105\n0x5101a8\n0x5101ac"]
    BB106["Block 106\n0x50f8d8\n0x50f8f4"]
    BB107["Block 107\n0x50f8b8\n0x50f8d4"]
    BB108["Block 108\n0x50f81c\n0x50f834"]
    BB109["Block 109\n0x50f838\n0x50f84c"]
    BB110["Block 110\n0x50f850\n0x50f864"]
    BB111["Block 111\n0x50f868\n0x50f878"]
    BB112["Block 112\n0x50f87c\n0x50f8b4"]
    BB113["Block 113\n0x50f7d4\n0x50f818"]
    BB114["Block 114\n0x50f794\n0x50f7d0"]
    BB115["Block 115\n0x50f748\n0x50f790"]
    BB116["Block 116\n0x50f6e4\n0x50f6fc"]
    BB117["Block 117\n0x50f700\n0x50f71c"]
    BB118["Block 118\n0x50f720\n0x50f730"]
    BB119["Block 119\n0x50f734\n0x50f744"]
    BB120["Block 120\n0x50f698\n0x50f6e0"]
    BB121["Block 121\n0x50f65c\n0x50f694"]
    BB122["Block 122\n0x50f4c0\n0x50f4c8"]
    BB123["Block 123\n0x50f638\n0x50f658"]
    BB124["Block 124\n0x50f624\n0x50f634"]
    BB125["Block 125\n0x50f5e8\n0x50f608"]
    BB126["Block 126\n0x51031c\n0x51031c"]
    BB127["Block 127\n0x50f60c\n0x50f620"]
    BB128["Block 128\n0x510320\n0x51035c"]
    BB129["Block 129\n0x50f5e0\n0x50f5e4"]
    BB130["Block 130\n0x50f58c\n0x50f5c0"]
    BB131["Block 131\n0x50f5c4\n0x50f5c4"]
    BB132["Block 132\n0x50f5c8\n0x50f5cc"]
    BB133["Block 133\n0x51030c\n0x510318"]
    BB134["Block 134\n0x50f5d0\n0x50f5dc"]
    BB135["Block 135\n0x50f584\n0x50f588"]
    BB136["Block 136\n0x50f51c\n0x50f580"]
    BB137["Block 137\n0x50fbbc\n0x50fbc8"]
    BB138["Block 138\n0x50f4cc\n0x50f518"]
    BB139["Block 139\n0x5102d0\n0x5102d4"]
    BB140["Block 140\n0x5102d8\n0x5102d8"]
    BB141["Block 141\n0x5102dc\n0x5102e8"]
    BB142["Block 142\n0x5103b8\n0x5103b8"]
    BB143["Block 143\n0x5102ec\n0x510308"]
    BB0 -->|"switch case"| BB138
    BB0 -->|"switch case"| BB136
    BB0 -->|"switch case"| BB135
    BB0 -->|"switch case"| BB130
    BB0 -->|"switch case"| BB129
    BB0 -->|"switch case"| BB125
    BB0 -->|"switch case"| BB124
    BB0 -->|"switch case"| BB123
    BB0 -->|"switch case"| BB122
    BB0 -->|"switch case"| BB121
    BB0 -->|"switch case"| BB120
    BB0 -->|"switch case"| BB116
    BB0 -->|"switch case"| BB115
    BB0 -->|"switch case"| BB114
    BB0 -->|"switch case"| BB113
    BB0 -->|"switch case"| BB108
    BB0 -->|"switch case"| BB107
    BB0 -->|"switch case"| BB106
    BB0 -->|"switch case"| BB99
    BB0 -->|"switch case"| BB98
    BB0 -->|"switch case"| BB91
    BB0 -->|"switch case"| BB141
    BB0 -->|"switch case"| BB90
    BB0 -->|"switch case"| BB78
    BB0 -->|"switch case"| BB77
    BB0 -->|"switch case"| BB75
    BB0 -->|"switch case"| BB74
    BB0 -->|"switch case"| BB73
    BB0 -->|"switch case"| BB67
    BB0 -->|"switch case"| BB66
    BB0 -->|"switch case"| BB64
    BB0 -->|"switch case"| BB63
    BB0 -->|"switch case"| BB62
    BB0 -->|"switch case"| BB51
    BB0 -->|"switch case"| BB33
    BB0 -->|"switch case"| BB32
    BB0 -->|"switch case"| BB31
    BB0 -->|"switch case"| BB30
    BB0 -->|"switch case"| BB29
    BB0 -->|"switch case"| BB17
    BB0 -->|"switch case"| BB14
    BB0 -->|"switch case"| BB11
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB1 -->|"fallthrough"| BB139
    BB2 -->|"fallthrough"| BB140
    BB3 -->|"fallthrough"| BB140
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB140
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB140
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB140
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB139
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB50
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB28
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB24
    BB28 -->|"fallthrough"| BB141
    BB29 -->|"fallthrough"| BB141
    BB30 -->|"fallthrough"| BB141
    BB31 -->|"fallthrough"| BB139
    BB32 -->|"fallthrough"| BB139
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"fallthrough"| BB140
    BB51 -->|"branch false"| BB52
    BB51 -->|"branch true"| BB53
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB56
    BB53 -->|"branch true"| BB55
    BB54 -->|"branch false"| BB55
    BB54 -->|"branch true"| BB56
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB58
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB59
    BB58 -->|"branch true"| BB61
    BB59 -->|"branch false"| BB60
    BB59 -->|"branch true"| BB61
    BB60 -->|"fallthrough"| BB139
    BB61 -->|"fallthrough"| BB139
    BB62 -->|"fallthrough"| BB140
    BB63 -->|"fallthrough"| BB65
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"fallthrough"| BB140
    BB66 -->|"fallthrough"| BB68
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB69
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"branch false"| BB72
    BB70 -->|"branch true"| BB71
    BB71 -->|"fallthrough"| BB72
    BB72 -->|"fallthrough"| BB140
    BB73 -->|"fallthrough"| BB141
    BB74 -->|"fallthrough"| BB76
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"fallthrough"| BB137
    BB77 -->|"fallthrough"| BB141
    BB78 -->|"branch false"| BB79
    BB78 -->|"branch true"| BB80
    BB79 -->|"branch false"| BB81
    BB79 -->|"branch true"| BB80
    BB80 -->|"fallthrough"| BB82
    BB81 -->|"fallthrough"| BB82
    BB82 -->|"branch false"| BB89
    BB82 -->|"branch true"| BB83
    BB83 -->|"branch false"| BB84
    BB83 -->|"branch true"| BB86
    BB84 -->|"branch false"| BB141
    BB84 -->|"branch true"| BB85
    BB85 -->|"fallthrough"| BB141
    BB86 -->|"branch false"| BB88
    BB86 -->|"branch true"| BB88
    BB87 -->|"fallthrough"| BB88
    BB88 -->|"fallthrough"| BB141
    BB89 -->|"fallthrough"| BB140
    BB90 -->|"fallthrough"| BB141
    BB91 -->|"branch false"| BB140
    BB91 -->|"branch true"| BB92
    BB92 -->|"branch false"| BB94
    BB92 -->|"branch true"| BB93
    BB93 -->|"fallthrough"| BB97
    BB94 -->|"branch false"| BB95
    BB94 -->|"branch true"| BB96
    BB95 -->|"fallthrough"| BB97
    BB96 -->|"fallthrough"| BB97
    BB97 -->|"fallthrough"| BB140
    BB98 -->|"fallthrough"| BB140
    BB99 -->|"branch false"| BB100
    BB99 -->|"branch true"| BB101
    BB100 -->|"branch false"| BB102
    BB100 -->|"branch true"| BB101
    BB101 -->|"branch false"| BB104
    BB101 -->|"branch true"| BB103
    BB102 -->|"branch false"| BB103
    BB102 -->|"branch true"| BB104
    BB103 -->|"fallthrough"| BB105
    BB104 -->|"fallthrough"| BB105
    BB105 -->|"fallthrough"| BB140
    BB106 -->|"fallthrough"| BB140
    BB107 -->|"fallthrough"| BB139
    BB108 -->|"branch false"| BB110
    BB108 -->|"branch true"| BB109
    BB109 -->|"fallthrough"| BB110
    BB110 -->|"branch false"| BB112
    BB110 -->|"branch true"| BB111
    BB111 -->|"fallthrough"| BB112
    BB112 -->|"fallthrough"| BB137
    BB113 -->|"fallthrough"| BB139
    BB114 -->|"fallthrough"| BB140
    BB115 -->|"fallthrough"| BB140
    BB116 -->|"branch false"| BB140
    BB116 -->|"branch true"| BB117
    BB117 -->|"branch false"| BB140
    BB117 -->|"branch true"| BB118
    BB118 -->|"branch false"| BB141
    BB118 -->|"branch true"| BB119
    BB119 -->|"fallthrough"| BB141
    BB120 -->|"fallthrough"| BB137
    BB121 -->|"fallthrough"| BB137
    BB122 -->|"fallthrough"| BB140
    BB123 -->|"fallthrough"| BB137
    BB124 -->|"fallthrough"| BB137
    BB125 -->|"branch false"| BB127
    BB125 -->|"branch true"| BB126
    BB126 -->|"fallthrough"| BB128
    BB127 -->|"fallthrough"| BB128
    BB128 -->|"fallthrough"| BB140
    BB129 -->|"fallthrough"| BB141
    BB130 -->|"branch false"| BB132
    BB130 -->|"branch true"| BB131
    BB131 -->|"fallthrough"| BB132
    BB132 -->|"branch false"| BB134
    BB132 -->|"branch true"| BB133
    BB133 -->|"fallthrough"| BB141
    BB134 -->|"fallthrough"| BB140
    BB135 -->|"fallthrough"| BB140
    BB136 -->|"fallthrough"| BB137
    BB137 -->|"fallthrough"| BB140
    BB138 -->|"fallthrough"| BB139
    BB139 -->|"fallthrough"| BB140
    BB140 -->|"fallthrough"| BB141
    BB141 -->|"branch false"| BB142
    BB141 -->|"branch true"| BB143
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x50f46c | 0x50f4bc | 0 | 47 |
| 1 | 0x51015c | 0x510194 | 1 | 1 |
| 2 | 0x510154 | 0x510158 | 1 | 1 |
| 3 | 0x51014c | 0x510150 | 1 | 1 |
| 4 | 0x510074 | 0x51009c | 1 | 2 |
| 5 | 0x5100a0 | 0x5100a8 | 1 | 1 |
| 6 | 0x5100ac | 0x510148 | 2 | 1 |
| 7 | 0x510014 | 0x51002c | 1 | 2 |
| 8 | 0x510030 | 0x510044 | 1 | 1 |
| 9 | 0x510048 | 0x510064 | 2 | 2 |
| 10 | 0x510068 | 0x510070 | 1 | 1 |
| 11 | 0x50ffc0 | 0x50ffd8 | 1 | 2 |
| 12 | 0x50ffdc | 0x50fff0 | 1 | 1 |
| 13 | 0x50fff4 | 0x510010 | 2 | 1 |
| 14 | 0x50ff64 | 0x50ff7c | 1 | 2 |
| 15 | 0x50ff80 | 0x50ff94 | 1 | 1 |
| 16 | 0x50ff98 | 0x50ffb0 | 2 | 1 |
| 17 | 0x50ff18 | 0x50ff30 | 1 | 2 |
| 18 | 0x50ff34 | 0x50ff50 | 1 | 2 |
| 19 | 0x510248 | 0x510248 | 2 | 1 |
| 20 | 0x50ff54 | 0x50ff60 | 1 | 1 |
| 21 | 0x51024c | 0x51026c | 2 | 2 |
| 22 | 0x510360 | 0x510360 | 1 | 1 |
| 23 | 0x510270 | 0x510274 | 1 | 1 |
| 24 | 0x510278 | 0x510294 | 2 | 2 |
| 25 | 0x510294 | 0x510294 | 1 | 1 |
| 26 | 0x510294 | 0x5102a0 | 2 | 2 |
| 27 | 0x5102a4 | 0x5102a4 | 1 | 2 |
| 28 | 0x510364 | 0x51036c | 3 | 1 |
| 29 | 0x50fee4 | 0x50ff14 | 1 | 1 |
| 30 | 0x50fe88 | 0x50fee0 | 1 | 1 |
| 31 | 0x50fe54 | 0x50fe84 | 1 | 1 |
| 32 | 0x50fe2c | 0x50fe50 | 1 | 1 |
| 33 | 0x50fd14 | 0x50fd50 | 1 | 2 |
| 34 | 0x50fd54 | 0x50fd58 | 1 | 1 |
| 35 | 0x50fd5c | 0x50fd68 | 2 | 2 |
| 36 | 0x50fd6c | 0x50fd70 | 1 | 1 |
| 37 | 0x50fd74 | 0x50fd80 | 2 | 2 |
| 38 | 0x50fd84 | 0x50fd88 | 1 | 1 |
| 39 | 0x50fd8c | 0x50fd98 | 2 | 2 |
| 40 | 0x50fd9c | 0x50fda0 | 1 | 1 |
| 41 | 0x50fda4 | 0x50fdb0 | 2 | 2 |
| 42 | 0x50fdb4 | 0x50fdb8 | 1 | 1 |
| 43 | 0x50fdbc | 0x50fdc8 | 2 | 2 |
| 44 | 0x50fdcc | 0x50fdd0 | 1 | 1 |
| 45 | 0x50fdd4 | 0x50fde0 | 2 | 2 |
| 46 | 0x50fde4 | 0x50fde8 | 1 | 1 |
| 47 | 0x50fdec | 0x50fdf8 | 2 | 2 |
| 48 | 0x50fdfc | 0x50fe00 | 1 | 1 |
| 49 | 0x50fe04 | 0x50fe28 | 2 | 1 |
| 50 | 0x50ffb4 | 0x50ffbc | 2 | 1 |
| 51 | 0x50fcc0 | 0x50fcd8 | 1 | 2 |
| 52 | 0x50fcdc | 0x50fcf8 | 1 | 2 |
| 53 | 0x510204 | 0x51020c | 2 | 2 |
| 54 | 0x50fcfc | 0x50fd0c | 1 | 2 |
| 55 | 0x510210 | 0x51022c | 2 | 2 |
| 56 | 0x5102ac | 0x5102b4 | 3 | 1 |
| 57 | 0x510230 | 0x510240 | 1 | 1 |
| 58 | 0x5102b4 | 0x5102b4 | 2 | 2 |
| 59 | 0x5102b8 | 0x5102bc | 1 | 2 |
| 60 | 0x5102c0 | 0x5102c4 | 1 | 1 |
| 61 | 0x5102c8 | 0x5102c8 | 2 | 1 |
| 62 | 0x50fc9c | 0x50fcbc | 1 | 1 |
| 63 | 0x50fc8c | 0x50fc8c | 1 | 1 |
| 64 | 0x50fc84 | 0x50fc88 | 1 | 1 |

---

[Next part →](CRunningScript_ProcessCommands500To599_0x50f46c_2.md)