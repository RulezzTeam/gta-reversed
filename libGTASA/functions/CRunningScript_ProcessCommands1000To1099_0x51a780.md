_Part 1 of 2_ | [Next part](CRunningScript_ProcessCommands1000To1099_0x51a780_2.md)

---

# Function: `ProcessCommands1000To1099`

> **Qualified Name:** `CRunningScript::ProcessCommands1000To1099`

| Property | Value |
| -------- | ----- |
| **Address** | `0x51a780` |
| **Signature** | `Int8 ProcessCommands1000To1099(CRunningScript * this, Int32 CurrCommand)` |
| **Return Type** | `typedef Int8 char` |
| **Namespace** | `CRunningScript` |
| **Class** | `CRunningScript` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1004 |
| **Body Range** | `0x51a780` .. `0x51b72f` |

## Function Metadata

**Comment:**

script6.cpp:278
DWARF DIE: 6e4316
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Int8 ProcessCommands1000To1099(CRunningScript * this, Int32 CurrCommand)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x51a780
 * Qualified namespace: CRunningScript
 * Class / struct (namespace): CRunningScript
 * Signature: Int8 ProcessCommands1000To1099(CRunningScript * this, Int32 CurrCommand)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearSmallMessagesOnly @ 0x32efe0 | CMessages
 * CALLEE: CollectParameters @ 0x324340 | CRunningScript
 * CALLEE: CanPlayerStartMission @ 0x32eb00 | CPlayerPed
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: MakePlayerSafe @ 0x320e80 | CPlayerInfo
 * CALLEE: SetAllCarsCanBeDamaged @ 0x321050 | CWorld
 * CALLEE: ExtinguishCarFire @ 0x31ba70 | CVehicle
 * CALLEE: SetDrunkInputDelay @ 0x32e2d0 | CPad
 * CALLEE: Multiply3x3 @ 0x31b400 | (global)
 * CALLEE: GermanGame @ 0x32ab80 | CLocalisation
 * CALLEE: ClearMissionAudio @ 0x3269e0 | CAudioEngine
 * CALLEE: Suspend @ 0x326440 | CTimer
 * CALLEE: ChangeDir @ 0x3259f0 | CFileMgr
 * CALLEE: CheckMissionPackValidMenu @ 0x330180 | CMenuManager
 * CALLEE: SetDirMyDocuments @ 0x31d710 | CFileMgr
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * CALLEE: OpenFile @ 0x32d730 | CFileMgr
 * CALLEE: Seek @ 0x3268d0 | CFileMgr
 * CALLEE: ReadBytes @ 0x31d6f0 | CFileMgr
 * CALLEE: CloseFile @ 0x32f800 | CFileMgr
 * CALLEE: WipeLocalVariableMemoryForMissionScript @ 0x32b810 | CTheScripts
 * CALLEE: StartNewScript @ 0x32f2b0 | CTheScripts
 * CALLEE: ClearSkip @ 0x3216c0 | CGameLogic
 * CALLEE: SetDir @ 0x319540 | CFileMgr
 * CALLEE: Resume @ 0x32f900 | CTimer
 * CALLEE: SetNearClipScript @ 0x31fea0 | CCamera
 * CALLEE: RetuneRadio @ 0x32c0d0 | CAudioEngine
 * CALLEE: Metric @ 0x32a520 | CLocalisation
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: ClearPedsFromArea @ 0x326af0 | CWorld
 * CALLEE: SetStatValue @ 0x3257a0 | CStats
 * CALLEE: RegisterFastestTime @ 0x31ee10 | CStats
 * TYPE: float | float
 * TYPE: uint8 * | uint8
 * TYPE: CVehicle * | CVehicle
 * TYPE: long | long
 * TYPE: StorageType * | StorageType
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CTask * | CTask
 * TYPE: CPed * | CPed
 * TYPE: ulong | ulong
 * TYPE: undefined1[56] | undefined1[56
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
 * TYPE: bool | bool
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CRunningScript * | CRunningScript
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: CPad * | CPad
 * TYPE: int | int
 * TYPE: ushort | ushort
 * TYPE: uint | uint
 * TYPE: byte | byte
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* script6.cpp:278
   DWARF DIE: 6e4316
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Int8 ProcessCommands1000To1099(CRunningScript * this, Int32
   CurrCommand) */

Int8 __thiscall CRunningScript::ProcessCommands1000To1099(CRunningScript *this,Int32 CurrCommand)

{
  ushort uVar1;
  uint8 *puVar2;
  int32 offset;
  byte bVar3;
  byte bVar4;
  ushort uVar5;
  uint uVar6;
  bool LatestResult;
  Bool8 BVar7;
  bool8 bVar8;
  int32 iVar9;
  int iVar10;
  CPad *pCVar11;
  u_native uVar12;
  CRunningScript *pCVar13;
  CTask *pCVar14;
  Int16 Number;
  StorageType *pauVar15;
  long lVar16;
  StorageType *pauVar17;
  ulong uVar18;
  ulong uVar19;
  CPed *pPed;
  CVehicle *pCVar20;
  uint8 *puVar21;
  float MinX;
  float MinY;
  float MinZ;
  float MaxX;
  float MaxY;
  float MaxZ;
  CVector CVar22;
  undefined1[56] local_a0 [56];
  bool local_68;
  
                    /* Unresolved local var: CObject * pObj@[???]
                       Unresolved local var: CVector TempCoors@[???]
                       Unresolved local var: Bool8 LatestCmpFlagResult@[???]
                       Unresolved local var: float Distance@[???]
                       Unresolved local var: float MinZ@[???]
                       Unresolved local var: float temp_float@[???]
                       Unresolved local var: float MaxZ@[???]
                       Unresolved local var: float MaxX@[???]
                       Unresolved local var: float MinX@[???]
                       Unresolved local var: float MinY@[???]
                       Unresolved local var: float MaxY@[???]
                       Unresolved local var: CVehicle * pVehicle@[???]
                       Unresolved local var: int loop@[???]
                       Unresolved local var: CPed * pPed@[???]
                       Unresolved local var: CPlayerInfo * pPlayer@[???]
                       Unresolved local var: CVector NewCoors@[???]
                       Unresolved local var: CVector TempVec@[???]
                       Unresolved local var: float NewX@[???]
                       Unresolved local var: float NewY@[???]
                       Unresolved local var: float NewZ@[???]
                       Unresolved local var: float NewTraction@[???]
                       Unresolved local var: Int32 IntegerDistance@[???] */
  switch(CurrCommand) {
  case 1000:
  case 0x3ea:
  case 0x409:
  case 0x40b:
  case 0x416:
  case 0x42f:
  case 0x43e:
  case 0x43f:
  case 0x440:
    break;
  default:
    return -1;
  case 0x3eb:
    CMessages::ClearSmallMessagesOnly();
    break;
  case 0x3ed:
    CollectParameters(this,2);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    bVar3 = CPools::ms_pVehiclePool->m_aStorage[(uint)ScriptParams[0] >> 8][0xa84];
    bVar4 = bVar3 | 8;
    if (ScriptParams[1] == 0) {
      bVar4 = bVar3 & 0xf7;
    }
    CPools::ms_pVehiclePool->m_aStorage[(uint)ScriptParams[0] >> 8][0xa84] = bVar4;
    return '\0';
  case 0x3ee:
    CollectParameters(this,1);
    BVar7 = CPlayerPed::CanPlayerStartMission(CWorld::Players[ScriptParams[0]].pPed);
    goto LAB_0051ab44;
  case 0x3ef:
    CollectParameters(this,1);
    lVar16 = (long)ScriptParams[0];
    pCVar11 = CPad::GetPad(ScriptParams[0]);
                    /* Begin: inline void DisableControlsCutscenes(CPad * this) */
    pCVar11->DisablePlayerControls = pCVar11->DisablePlayerControls | 0x80;
    CPlayerInfo::MakePlayerSafe(CWorld::Players + lVar16,true,10000.0);
    CCutsceneMgr::ms_cutsceneProcessing = true;
    return '\0';
                    /* Begin: inline void SetProcessingCutscene(void) */
  case 0x3f0:
    CollectParameters(this,1);
    if (ScriptParams[0] == 0) {
      CTheScripts::UseTextCommands = '\x01';
      return '\0';
    }
    CTheScripts::UseTextCommands = '\x02';
    return '\0';
  case 0x3f3:
    CollectParameters(this,1);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    Number = 2;
    uVar6 = (uint)ScriptParams[0] >> 8;
    ScriptParams[0] = (Int32)CPools::ms_pVehiclePool->m_aStorage[uVar6][0x574];
    ScriptParams[1] = (Int32)CPools::ms_pVehiclePool->m_aStorage[uVar6][0x575];
    goto LAB_0051b554;
  case 0x3f4:
    CollectParameters(this,1);
    if (ScriptParams[0] == 0) {
      CWorld::SetAllCarsCanBeDamaged(false);
      CVar22 = FindPlayerCoors(-1);
      CWorld::ExtinguishAllCarFiresInArea(CVar22,4000.0);
    }
    else {
      CWorld::SetAllCarsCanBeDamaged(true);
    }
    break;
  case 0x3f5:
    CollectParameters(this,2);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pCVar20 = (CVehicle *)0x0;
    }
    else {
      pCVar20 = (CVehicle *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    if (ScriptParams[1] == 0) {
      CVehicle::ExtinguishCarFire(pCVar20);
                    /* Begin: inline void SetCanBeDamaged(CVehicle * this, bool DamageFlag) */
      pCVar20->m_nVehicleFlags =
           (CVehicleFlags)((ulong)pCVar20->m_nVehicleFlags & 0xffffffffffdfffff);
      return '\0';
    }
                    /* Begin: inline void SetCanBeDamaged(CVehicle * this, bool DamageFlag) */
    pCVar20->m_nVehicleFlags = (CVehicleFlags)((ulong)pCVar20->m_nVehicleFlags | 0x200000);
    return '\0';
  case 0x3fd:
    CollectParameters(this,2);
    pCVar11 = CPad::GetPad(ScriptParams[0]);
    CPad::SetDrunkInputDelay(pCVar11,ScriptParams[1]);
    break;
  case 0x3fe:
    CollectParameters(this,2);
                    /* Begin: inline CPedPool * GetPedPool(void) */
    pauVar15 = CPools::ms_pPedPool->m_aStorage;
    uVar6 = (uint)ScriptParams[0] >> 8;
    *(short *)(pauVar15[uVar6] + 0x932) = (short)ScriptParams[1];
    puVar21 = pauVar15[uVar6] + 0x584;
    uVar18 = *(ulong *)puVar21 | 0x2000000000000;
    goto LAB_0051b308;
  case 0x400:
    CollectParameters(this,4);
                    /* Begin: inline CObject * GetAt(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
    if ((ScriptParams[0] < 0) ||
       (uVar18 = (ulong)((uint)ScriptParams[0] >> 8),
       (uint)CPools::ms_pObjectPool->m_aFlags[uVar18] != (ScriptParams[0] & 0xffU)))
    goto LAB_0051aae8;
    pauVar17 = (StorageType *)CPools::ms_pObjectPool->m_aStorage;
    lVar16 = 0x220;
LAB_0051aae0:
    puVar21 = *pauVar17 + uVar18 * lVar16;
    goto LAB_0051aaec;
  case 0x407:
    CollectParameters(this,4);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((-1 < ScriptParams[0]) &&
       (uVar18 = (ulong)((uint)ScriptParams[0] >> 8),
       (uint)CPools::ms_pVehiclePool->m_aFlags[uVar18] == (ScriptParams[0] & 0xffU))) {
      pauVar17 = CPools::ms_pVehiclePool->m_aStorage;
      lVar16 = 0xc68;
      goto LAB_0051aae0;
    }
LAB_0051aae8:
    puVar21 = (uint8 *)0x0;
LAB_0051aaec:
    local_a0._0_8_ = CONCAT44(ScriptParams[2],ScriptParams[1]);
    local_a0._8_4_ = ScriptParams[3];
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
    CVar22 = Multiply3x3(*(CMatrix **)(puVar21 + 0x18),(CVector *)local_a0);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
    Number = 3;
    puVar2 = puVar21 + 8;
    if (*(long *)(puVar21 + 0x18) != 0) {
      puVar2 = (uint8 *)(*(long *)(puVar21 + 0x18) + 0x30);
    }
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    ScriptParams[0] = (Int32)(*(float *)puVar2 + CVar22.super_RwV3d.x);
    ScriptParams[1] = (Int32)(CVar22.super_RwV3d.y + *(float *)(puVar2 + 4));
    ScriptParams[2] = (Int32)(CVar22.super_RwV3d.z + *(float *)(puVar2 + 8));
    goto LAB_0051b554;
  case 0x40c:
    BVar7 = CLocalisation::GermanGame();
LAB_0051ab44:
    LatestResult = BVar7 != '\0';
    goto LAB_0051b6d4;
  case 0x40d:
    CollectParameters(this,1);
    CAudioEngine::ClearMissionAudio(&AudioEngine,(char)ScriptParams[0] + 0xff);
    break;
  case 0x414:
    CollectParameters(this,2);
    *(bool *)((long)ScriptParams[0] * 0x1d8 + 0xcdc8c6) = ScriptParams[1] != 0;
    return '\0';
  case 0x417:
                    /* Begin: lexical_block_19
                       Unresolved local var: Int32 SeekPosition@[???]
                       Unresolved local var: CRunningScript * pNewOne@[???] */
    CollectParameters(this,1);
    if (0 < CTheScripts::NumberOfExclusiveMissionScripts) {
      if (ScriptParams[0] < 0xfffd) {
        return '\0';
      }
      ScriptParams[0] = 0xffff - ScriptParams[0];
    }
    CTimer::Suspend();
    offset = CTheScripts::MultiScriptArray[ScriptParams[0]].StartOfScriptIndex;
    CFileMgr::ChangeDir("\\");
    if (CGame::bMissionPackGame != '\0') {
      do {
        do {
                    /* Begin: lexical_block_19_0
                       Unresolved local var: Int32 SizeRead@[???] */
          bVar8 = CMenuManager::CheckMissionPackValidMenu(&FrontEndMenuManager);
          if (bVar8 == '\0') goto LAB_0051ad18;
                    /* Begin: lexical_block_19_0_0
                       Unresolved local var: u_native id@[???] */
          CFileMgr::SetDirMyDocuments();
          sprintf(gString,"MPACK//MPACK%d//SCR.SCM",(uint)CGame::bMissionPackGame);
          uVar12 = CFileMgr::OpenFile(gString,"rb");
        } while (uVar12 == 0);
        CFileMgr::Seek(uVar12,offset,0);
        iVar9 = CFileMgr::ReadBytes(uVar12,(char *)(CTheScripts::ScriptSpace + 270000),69000);
        CFileMgr::CloseFile(uVar12);
      } while (iVar9 < 1);
      CTheScripts::WipeLocalVariableMemoryForMissionScript();
      pCVar13 = CTheScripts::StartNewScript(CTheScripts::ScriptSpace + 270000);
      pCVar13->BaseAddressOfThisScript = CTheScripts::ScriptSpace + 270000;
      pCVar13->IsThisAMissionScript = '\x01';
      pCVar13->ThisMustBeTheOnlyMissionRunning = '\x01';
      CTheScripts::bAlreadyRunningAMissionScript = '\x01';
      CGameLogic::ClearSkip(false);
    }
LAB_0051ad18:
    CFileMgr::SetDir("");
    if (CGame::bMissionPackGame == '\0') {
                    /* Begin: lexical_block_19_1
                       Unresolved local var: u_native id@[???] */
      uVar12 = CFileMgr::OpenFile("data\\script\\mainV1.scm","rb");
      CFileMgr::Seek(uVar12,offset,0);
      CFileMgr::ReadBytes(uVar12,(char *)(CTheScripts::ScriptSpace + 270000),69000);
      CFileMgr::CloseFile(uVar12);
      CTheScripts::WipeLocalVariableMemoryForMissionScript();
      pCVar13 = CTheScripts::StartNewScript(CTheScripts::ScriptSpace + 270000);
      pCVar13->BaseAddressOfThisScript = CTheScripts::ScriptSpace + 270000;
      pCVar13->IsThisAMissionScript = '\x01';
      pCVar13->ThisMustBeTheOnlyMissionRunning = '\x01';
      CTheScripts::bAlreadyRunningAMissionScript = '\x01';
      CGameLogic::ClearSkip(false);
    }
    CTimer::Resume();
    missionReplaySetting = 0;
    return '\0';
  case 0x418:
    CollectParameters(this,2);
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
    uVar19 = *(ulong *)(CPools::ms_pObjectPool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x28);
    uVar18 = uVar19 | 0x4000;
    if (ScriptParams[1] == 0) {
      uVar18 = uVar19 & 0xffffffffffffbfff;
    }
    *(ulong *)(CPools::ms_pObjectPool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x28) = uVar18;
    return '\0';
  case 0x41a:
    CollectParameters(this,2);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)
       )) {
      pauVar15 = (StorageType *)0x0;
    }
    else {
      pauVar15 = CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8);
    }
    ScriptParams[0] = 0;
    if (*(int *)(*pauVar15 + 0x730) == ScriptParams[1]) {
      ScriptParams[0] = *(Int32 *)(*pauVar15 + 0x73c);
    }
    if (*(int *)(*pauVar15 + 0x750) == ScriptParams[1]) {
      ScriptParams[0] = *(Int32 *)(*pauVar15 + 0x75c);
    }
    if (*(int *)(*pauVar15 + 0x770) == ScriptParams[1]) {
      ScriptParams[0] = *(Int32 *)(*pauVar15 + 0x77c);
    }
    if (*(int *)(*pauVar15 + 0x790) == ScriptParams[1]) {
      ScriptParams[0] = *(Int32 *)(*pauVar15 + 0x79c);
    }
    if (*(int *)(*pauVar15 + 0x7b0) == ScriptParams[1]) {
      ScriptParams[0] = *(Int32 *)(*pauVar15 + 0x7bc);
    }
    if (*(int *)(*pauVar15 + 2000) == ScriptParams[1]) {
      ScriptParams[0] = *(Int32 *)(*pauVar15 + 0x7dc);
    }
    if (*(int *)(*pauVar15 + 0x7f0) == ScriptParams[1]) {
      ScriptParams[0] = *(Int32 *)(*pauVar15 + 0x7fc);
    }
    if (*(int *)(*pauVar15 + 0x810) == ScriptParams[1]) {
      ScriptParams[0] = *(Int32 *)(*pauVar15 + 0x81c);
    }
    if (*(int *)(*pauVar15 + 0x830) == ScriptParams[1]) {
      ScriptParams[0] = *(Int32 *)(*pauVar15 + 0x83c);
    }
    if (*(int *)(*pauVar15 + 0x850) == ScriptParams[1]) {
      ScriptParams[0] = *(Int32 *)(*pauVar15 + 0x85c);
    }
    if (*(int *)(*pauVar15 + 0x870) == ScriptParams[1]) {
      ScriptParams[0] = *(Int32 *)(*pauVar15 + 0x87c);
    }
    if (*(int *)(*pauVar15 + 0x890) == ScriptParams[1]) {
      ScriptParams[0] = *(Int32 *)(*pauVar15 + 0x89c);
    }
    if (*(int *)(*pauVar15 + 0x8b0) == ScriptParams[1]) {
      ScriptParams[0] = *(Int32 *)(*pauVar15 + 0x8bc);
    }
    goto LAB_0051b550;
  case 0x41d:
    CollectParameters(this,1);
    CCamera::SetNearClipScript(&TheCamera,(float)ScriptParams[0]);
    break;
  case 0x41e:
    CollectParameters(this,1);
    if (ScriptParams[0] != -1) {
      if (ScriptParams[0] == 0xb) {
        ScriptParams[0] = 0xc;
      }
      CAudioEngine::RetuneRadio(&AudioEngine,(char)ScriptParams[0] + '\x01');
    }
    break;
  case 0x423:
    CollectParameters(this,2);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pauVar17 = (StorageType *)0x0;
    }
    else {
      pauVar17 = CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8);
    }
    puVar21 = *pauVar17 + 0xabc;
    if (*(int *)(*pauVar17 + 0x734) != 0) {
      puVar21 = *pauVar17 + 0x984;
    }
    *(Int32 *)puVar21 = ScriptParams[1];
    return '\0';
  case 0x424:
    bVar8 = CLocalisation::Metric();
    if (bVar8 != '\0') goto LAB_0051b6c4;
    LatestResult = false;
    goto LAB_0051b6d4;
  case 0x425:
    CollectParameters(this,1);
    ScriptParams[0] = (Int32)((float)ScriptParams[0] / 0.3);
    goto LAB_0051b550;
  case 0x428:
    CollectParameters(this,2);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    puVar21 = CPools::ms_pVehiclePool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x50b;
    uVar5 = *(ushort *)puVar21;
    uVar1 = uVar5 | 4;
    if (ScriptParams[1] == 0) {
      uVar1 = uVar5 & 0xfffb;
    }
    *(ushort *)puVar21 = uVar1;
    return '\0';
  case 0x42b:
    CollectParameters(this,6);
    MaxX = (float)ScriptParams[0];
    if ((float)ScriptParams[0] <= (float)ScriptParams[3]) {
      MaxX = (float)ScriptParams[3];
    }
    MinX = (float)NEON_fminnm(ScriptParams[0],ScriptParams[3]);
    MaxY = (float)ScriptParams[1];
    if ((float)ScriptParams[1] <= (float)ScriptParams[4]) {
      MaxY = (float)ScriptParams[4];
    }
    MinY = (float)NEON_fminnm(ScriptParams[1],ScriptParams[4]);
    MaxZ = (float)ScriptParams[2];
    if ((float)ScriptParams[2] <= (float)ScriptParams[5]) {
      MaxZ = (float)ScriptParams[5];
    }
    MinZ = (float)NEON_fminnm(ScriptParams[2],ScriptParams[5]);
    CWorld::ClearPedsFromArea(MinX,MinY,MinZ,MaxX,MaxY,MaxZ);
    break;
  case 0x42c:
    CollectParameters(this,1);
    CStats::SetStatValue(0x94,(float)ScriptParams[0]);
    break;
  case 0x42d:
    CollectParameters(this,1);
    ScriptParams[0] = (Int32)((float)ScriptParams[0] / 0.3);
    goto LAB_0051b550;
  case 0x42e:
    CollectParameters(this,2);
    CStats::RegisterFastestTime(ScriptParams[0],ScriptParams[1]);
    break;
  case 0x430:
                    /* Begin: lexical_block_28 - Disjoint
                       Unresolved local var: int iPedID@[???]
                       Unresolved local var: int iVehicleID@[???]
                       Unresolved local var: int iTargetDoor@[???]
                       Unresolved local var: int iSeat@[???]
                       Unresolved local var: CTaskSimpleCarSetPedInAsPassenger task@[???] */
    CollectParameters(this,3);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)
       )) {
      pPed = (CPed *)0x0;
      if (-1 < ScriptParams[1]) goto LAB_0051b590;
LAB_0051b610:
      pCVar20 = (CVehicle *)0x0;
      if (ScriptParams[2] < 0) goto LAB_0051b5c4;
LAB_0051b61c:
      iVar10 = CCarEnterExit::ComputeTargetDoorToEnterAsPassenger(pCVar20,ScriptParams[2]);
    }
    else {
      pPed = (CPed *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
      if (ScriptParams[1] < 0) goto LAB_0051b610;
LAB_0051b590:
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
      if ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[1] >> 8] !=
          (ScriptParams[1] & 0xffU)) goto LAB_0051b610;
      pCVar20 = (CVehicle *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[1] >> 8));
      if (-1 < ScriptParams[2]) goto LAB_0051b61c;
LAB_0051b5c4:
      iVar10 = 0;
    }
    CPedIntelligence::FlushImmediately(pPed->m_pPedIntelligence,false);
    CTaskSimpleCarSetPedInAsPassenger::CTaskSimpleCarSetPedInAsPassenger
              ((CTaskSimpleCarSetPedInAsPassenger *)local_a0,pCVar20,iVar10,
               (CTaskUtilityLineUpPedWithCar *)0x0);
                    /* Begin: inline void SetIsWarpingPedIntoCar(CTaskSimpleCarSetPedInAsPassenger *
                       this) */
    local_68 = true;
    CTaskSimpleCarSetPedInAsPassenger::ProcessPed
              ((CTaskSimpleCarSetPedInAsPassenger *)local_a0,pPed);
    CTaskSimpleCarSetPedInAsPassenger::~CTaskSimpleCarSetPedInAsPassenger
              ((CTaskSimpleCarSetPedInAsPassenger *)local_a0);
    break;
  case 0x431:
    CollectParameters(this,2);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
    if (ScriptParams[1] <
        (int)(uint)CPools::ms_pVehiclePool->m_aStorage[(uint)ScriptParams[0] >> 8][0x5ec]) {
      LatestResult = *(long *)(CPools::ms_pVehiclePool->m_aStorage[(uint)ScriptParams[0] >> 8] +
                              (long)ScriptParams[1] * 8 + 0x5a8) == 0;
      goto LAB_0051b6d4;
    }
    goto LAB_0051b6cc;
  case 0x432:
    CollectParameters(this,2);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline int32 GetIndex(CPool<CPed,_CCopPed> * this, CPed * pT)
                       Unresolved local var: int32 index@[???] */
    iVar10 = (int)(*(long *)(CPools::ms_pVehiclePool->m_aStorage[(uint)ScriptParams[0] >> 8] +
                            (long)ScriptParams[1] * 8 + 0x5a8) -
                   (long)CPools::ms_pPedPool->m_aStorage >> 3);
    ScriptParams[0] = (uint)CPools::ms_pPedPool->m_aFlags[iVar10 * 0x39409d09] | iVar10 * 0x409d0900
    ;
    goto LAB_0051b550;
  case 0x433:
    CollectParameters(this,2);
                    /* Begin: inline CPedPool * GetPedPool(void) */
    puVar21 = CPools::ms_pPedPool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x584;
    uVar18 = *(ulong *)puVar21 | 0x40000000000;
    if (ScriptParams[1] == 0) {
      uVar18 = *(ulong *)puVar21 & 0xfffffbffffffffff;
    }
    goto LAB_0051b308;
  case 0x434:
    CCredits::Start();
    break;
  case 0x435:
    CCredits::Stop();
    break;
  case 0x436:
                    /* Begin: inline bool AreCreditsDone(void) */
    LatestResult = !CCredits::bCreditsGoing;
    goto LAB_0051b6d4;
  case 0x43c:
    CollectParameters(this,1);
    if (ScriptParams[0] != 0) {
      TheCamera.m_bIgnoreFadingStuffForMusic = false;
      return '\0';
    }
    TheCamera.m_bIgnoreFadingStuffForMusic = true;
    return '\0';
  case 0x441:
    CollectParameters(this,1);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
    ScriptParams[0] =
         (Int32)*(short *)(CPools::ms_pVehiclePool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x32);
LAB_0051b550:
    Number = 1;
LAB_0051b554:
    StoreParameters(this,Number);
    break;
  case 0x445:
                    /* Begin: inline bool8 IsCheatActive(uint32 ch) */
    LatestResult = (CCheat::m_aCheatsActive[0x29] != '\0' || CCheat::m_aCheatsActive[0x23] != '\0')
                   || CCheat::m_aCheatsActive[0x2a] != '\0';
    goto LAB_0051b6d4;
  case 0x446:
    CollectParameters(this,2);
                    /* Begin: inline CPedPool * GetPedPool(void) */
    puVar21 = CPools::ms_pPedPool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x584;
    uVar18 = *(ulong *)puVar21 & 0xffffefffffffffff;
    if (ScriptParams[1] == 0) {
      uVar18 = *(ulong *)puVar21 | 0x100000000000;
    }
LAB_0051b308:
    *(ulong *)puVar21 = uVar18;
    return '\0';
  case 0x448:
    CollectParameters(this,2);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)
       )) {
      pauVar15 = (StorageType *)0x0;
      if (-1 < ScriptParams[1]) goto LAB_0051b5d8;
LAB_0051b668:
      pauVar17 = (StorageType *)0x0;
      bVar4 = (*pauVar15)[0x585];
    }
    else {
      pauVar15 = CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
      if (ScriptParams[1] < 0) goto LAB_0051b668;
LAB_0051b5d8:
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
      if ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[1] >> 8] !=
          (ScriptParams[1] & 0xffU)) goto LAB_0051b668;
      pauVar17 = CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[1] >> 8);
      bVar4 = (*pauVar15)[0x585];
    }
    if (((bVar4 & 1) == 0) || (*(StorageType **)(*pauVar15 + 0x708) != pauVar17)) goto LAB_0051b6cc;
    goto LAB_0051b680;
  case 0x449:
    CollectParameters(this,1);
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((CPools::ms_pPedPool->m_aStorage[(uint)ScriptParams[0] >> 8][0x585] & 1) == 0)
    goto LAB_0051b6cc;
                    /* Begin: lexical_block_52 - Disjoint
                       Unresolved local var: CTask * pTask@[???]
                       Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
    pauVar15 = CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8);
LAB_0051b680:
                    /* Begin: inline CTask * GetTaskActiveSimplest(CPedIntelligence * this) */
    pCVar14 = CTaskManager::GetSimplestActiveTask
                        ((CTaskManager *)(*(long *)(*pauVar15 + 0x538) + 8));
    if ((pCVar14 == (CTask *)0x0) ||
       ((iVar10 = (*pCVar14->_vptr_CTask[5])(pCVar14), iVar10 != 0x2c5 &&
        (iVar10 = (*pCVar14->_vptr_CTask[5])(pCVar14), iVar10 != 0x3fe)))) {
LAB_0051b6cc:
      LatestResult = false;
    }
    else {
LAB_0051b6c4:
      LatestResult = true;
    }
LAB_0051b6d4:
    UpdateCompareFlag(this,LatestResult);
    break;
  case 1099:
    CollectParameters(this,1);
                    /* Begin: inline CPedPool * GetPedPool(void) */
    pauVar15 = CPools::ms_pPedPool->m_aStorage;
    uVar6 = (uint)ScriptParams[0] >> 8;
                    /* Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
    if ((((pauVar15[uVar6][0x585] & 1) != 0) ||
        (pCVar14 = CTaskManager::FindActiveTaskByType
                             ((CTaskManager *)(*(long *)(pauVar15[uVar6] + 0x538) + 8),700),
        pCVar14 != (CTask *)0x0)) ||
       (pCVar14 = CTaskManager::FindActiveTaskByType
                            ((CTaskManager *)(*(long *)(pauVar15[uVar6] + 0x538) + 8),0x2bd),
       pCVar14 != (CTask *)0x0)) goto LAB_0051b6cc;
    goto LAB_0051b6c4;
  }
  return '\0';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x51a780` | **PTRSUB** | `(unique, 0x10000de0, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x51a780` | **PTRSUB** | `(unique, 0x10000de8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x51a780` | **PTRSUB** | `(unique, 0x10000df0, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x51a780` | **PTRSUB** | `(unique, 0x10000df8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x51a780` | **CAST** | `(register, 0x8, 8)` | `(unique, 0x10000de0, 8)` | Type cast without changing bit representation |
| 5 | `0x51a780` | **CAST** | `(register, 0x8, 8)` | `(unique, 0x10000de8, 8)` | Type cast without changing bit representation |
| 6 | `0x51a780` | **CAST** | `(register, 0x8, 8)` | `(unique, 0x10000df0, 8)` | Type cast without changing bit representation |
| 7 | `0x51a780` | **CAST** | `(register, 0x8, 8)` | `(unique, 0x10000df8, 8)` | Type cast without changing bit representation |
| 8 | `0x51a7c4` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 9 | `0x51a7c8` | **CALL** | `` | `(ram, 0x32efe0, 8)` | Direct function call |
| 10 | `0x51a7c8` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x51a7c8` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x51a7c8` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x51a7c8` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x51a7c8` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x51a7c8` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x51a7c8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x51a7c8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x51a7c8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x51a7c8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x51a7c8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x51a7c8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x51a7c8` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x51a7c8` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x51a7c8` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x51a7c8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x51a7c8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x51a7c8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x51a7c8` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x51a7c8` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x51a7cc` | **BRANCH** | `` | `(ram, 0x51b6d8, 1)` | Unconditional jump to target address |
| 31 | `0x51a7e0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 32 | `0x51a7e0` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x51a7e0` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x51a7e0` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x51a7e0` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x51a7e0` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x51a7e0` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x51a7e0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x51a7e0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x51a7e0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x51a7e0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x51a7e0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x51a7e0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x51a7e0` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x51a7e0` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x51a7e0` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x51a7e0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x51a7e0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x51a7e0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x51a7e0` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x51a7e0` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xa52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x51a800` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005cc, 8)` | Load value from memory address |
| 53 | `0x51a800` | **PTRSUB** | `(unique, 0x100005cc, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x51a808` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100010b0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 55 | `0x51a808` | **CAST** | `(unique, 0x100010b0, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 56 | `0x51a80c` | **INT_ZEXT** | `(unique, 0x100007a2, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 57 | `0x51a80c` | **INT_ZEXT** | `(unique, 0x100007aa, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 58 | `0x51a810` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 59 | `0x51a810` | **PTRADD** | `(unique, 0x100007b2, 8)` | `(register, 0x4040, 8), (unique, 0x100007a2, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x51a810` | **PTRSUB** | `(unique, 0x100007ba, 8)` | `(unique, 0x100007b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x51a810` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100007ba, 8), (const, 0xa84, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x51a814` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 63 | `0x51a81c` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xf7, 1)` | Bitwise AND |
| 64 | `0x51a820` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Bitwise OR |
| 65 | `0x51a824` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x51a824` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x10000dda, 1), (unique, 0x10000ddb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x51a824` | **COPY** | `(unique, 0x10000dda, 1)` | `(unique, 0x59b00, 1)` | Direct copy/assignment of a value |
| 68 | `0x51a824` | **COPY** | `(unique, 0x10000ddb, 1)` | `(unique, 0x24900, 1)` | Direct copy/assignment of a value |
| 69 | `0x51a828` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1)` | Store value to memory address |
| 70 | `0x51a828` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0xa87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x51a828` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0xa87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x51a828` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0xa87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x51a828` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0xa87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x51a828` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0xa87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x51a828` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0xa87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x51a828` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x51a828` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x51a828` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x51a828` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x51a828` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x51a828` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x51a828` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xa87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x51a828` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0xa87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x51a828` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0xa87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x51a828` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x51a828` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x51a828` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x51a828` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xa87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x51a828` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xa87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x51a828` | **PTRADD** | `(unique, 0x100007ca, 8)` | `(register, 0x4040, 8), (unique, 0x100007aa, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x51a828` | **PTRSUB** | `(unique, 0x100007d2, 8)` | `(unique, 0x100007ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x51a828` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100007d2, 8), (const, 0xa84, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x51a838` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 94 | `0x51a838` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x51a838` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x51a838` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x51a838` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x51a838` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x51a838` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x51a838` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x51a838` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x51a838` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x51a838` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x51a838` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x51a838` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x51a838` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x51a838` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x51a838` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x51a838` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x51a838` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x51a838` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x51a838` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x51a838` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x51a848` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xb001ac, 4)` | Sign-extend integer to a larger bit-width |
| 115 | `0x51a858` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100007e2, 8)` | Load value from memory address |
| 116 | `0x51a858` | **PTRSUB** | `(unique, 0x10000594, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x51a858` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000594, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x51a858` | **PTRSUB** | `(unique, 0x100007e2, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x51a85c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32eb00, 8), (register, 0x4000, 8)` | Direct function call |
| 120 | `0x51a85c` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x51a85c` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x51a85c` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x51a85c` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x51a85c` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x51a85c` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x51a85c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x51a85c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x51a85c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x51a85c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x51a85c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x51a85c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x51a85c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x51a85c` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x51a85c` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x51a85c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x51a85c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x51a85c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x51a85c` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x51a85c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x51a860` | **BRANCH** | `` | `(ram, 0x51ab44, 1)` | Unconditional jump to target address |
| 141 | `0x51a870` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 142 | `0x51a870` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x51a870` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x51a870` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x51a870` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x51a870` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x51a870` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x51a870` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x51a870` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x51a870` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x51a870` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x51a870` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x51a870` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x51a870` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x51a870` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x51a870` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x51a870` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x51a870` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x51a870` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x51a870` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x51a870` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x51a880` | **INT_SEXT** | `(register, 0x4000, 8)` | `(ram, 0xb001ac, 4)` | Sign-extend integer to a larger bit-width |
| 163 | `0x51a88c` | **PTRSUB** | `(unique, 0x1000059c, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x51a88c` | **PTRADD** | `(register, 0x4098, 8)` | `(unique, 0x1000059c, 8), (register, 0x4000, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x51a890` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (ram, 0xb001ac, 4)` | Direct function call |
| 166 | `0x51a890` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x51a890` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x51a890` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x51a890` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x51a890` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x51a890` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x51a890` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x51a890` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x51a890` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x51a890` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x51a890` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x51a890` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x51a890` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x51a890` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x51a890` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x51a890` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x51a890` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x51a890` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x51a890` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x51a890` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x51a894` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 187 | `0x51a894` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x51a89c` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x80, 2)` | Bitwise OR |
| 189 | `0x51a8a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 190 | `0x51a8a0` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0xa24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x51a8a0` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0xa24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x51a8a0` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0xa24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x51a8a0` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0xa24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x51a8a0` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0xa24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x51a8a0` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0xa24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x51a8a0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x51a8a0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x51a8a0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x51a8a0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x51a8a0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x51a8a0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x51a8a0` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xa24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x51a8a0` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0xa24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x51a8a0` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0xa24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x51a8a0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x51a8a0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x51a8a0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x51a8a0` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xa24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x51a8a0` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x51a8a0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x51a8b0` | **CALL** | `` | `(ram, 0x320e80, 8), (register, 0x4098, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 212 | `0x51a8b0` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x51a8b0` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x51a8b0` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x51a8b0` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x51a8b0` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x51a8b0` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x51a8b0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x51a8b0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x51a8b0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x51a8b0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x51a8b0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x51a8b0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x51a8b0` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x51a8b0` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x51a8b0` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x51a8b0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x51a8b0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x51a8b0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x51a8b0` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x51a8b0` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x51a8d4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 233 | `0x51a8d4` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x51a8d4` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x51a8d4` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x51a8d4` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x51a8d4` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x51a8d4` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x51a8d4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x51a8d4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x51a8d4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x51a8d4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x51a8d4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x51a8d4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x51a8d4` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x51a8d4` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x51a8d4` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x51a8d4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x51a8d4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x51a8d4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x51a8d4` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x51a8d4` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x51a8f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 254 | `0x51a8f4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 255 | `0x51a908` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 256 | `0x51a908` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x9c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x51a908` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x9c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x51a908` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x9c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x51a908` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x9c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x51a908` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x9c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x51a908` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x9c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x51a908` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x9c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x51a908` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x9c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x51a908` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x9c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x51a908` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x9c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x51a908` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x9c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x51a908` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x9c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x51a908` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x9c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x51a908` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x9c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x51a908` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x9c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x51a908` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x9c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x51a908` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x9c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x51a908` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x51a908` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x51a908` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x9c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x51a908` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x9c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x51a908` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x9c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x51a91c` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| 279 | `0x51a928` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005f4, 8)` | Load value from memory address |
| 280 | `0x51a928` | **PTRSUB** | `(unique, 0x100005f4, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x51a930` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100010ac, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 282 | `0x51a930` | **CAST** | `(unique, 0x100010ac, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 283 | `0x51a934` | **INT_ZEXT** | `(unique, 0x1000080a, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 284 | `0x51a934` | **INT_ZEXT** | `(unique, 0x10000812, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 285 | `0x51a938` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 286 | `0x51a938` | **PTRADD** | `(unique, 0x1000081a, 8)` | `(register, 0x4040, 8), (unique, 0x1000080a, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 287 | `0x51a938` | **PTRSUB** | `(unique, 0x10000822, 8)` | `(unique, 0x1000081a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x51a938` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000822, 8), (const, 0x574, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 289 | `0x51a93c` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 290 | `0x51a940` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 291 | `0x51a940` | **PTRADD** | `(unique, 0x10000832, 8)` | `(register, 0x4040, 8), (unique, 0x10000812, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 292 | `0x51a940` | **PTRSUB** | `(unique, 0x1000083a, 8)` | `(unique, 0x10000832, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x51a940` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000083a, 8), (const, 0x575, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 294 | `0x51a944` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 295 | `0x51a948` | **BRANCH** | `` | `(ram, 0x51b554, 1)` | Unconditional jump to target address |
| 296 | `0x51a954` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 297 | `0x51a954` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x51a954` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x51a954` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x51a954` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x51a954` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x51a954` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x51a954` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x51a954` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x51a954` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x51a954` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x51a954` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x51a954` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x51a954` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x51a954` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x51a954` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x51a954` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x51a954` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x51a954` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x51a954` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x51a954` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x51a964` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 318 | `0x51a964` | **CBRANCH** | `` | `(ram, 0x51b6fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 319 | `0x51a96c` | **CALL** | `` | `(ram, 0x321050, 8), (const, 0x1, 1)` | Direct function call |
| 320 | `0x51a96c` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x9ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x51a96c` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x9ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x51a96c` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x9ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x51a96c` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x9ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x51a96c` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x9ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x51a96c` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x9ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x51a96c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x9ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x51a96c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x9ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x51a96c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x9ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x51a96c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x9ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x51a96c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x9ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x51a96c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x9ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x51a96c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x9ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x51a96c` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x9ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x51a96c` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x9ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x51a96c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x51a96c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x51a96c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x9ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x51a96c` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x9ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x51a96c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x9ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x51a970` | **BRANCH** | `` | `(ram, 0x51b6d8, 1)` | Unconditional jump to target address |
| 341 | `0x51a97c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 342 | `0x51a97c` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x953, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x51a97c` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x953, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x51a97c` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x953, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x51a97c` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x953, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x51a97c` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x953, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x51a97c` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x953, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x51a97c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x953, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x51a97c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x953, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x51a97c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x953, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x51a97c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x953, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x51a97c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x953, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x51a97c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x953, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x51a97c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x953, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x51a97c` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x953, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x51a97c` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x953, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x51a97c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x953, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x51a97c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x953, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x51a97c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x953, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x51a97c` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x953, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x51a97c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x953, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x51a98c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 363 | `0x51a98c` | **CBRANCH** | `` | `(ram, 0x51b420, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 364 | `0x51a998` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001080, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 365 | `0x51a998` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 366 | `0x51a998` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 367 | `0x51a998` | **CAST** | `(unique, 0x10001080, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 368 | `0x51a9a0` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 369 | `0x51a9a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x51a9a4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 371 | `0x51a9a4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 372 | `0x51a9a8` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 373 | `0x51a9a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 374 | `0x51a9a8` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 375 | `0x51a9ac` | **CBRANCH** | `` | `(ram, 0x51b420, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 376 | `0x51a9b0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000604, 8)` | Load value from memory address |
| 377 | `0x51a9b0` | **PTRSUB** | `(unique, 0x10000604, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x51a9b8` | **PTRADD** | `(unique, 0x10001084, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 379 | `0x51a9b8` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x10001084, 8)` | Type cast without changing bit representation |
| 380 | `0x51a9c8` | **CALL** | `` | `(ram, 0x31ba70, 8), (unique, 0x100004b9, 8)` | Direct function call |
| 381 | `0x51a9c8` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x989, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x51a9c8` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x989, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x51a9c8` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x989, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x51a9c8` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x989, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x51a9c8` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x989, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x51a9c8` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x989, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x51a9c8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x989, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x51a9c8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x989, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x51a9c8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x989, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x51a9c8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x989, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x51a9c8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x989, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x51a9c8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x989, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x51a9c8` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x989, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x51a9c8` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x989, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x51a9c8` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x989, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x51a9c8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x989, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x51a9c8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x989, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x51a9c8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x989, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x51a9c8` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x989, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x51a9c8` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x989, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x51a9cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 402 | `0x51a9cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004b9, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x51a9d4` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x1000109c, 8), (const, 0xffffffffffdfffff, 8)` | Bitwise AND |
| 404 | `0x51a9d4` | **CAST** | `(unique, 0x1000109c, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 405 | `0x51a9d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100010a4, 8)` | Store value to memory address |
| 406 | `0x51a9d8` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x51a9d8` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x51a9d8` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x51a9d8` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x51a9d8` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x51a9d8` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x51a9d8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x51a9d8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x51a9d8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x51a9d8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x51a9d8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x51a9d8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x51a9d8` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x51a9d8` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x51a9d8` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x51a9d8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x51a9d8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x51a9d8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x51a9d8` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x51a9d8` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x51a9d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004b9, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x51a9d8` | **CAST** | `(unique, 0x100010a4, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 428 | `0x51a9e8` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 429 | `0x51a9e8` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x51a9e8` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x51a9e8` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x51a9e8` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x51a9e8` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x51a9e8` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x51a9e8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x51a9e8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x51a9e8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x51a9e8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x51a9e8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x51a9e8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x51a9e8` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x51a9e8` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x51a9e8` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x51a9e8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x51a9e8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x51a9e8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x51a9e8` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x51a9e8` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x51a9f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (ram, 0xb001ac, 4)` | Direct function call |
| 450 | `0x51a9f8` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x51a9f8` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x51a9f8` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x51a9f8` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x51a9f8` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x51a9f8` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x51a9f8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x51a9f8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x51a9f8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x51a9f8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x51a9f8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x51a9f8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x51a9f8` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x51a9f8` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x51a9f8` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x51a9f8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x51a9f8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x51a9f8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x51a9f8` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x51a9f8` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x51aa00` | **CALL** | `` | `(ram, 0x32e2d0, 8), (register, 0x4000, 8), (ram, 0xb001b0, 4)` | Direct function call |
| 471 | `0x51aa00` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x94e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x51aa00` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x94e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x51aa00` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x94e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x51aa00` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x94e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x51aa00` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x94e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x51aa00` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x94e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x51aa00` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x94e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x51aa00` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x94e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x51aa00` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x94e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x51aa00` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x94e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x51aa00` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x94e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x51aa00` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x94e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x51aa00` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x94e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x51aa00` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x94e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x51aa00` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x94e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x51aa00` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x94e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x51aa00` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x94e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x51aa00` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x94e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x51aa00` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x94e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x51aa00` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x94e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x51aa04` | **BRANCH** | `` | `(ram, 0x51b6d8, 1)` | Unconditional jump to target address |
| 492 | `0x51aa10` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 493 | `0x51aa10` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x914, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x51aa10` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x914, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x51aa10` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x914, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x51aa10` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x914, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x51aa10` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x914, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x51aa10` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x914, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x51aa10` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x914, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x51aa10` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x914, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x51aa10` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x914, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x51aa10` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x914, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x51aa10` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x914, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x51aa10` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x914, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x51aa10` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x914, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x51aa10` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x914, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x51aa10` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x914, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x51aa10` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x914, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x51aa10` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x914, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x51aa10` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x914, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x51aa10` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x914, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x51aa10` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x914, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x51aa30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000061c, 8)` | Load value from memory address |
| 514 | `0x51aa30` | **PTRSUB** | `(unique, 0x1000061c, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x51aa38` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001064, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 516 | `0x51aa38` | **CAST** | `(unique, 0x10001064, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 517 | `0x51aa3c` | **INT_ZEXT** | `(unique, 0x10000872, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 518 | `0x51aa3c` | **INT_ZEXT** | `(unique, 0x1000087a, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 519 | `0x51aa40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001068, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 520 | `0x51aa40` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 521 | `0x51aa40` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x932, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x51aa40` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x932, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x51aa40` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x932, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x51aa40` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x932, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x51aa40` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x932, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x51aa40` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x932, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x51aa40` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x51aa40` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x51aa40` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x51aa40` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x51aa40` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x51aa40` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x51aa40` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x932, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x51aa40` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x932, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x51aa40` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x932, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x51aa40` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x932, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x51aa40` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x932, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x51aa40` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x932, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x51aa40` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x932, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x51aa40` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x51aa40` | **PTRADD** | `(unique, 0x10000882, 8)` | `(register, 0x4040, 8), (unique, 0x10000872, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 542 | `0x51aa40` | **PTRSUB** | `(unique, 0x1000088a, 8)` | `(unique, 0x10000882, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x51aa40` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000088a, 8), (const, 0x932, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 544 | `0x51aa40` | **CAST** | `(unique, 0x10001068, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 545 | `0x51aa44` | **PTRADD** | `(unique, 0x1000089a, 8)` | `(register, 0x4040, 8), (unique, 0x1000087a, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 546 | `0x51aa44` | **PTRSUB** | `(unique, 0x100008a2, 8)` | `(unique, 0x1000089a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x51aa44` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100008a2, 8), (const, 0x584, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 548 | `0x51aa48` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10001070, 8)` | Load value from memory address |
| 549 | `0x51aa48` | **CAST** | `(unique, 0x10001070, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 550 | `0x51aa4c` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x2000000000000, 8)` | Bitwise OR |
| 551 | `0x51aa50` | **BRANCH** | `` | `(ram, 0x51b308, 1)` | Unconditional jump to target address |
| 552 | `0x51aa50` | **COPY** | `(unique, 0x10000d9a, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 553 | `0x51aa5c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x4, 2)` | Direct function call |
| 554 | `0x51aa5c` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x8e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x51aa5c` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x8e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x51aa5c` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x8e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x51aa5c` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x8e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x51aa5c` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x8e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x51aa5c` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x8e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x51aa5c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x8e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x51aa5c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x8e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x51aa5c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x8e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x51aa5c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x8e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x51aa5c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x8e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x51aa5c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x8e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x51aa5c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x8e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x51aa5c` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x8e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x51aa5c` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x8e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x51aa5c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x51aa5c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x51aa5c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x51aa5c` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x8e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x51aa5c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x8e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x51aa6c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 575 | `0x51aa6c` | **CBRANCH** | `` | `(ram, 0x51aae8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 576 | `0x51aa78` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000101c, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 577 | `0x51aa78` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 578 | `0x51aa78` | **CAST** | `(unique, 0x1000101c, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 579 | `0x51aa80` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 580 | `0x51aa80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x51aa84` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 582 | `0x51aa84` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 583 | `0x51aa88` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 584 | `0x51aa88` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 585 | `0x51aa88` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 586 | `0x51aa8c` | **CBRANCH** | `` | `(ram, 0x51aae8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 587 | `0x51aa90` | **LOAD** | `(unique, 0x10001020, 8)` | `(const, 0x1b1, 4), (unique, 0x1000062c, 8)` | Load value from memory address |
| 588 | `0x51aa90` | **PTRSUB** | `(unique, 0x1000062c, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x51aa90` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10001020, 8)` | Type cast without changing bit representation |
| 590 | `0x51aa94` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x220, 8)` | Direct copy/assignment of a value |
| 591 | `0x51aa98` | **BRANCH** | `` | `(ram, 0x51aae0, 1)` | Unconditional jump to target address |
| 592 | `0x51aaa4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x4, 2)` | Direct function call |
| 593 | `0x51aaa4` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x51aaa4` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x51aaa4` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x51aaa4` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x51aaa4` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x51aaa4` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x51aaa4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x51aaa4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x51aaa4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x51aaa4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x51aaa4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x51aaa4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x51aaa4` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x51aaa4` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x51aaa4` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x51aaa4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x51aaa4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x51aaa4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x51aaa4` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x51aaa4` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x51aab4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (ram, 0xb001ac, 4)` | Signed integer less-than (<) |
| 614 | `0x51aab4` | **CBRANCH** | `` | `(ram, 0x51aae8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 615 | `0x51aac0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001018, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 616 | `0x51aac0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 617 | `0x51aac0` | **CAST** | `(unique, 0x10001018, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 618 | `0x51aac8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 619 | `0x51aac8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x51aacc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 621 | `0x51aacc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 622 | `0x51aad0` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 623 | `0x51aad0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer equality comparison (==) |
| 624 | `0x51aad0` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 625 | `0x51aad4` | **CBRANCH** | `` | `(ram, 0x51aae8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 626 | `0x51aad8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000063c, 8)` | Load value from memory address |
| 627 | `0x51aad8` | **PTRSUB** | `(unique, 0x1000063c, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 628 | `0x51aadc` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xc68, 8)` | Direct copy/assignment of a value |
| 629 | `0x51aae0` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8)` | Integer multiplication |
| 630 | `0x51aae0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x51aae0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x51aae0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x51aae0` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x51aae0` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x51aae0` | **MULTIEQUAL** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (ram, 0xa7690a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x51aae0` | **MULTIEQUAL** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (ram, 0xafca3e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x51aae0` | **MULTIEQUAL** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (ram, 0xaff392, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x51aae0` | **MULTIEQUAL** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (ram, 0xaff398, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 639 | `0x51aae0` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 640 | `0x51aae0` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 641 | `0x51aae0` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x51aae0` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x51aae0` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x51aae0` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x51aae0` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x51aae0` | **MULTIEQUAL** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (ram, 0xcba8fb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x51aae0` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x51aae0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x51aae0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x51aae0` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x51aae0` | **MULTIEQUAL** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (ram, 0xdc7e84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x51aae0` | **MULTIEQUAL** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (ram, 0xe2d614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x51aae0` | **PTRSUB** | `(unique, 0x100008b2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 654 | `0x51aae0` | **PTRADD** | `(register, 0x40a8, 8)` | `(unique, 0x100008b2, 8), (unique, 0x51700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 655 | `0x51aae4` | **BRANCH** | `` | `(ram, 0x51aaec, 1)` | Unconditional jump to target address |
| 656 | `0x51aae8` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 657 | `0x51aae8` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x51aae8` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x51aae8` | **MULTIEQUAL** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (ram, 0xa7690a, 1), (ram, 0xa7690a, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x51aae8` | **MULTIEQUAL** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (ram, 0xafca3e, 1), (ram, 0xafca3e, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x51aae8` | **MULTIEQUAL** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (ram, 0xaff392, 2), (ram, 0xaff392, 2), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x51aae8` | **MULTIEQUAL** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (ram, 0xaff398, 1), (ram, 0xaff398, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x51aae8` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x51aae8` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x51aae8` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x51aae8` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x51aae8` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x51aae8` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x51aae8` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x51aae8` | **MULTIEQUAL** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (ram, 0xcba8fb, 1), (ram, 0xcba8fb, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x51aae8` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x51aae8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x51aae8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x51aae8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x51aae8` | **MULTIEQUAL** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (ram, 0xdc7e84, 1), (ram, 0xdc7e84, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x51aae8` | **MULTIEQUAL** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (ram, 0xe2d614, 4), (ram, 0xe2d614, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x51aaec` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x51aaec` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x51aaec` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x51aaec` | **MULTIEQUAL** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (ram, 0xa7690a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x51aaec` | **MULTIEQUAL** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (ram, 0xafca3e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x51aaec` | **MULTIEQUAL** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (ram, 0xaff392, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 683 | `0x51aaec` | **MULTIEQUAL** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (ram, 0xaff398, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x51aaec` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x51aaec` | **PIECE** | `(unique, 0x100004c2, 8)` | `(ram, 0xb001b4, 4), (ram, 0xb001b0, 4)` | Concatenate two values into a larger one |
| 686 | `0x51aaec` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x51aaec` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 688 | `0x51aaec` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x51aaec` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x51aaec` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x51aaec` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x51aaec` | **MULTIEQUAL** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (ram, 0xcba8fb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x51aaec` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x51aaec` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x51aaec` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 696 | `0x51aaec` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x51aaec` | **MULTIEQUAL** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (ram, 0xdc7e84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x51aaec` | **MULTIEQUAL** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (ram, 0xe2d614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x51aaf0` | **COPY** | `(unique, 0x48f00, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 700 | `0x51ab00` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10001028, 8)` | Load value from memory address |
| 701 | `0x51ab00` | **PTRADD** | `(unique, 0x100008c2, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 702 | `0x51ab00` | **CAST** | `(unique, 0x10001028, 8)` | `(unique, 0x100008c2, 8)` | Type cast without changing bit representation |
| 703 | `0x51ab04` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4000, 8), (register, 0x8, 8)` | Direct function call |
| 704 | `0x51ab04` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 705 | `0x51ab04` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 706 | `0x51ab04` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 707 | `0x51ab04` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(unique, 0x100004c2, 8), (const, 0x895, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x51ab04` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x48f00, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x51ab04` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x895, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x51ab04` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x895, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x51ab04` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x895, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x51ab04` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x895, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x51ab04` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x895, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x51ab04` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x895, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x51ab04` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x51ab04` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x51ab04` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x51ab04` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x51ab04` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x51ab04` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x51ab04` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x895, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x51ab04` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x895, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x51ab04` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x895, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x51ab04` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x895, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x51ab04` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x895, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x51ab04` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x895, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x51ab04` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x895, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x51ab04` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x51ab08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001030, 8)` | Load value from memory address |
| 730 | `0x51ab08` | **PTRADD** | `(unique, 0x100008d2, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 731 | `0x51ab08` | **CAST** | `(unique, 0x10001030, 8)` | `(unique, 0x100008d2, 8)` | Type cast without changing bit representation |
| 732 | `0x51ab0c` | **PTRADD** | `(unique, 0x100008e2, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 733 | `0x51ab10` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x3, 2)` | Direct copy/assignment of a value |
| 734 | `0x51ab14` | **INT_ADD** | `(unique, 0x10001038, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 735 | `0x51ab14` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001038, 8)` | Type cast without changing bit representation |
| 736 | `0x51ab18` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 737 | `0x51ab1c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 738 | `0x51ab1c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000d8a, 8), (unique, 0x10000d92, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 739 | `0x51ab1c` | **COPY** | `(unique, 0x10000d8a, 8)` | `(unique, 0x100008e2, 8)` | Direct copy/assignment of a value |
| 740 | `0x51ab1c` | **COPY** | `(unique, 0x10000d92, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 741 | `0x51ab20` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10001040, 8)` | Load value from memory address |
| 742 | `0x51ab20` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10001048, 8)` | Load value from memory address |
| 743 | `0x51ab20` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 744 | `0x51ab20` | **CAST** | `(unique, 0x10001040, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 745 | `0x51ab20` | **CAST** | `(unique, 0x10001048, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 746 | `0x51ab24` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10001050, 8)` | Load value from memory address |
| 747 | `0x51ab24` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 748 | `0x51ab24` | **CAST** | `(unique, 0x10001050, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 749 | `0x51ab28` | **FLOAT_ADD** | `(unique, 0x10001058, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point addition |
| 750 | `0x51ab28` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10001058, 4)` | Type cast without changing bit representation |
| 751 | `0x51ab2c` | **FLOAT_ADD** | `(unique, 0x1000105c, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point addition |
| 752 | `0x51ab2c` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x1000105c, 4)` | Type cast without changing bit representation |
| 753 | `0x51ab30` | **FLOAT_ADD** | `(unique, 0x10001060, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 754 | `0x51ab30` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10001060, 4)` | Type cast without changing bit representation |
| 755 | `0x51ab3c` | **BRANCH** | `` | `(ram, 0x51b554, 1)` | Unconditional jump to target address |
| 756 | `0x51ab40` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32ab80, 8)` | Direct function call |
| 757 | `0x51ab40` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x51ab40` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x51ab40` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x51ab40` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x51ab40` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x51ab40` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x51ab40` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x51ab40` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x51ab40` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x51ab40` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x51ab40` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x51ab40` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x51ab40` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x51ab40` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x51ab40` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x51ab40` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x51ab40` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x51ab40` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x51ab40` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x51ab40` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x51ab44` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 778 | `0x51ab44` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 779 | `0x51ab44` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 780 | `0x51ab44` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 781 | `0x51ab44` | **MULTIEQUAL** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (ram, 0xa7690a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 782 | `0x51ab44` | **MULTIEQUAL** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (ram, 0xafca3e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 783 | `0x51ab44` | **MULTIEQUAL** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (ram, 0xaff392, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 784 | `0x51ab44` | **MULTIEQUAL** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (ram, 0xaff398, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 785 | `0x51ab44` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 786 | `0x51ab44` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 787 | `0x51ab44` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x51ab44` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x51ab44` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 790 | `0x51ab44` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 791 | `0x51ab44` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 792 | `0x51ab44` | **MULTIEQUAL** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (ram, 0xcba8fb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 793 | `0x51ab44` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 794 | `0x51ab44` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 795 | `0x51ab44` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 796 | `0x51ab44` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 797 | `0x51ab44` | **MULTIEQUAL** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (ram, 0xdc7e84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 798 | `0x51ab44` | **MULTIEQUAL** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (ram, 0xe2d614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 799 | `0x51ab4c` | **BRANCH** | `` | `(ram, 0x51b6d0, 1)` | Unconditional jump to target address |
| 800 | `0x51ab58` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 801 | `0x51ab58` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x835, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x51ab58` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x835, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x51ab58` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x835, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x51ab58` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x835, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x51ab58` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x835, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x51ab58` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x835, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x51ab58` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x51ab58` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x51ab58` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x51ab58` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x51ab58` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x51ab58` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x51ab58` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x835, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x51ab58` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x835, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x51ab58` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x835, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x51ab58` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x835, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x51ab58` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x835, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x51ab58` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x835, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x51ab58` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x835, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x51ab58` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x51ab70` | **INT_ADD** | `(register, 0x4008, 1)` | `(unique, 0x10000452, 1), (const, 0xff, 1)` | Integer addition |
| 822 | `0x51ab74` | **CALL** | `` | `(ram, 0x3269e0, 8), (unique, 0x1000056c, 8), (register, 0x4008, 1)` | Direct function call |
| 823 | `0x51ab74` | **SUBPIECE** | `(unique, 0x10000452, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 824 | `0x51ab74` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x847, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x51ab74` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x847, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x51ab74` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x847, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x51ab74` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x847, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x51ab74` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x847, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x51ab74` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x847, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x51ab74` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x847, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x51ab74` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x847, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x51ab74` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x847, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x51ab74` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x847, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x51ab74` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x847, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x51ab74` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x847, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x51ab74` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x847, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x51ab74` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x847, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x51ab74` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x847, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x51ab74` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x847, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x51ab74` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x847, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x51ab74` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x847, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x51ab74` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x847, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x51ab74` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x847, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x51ab74` | **PTRSUB** | `(unique, 0x1000056c, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 845 | `0x51ab78` | **BRANCH** | `` | `(ram, 0x51b6d8, 1)` | Unconditional jump to target address |
| 846 | `0x51ab84` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 847 | `0x51ab84` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x80d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x51ab84` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x80d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x51ab84` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x80d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x51ab84` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x80d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x51ab84` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x80d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x51ab84` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x80d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x51ab84` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x80d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x51ab84` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x80d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x51ab84` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x80d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x51ab84` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x80d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x51ab84` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x80d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x51ab84` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x80d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x51ab84` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x80d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x51ab84` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x80d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x51ab84` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x80d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x51ab84` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x80d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x51ab84` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x80d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x51ab84` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x80d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x51ab84` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x80d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x51ab84` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x80d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x51aba4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 868 | `0x51aba8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xb001ac, 4)` | Sign-extend integer to a larger bit-width |
| 869 | `0x51abb0` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0x1d8, 8)` | Integer multiplication |
| 870 | `0x51abb4` | **INT_ADD** | `(unique, 0xbc00, 8)` | `(unique, 0x51700, 8), (const, 0xcdc8c6, 8)` | Integer addition |
| 871 | `0x51abb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001010, 8), (register, 0x108, 1)` | Store value to memory address |
| 872 | `0x51abb4` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x830, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x51abb4` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x830, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x51abb4` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x830, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x51abb4` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x830, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x51abb4` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x830, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x51abb4` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x830, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x51abb4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x830, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x51abb4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x830, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x51abb4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x830, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x51abb4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x830, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x51abb4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x830, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x51abb4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x830, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x51abb4` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x830, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x51abb4` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x830, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x51abb4` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x830, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x51abb4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x830, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x51abb4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x830, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x51abb4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x830, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x51abb4` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x830, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x51abb4` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x830, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x51abb4` | **CAST** | `(unique, 0x10001010, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 893 | `0x51abc4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 894 | `0x51abc4` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x51abc4` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x51abc4` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x51abc4` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x51abc4` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x51abc4` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x51abc4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x51abc4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x51abc4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x51abc4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x51abc4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x51abc4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x51abc4` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x51abc4` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x51abc4` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x51abc4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x51abc4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x51abc4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x51abc4` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x51abc4` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x51abd8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (ram, 0xaff392, 2)` | Signed integer less-than (<) |
| 915 | `0x51abd8` | **CBRANCH** | `` | `(ram, 0x51ac00, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 916 | `0x51abf0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(ram, 0xb001ac, 4), (const, 0xfffd, 4)` | Signed integer less-than (<) |
| 917 | `0x51abf0` | **CBRANCH** | `` | `(ram, 0x51b6d8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 918 | `0x51abf8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0xffff, 4), (ram, 0xb001ac, 4)` | Integer subtraction |
| 919 | `0x51ac00` | **CALL** | `` | `(ram, 0x326440, 8)` | Direct function call |
| 920 | `0x51ac00` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x51ac00` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x51ac00` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x51ac00` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x51ac00` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x51ac00` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x51ac00` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x51ac00` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 928 | `0x51ac00` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x51ac00` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x51ac00` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x51ac00` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x51ac00` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x51ac00` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x51ac00` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x51ac00` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x51ac00` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x51ac00` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x51ac00` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x51ac00` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x51ac00` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x51ac18` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xb001ac, 4)` | Sign-extend integer to a larger bit-width |
| 942 | `0x51ac20` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100008f2, 8)` | Load value from memory address |
| 943 | `0x51ac20` | **PTRSUB** | `(unique, 0x10000564, 8)` | `(const, 0x0, 8), (const, 0xaff068, 8)` | Pointer subtraction or struct field offset access |
| 944 | `0x51ac20` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000564, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 945 | `0x51ac20` | **PTRSUB** | `(unique, 0x100008f2, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 946 | `0x51ac24` | **CALL** | `` | `(ram, 0x3259f0, 8), (unique, 0x100004d4, 8)` | Direct function call |
| 947 | `0x51ac24` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x722, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x51ac24` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x722, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x51ac24` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x722, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x51ac24` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x722, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x51ac24` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x722, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x51ac24` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x722, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x51ac24` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x722, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x51ac24` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x722, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x51ac24` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x722, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x51ac24` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x722, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x51ac24` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x722, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x51ac24` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x722, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x51ac24` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x722, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x51ac24` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x722, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x51ac24` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x722, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x51ac24` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x722, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x51ac24` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x722, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x51ac24` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x722, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x51ac24` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x722, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x51ac24` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x722, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x51ac24` | **COPY** | `(unique, 0x100004d4, 8)` | `(const, 0x8371f0, 8)` | Direct copy/assignment of a value |
| 968 | `0x51ac34` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcc2410, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 969 | `0x51ac34` | **CBRANCH** | `` | `(ram, 0x51ad18, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 970 | `0x51ac6c` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa76903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 971 | `0x51ac6c` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 972 | `0x51ac6c` | **MULTIEQUAL** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (ram, 0xa7690a, 1), (ram, 0xa7690a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 973 | `0x51ac6c` | **MULTIEQUAL** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (ram, 0xafca3e, 1), (ram, 0xafca3e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 974 | `0x51ac6c` | **MULTIEQUAL** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (ram, 0xaff392, 2), (ram, 0xaff392, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 975 | `0x51ac6c` | **MULTIEQUAL** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (ram, 0xaff398, 1), (ram, 0xaff398, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 976 | `0x51ac6c` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 977 | `0x51ac6c` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 978 | `0x51ac6c` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 979 | `0x51ac6c` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 980 | `0x51ac6c` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 981 | `0x51ac6c` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 982 | `0x51ac6c` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 983 | `0x51ac6c` | **MULTIEQUAL** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (ram, 0xcba8fb, 1), (ram, 0xcba8fb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 984 | `0x51ac6c` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 985 | `0x51ac6c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 986 | `0x51ac6c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 987 | `0x51ac6c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 988 | `0x51ac6c` | **MULTIEQUAL** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (ram, 0xdc7e84, 1), (ram, 0xdc7e84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 989 | `0x51ac6c` | **MULTIEQUAL** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (ram, 0xe2d614, 4), (ram, 0xe2d614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 990 | `0x51ac70` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330180, 8), (unique, 0x100005a4, 8)` | Direct function call |
| 991 | `0x51ac70` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x751, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x51ac70` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x751, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x51ac70` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x751, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x51ac70` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x751, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x51ac70` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x751, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x51ac70` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x751, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x51ac70` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x51ac70` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x51ac70` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x51ac70` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x51ac70` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x51ac70` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x51ac70` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x751, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x51ac70` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x751, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x51ac70` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x751, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x51ac70` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x751, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x51ac70` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x751, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x51ac70` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x751, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x51ac70` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x751, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x51ac70` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x51ac70` | **PTRSUB** | `(unique, 0x100005a4, 8)` | `(const, 0x0, 8), (const, 0xd1de40, 8)` | Pointer subtraction or struct field offset access |
| 1012 | `0x51ac78` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1013 | `0x51ac78` | **CBRANCH** | `` | `(ram, 0x51ad18, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1014 | `0x51ac7c` | **CALL** | `` | `(ram, 0x31d710, 8)` | Direct function call |
| 1015 | `0x51ac7c` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x51ac7c` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x51ac7c` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x51ac7c` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x51ac7c` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x51ac7c` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x51ac7c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x51ac7c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x51ac7c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x51ac7c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x51ac7c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x51ac7c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x51ac7c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x51ac7c` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x51ac7c` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x51ac7c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x51ac7c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x51ac7c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x51ac7c` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x51ac7c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x51ac8c` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x10000584, 8), (unique, 0x100004ec, 8),...` | Direct function call |
| 1036 | `0x51ac8c` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(ram, 0xcc2410, 1)` | Zero-extend integer to a larger bit-width |
| 1037 | `0x51ac8c` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x51ac8c` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x51ac8c` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x51ac8c` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x51ac8c` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x51ac8c` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x51ac8c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x51ac8c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x51ac8c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x51ac8c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x51ac8c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x51ac8c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x51ac8c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x51ac8c` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x51ac8c` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x51ac8c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x51ac8c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x51ac8c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x51ac8c` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x51ac8c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x75e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x51ac8c` | **COPY** | `(unique, 0x100004ec, 8)` | `(const, 0x841500, 8)` | Direct copy/assignment of a value |
| 1058 | `0x51ac8c` | **PTRSUB** | `(unique, 0x10000584, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 1059 | `0x51ac98` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d730, 8), (unique, 0x1000058c, 8), (unique, 0x100004dc, 8)` | Direct function call |
| 1060 | `0x51ac98` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x762, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x51ac98` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x762, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x51ac98` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x762, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x51ac98` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x762, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x51ac98` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x762, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x51ac98` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x762, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x51ac98` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x762, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x51ac98` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x762, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x51ac98` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x762, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x51ac98` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x762, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x51ac98` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x762, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x51ac98` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x762, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x51ac98` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x762, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x51ac98` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x762, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x51ac98` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x762, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x51ac98` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x762, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x51ac98` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x762, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x51ac98` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x762, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x51ac98` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x762, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x51ac98` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x762, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x51ac98` | **COPY** | `(unique, 0x100004dc, 8)` | `(const, 0x83e378, 8)` | Direct copy/assignment of a value |
| 1081 | `0x51ac98` | **PTRSUB** | `(unique, 0x1000058c, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 1082 | `0x51aca0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1083 | `0x51aca0` | **CBRANCH** | `` | `(ram, 0x51ac6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1084 | `0x51acb0` | **CALL** | `` | `(ram, 0x3268d0, 8), (register, 0x4000, 8), (unique, 0x49a00, 4), (con...` | Direct function call |
| 1085 | `0x51acb0` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x76b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x51acb0` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x76b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x51acb0` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x76b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x51acb0` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x76b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x51acb0` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x76b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x51acb0` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x76b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x51acb0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x51acb0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x51acb0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x51acb0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x51acb0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x51acb0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x51acb0` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x76b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x51acb0` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x76b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x51acb0` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x76b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x51acb0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x76b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x51acb0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x76b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x51acb0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x76b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x51acb0` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x76b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x51acb0` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x51acc4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d6f0, 8), (register, 0x4000, 8), (unique, 0x10001000, 8), (...` | Direct function call |
| 1106 | `0x51acc4` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x51acc4` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x51acc4` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x51acc4` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x51acc4` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x51acc4` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x51acc4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x51acc4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x51acc4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x51acc4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x51acc4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x51acc4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x51acc4` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x51acc4` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x51acc4` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x51acc4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x51acc4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x51acc4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x51acc4` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x51acc4` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x51acc4` | **PTRSUB** | `(unique, 0x10000504, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 1127 | `0x51acc4` | **PTRADD** | `(unique, 0x1000050c, 8)` | `(unique, 0x10000504, 8), (const, 0x41eb0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1128 | `0x51acc4` | **CAST** | `(unique, 0x10001000, 8)` | `(unique, 0x1000050c, 8)` | Type cast without changing bit representation |
| 1129 | `0x51acd0` | **CALL** | `` | `(ram, 0x32f800, 8), (register, 0x4000, 8)` | Direct function call |
| 1130 | `0x51acd0` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x51acd0` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x51acd0` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x51acd0` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x51acd0` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x51acd0` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x51acd0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x51acd0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x51acd0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x51acd0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x51acd0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x51acd0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x51acd0` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x51acd0` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x51acd0` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x51acd0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x51acd0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x51acd0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x51acd0` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x51acd0` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x51acd8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 1151 | `0x51acd8` | **CBRANCH** | `` | `(ram, 0x51ac6c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1152 | `0x51acdc` | **CALL** | `` | `(ram, 0x32b810, 8)` | Direct function call |
| 1153 | `0x51acdc` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x51acdc` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x51acdc` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x51acdc` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x51acdc` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x51acdc` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x51acdc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x51acdc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x51acdc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x51acdc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x51acdc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x51acdc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x51acdc` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x51acdc` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x51acdc` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x51acdc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x51acdc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x51acdc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x51acdc` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x51acdc` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x51acf0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f2b0, 8), (unique, 0x1000051c, 8)` | Direct function call |
| 1174 | `0x51acf0` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x51acf0` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x51acf0` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x51acf0` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x51acf0` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x51acf0` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x51acf0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x51acf0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x51acf0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x51acf0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x51acf0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x51acf0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x51acf0` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x51acf0` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x51acf0` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x51acf0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x51acf0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x51acf0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x51acf0` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x51acf0` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x51acf0` | **PTRSUB** | `(unique, 0x10000514, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 1195 | `0x51acf0` | **PTRADD** | `(unique, 0x1000051c, 8)` | `(unique, 0x10000514, 8), (const, 0x41eb0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1196 | `0x51acf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000052c, 8)` | Store value to memory address |
| 1197 | `0x51acf4` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x795, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x51acf4` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x795, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x51acf4` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x795, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x51acf4` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x795, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x51acf4` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x795, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x51acf4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x51acf4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x51acf4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x51acf4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x51acf4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x51acf4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x51acf4` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x795, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x51acf4` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x795, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x51acf4` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x795, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x51acf4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x795, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x51acf4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x795, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x51acf4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x795, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x51acf4` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x795, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x51acf4` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x51acf4` | **PTRSUB** | `(unique, 0x10000524, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 1217 | `0x51acf4` | **PTRADD** | `(unique, 0x1000052c, 8)` | `(unique, 0x10000524, 8), (const, 0x41eb0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1218 | `0x51acf4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1219 | `0x51ad04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 1220 | `0x51ad04` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x51ad04` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x51ad04` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x51ad04` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x51ad04` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x51ad04` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x51ad04` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x51ad04` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x51ad04` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x51ad04` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x51ad04` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x51ad04` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x51ad04` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x51ad04` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x51ad04` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x51ad04` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x51ad04` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x51ad04` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x51ad04` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x51ad04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x116, 8)` | Pointer subtraction or struct field offset access |
| 1240 | `0x51ad08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 1241 | `0x51ad08` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x51ad08` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x51ad08` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x51ad08` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x51ad08` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x51ad08` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x51ad08` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x51ad08` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x51ad08` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x51ad08` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x51ad08` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x51ad08` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x51ad08` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x51ad08` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x51ad08` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x51ad08` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x51ad08` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x51ad08` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x51ad08` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x51ad08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 1261 | `0x51ad10` | **COPY** | `(ram, 0xaff398, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1262 | `0x51ad14` | **CALL** | `` | `(ram, 0x3216c0, 8), (const, 0x0, 1)` | Direct function call |
| 1263 | `0x51ad14` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x51ad14` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x51ad14` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x51ad14` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x51ad14` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x51ad14` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x51ad14` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x51ad14` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x51ad14` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x51ad14` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x51ad14` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x51ad14` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x51ad14` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x51ad14` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x51ad14` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x51ad14` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x51ad14` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x51ad14` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x51ad14` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x51ad14` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x51ad18` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa76903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1284 | `0x51ad18` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1285 | `0x51ad18` | **MULTIEQUAL** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (ram, 0xa7690a, 1), (ram, 0xa7690a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1286 | `0x51ad18` | **MULTIEQUAL** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (ram, 0xafca3e, 1), (ram, 0xafca3e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1287 | `0x51ad18` | **MULTIEQUAL** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (ram, 0xaff392, 2), (ram, 0xaff392, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1288 | `0x51ad18` | **MULTIEQUAL** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (ram, 0xaff398, 1), (ram, 0xaff398, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1289 | `0x51ad18` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1290 | `0x51ad18` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1291 | `0x51ad18` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1292 | `0x51ad18` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1293 | `0x51ad18` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1294 | `0x51ad18` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1295 | `0x51ad18` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1296 | `0x51ad18` | **MULTIEQUAL** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (ram, 0xcba8fb, 1), (ram, 0xcba8fb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1297 | `0x51ad18` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1298 | `0x51ad18` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1299 | `0x51ad18` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1300 | `0x51ad18` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1301 | `0x51ad18` | **MULTIEQUAL** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (ram, 0xdc7e84, 1), (ram, 0xdc7e84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1302 | `0x51ad18` | **MULTIEQUAL** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (ram, 0xe2d614, 4), (ram, 0xe2d614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1303 | `0x51ad20` | **CALL** | `` | `(ram, 0x319540, 8), (unique, 0x100004fc, 8)` | Direct function call |
| 1304 | `0x51ad20` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x51ad20` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x51ad20` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x51ad20` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x51ad20` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x51ad20` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x51ad20` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x51ad20` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x51ad20` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x51ad20` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x51ad20` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x51ad20` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x51ad20` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x51ad20` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x51ad20` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x51ad20` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x51ad20` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x51ad20` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x51ad20` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x51ad20` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x51ad20` | **COPY** | `(unique, 0x100004fc, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 1325 | `0x51ad28` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcc2410, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1326 | `0x51ad28` | **CBRANCH** | `` | `(ram, 0x51adb0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1327 | `0x51ad3c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d730, 8), (unique, 0x100004f4, 8), (unique, 0x100004e4, 8)` | Direct function call |
| 1328 | `0x51ad3c` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x51ad3c` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x51ad3c` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x51ad3c` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x51ad3c` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x51ad3c` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x51ad3c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x51ad3c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x51ad3c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x51ad3c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x51ad3c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x51ad3c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x51ad3c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x51ad3c` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x51ad3c` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x51ad3c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x51ad3c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x51ad3c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x51ad3c` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x51ad3c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x51ad3c` | **COPY** | `(unique, 0x100004e4, 8)` | `(const, 0x83e378, 8)` | Direct copy/assignment of a value |
| 1349 | `0x51ad3c` | **COPY** | `(unique, 0x100004f4, 8)` | `(const, 0x84330c, 8)` | Direct copy/assignment of a value |
| 1350 | `0x51ad4c` | **CALL** | `` | `(ram, 0x3268d0, 8), (register, 0x4000, 8), (unique, 0x49a00, 4), (con...` | Direct function call |
| 1351 | `0x51ad4c` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x51ad4c` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x51ad4c` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x51ad4c` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x51ad4c` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x51ad4c` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x51ad4c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x51ad4c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x51ad4c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x51ad4c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x51ad4c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x51ad4c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x51ad4c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x51ad4c` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x51ad4c` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x51ad4c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x51ad4c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x51ad4c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x51ad4c` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x51ad4c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x51ad74` | **CALL** | `` | `(ram, 0x31d6f0, 8), (register, 0x4000, 8), (unique, 0x10001008, 8), (...` | Direct function call |
| 1372 | `0x51ad74` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x51ad74` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x51ad74` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x51ad74` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x51ad74` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x51ad74` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x51ad74` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x51ad74` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x51ad74` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x51ad74` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x51ad74` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x51ad74` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x51ad74` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x51ad74` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x51ad74` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x51ad74` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x51ad74` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x51ad74` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x51ad74` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x51ad74` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x51ad74` | **PTRSUB** | `(unique, 0x10000534, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 1393 | `0x51ad74` | **PTRADD** | `(unique, 0x1000053c, 8)` | `(unique, 0x10000534, 8), (const, 0x41eb0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1394 | `0x51ad74` | **CAST** | `(unique, 0x10001008, 8)` | `(unique, 0x1000053c, 8)` | Type cast without changing bit representation |
| 1395 | `0x51ad7c` | **CALL** | `` | `(ram, 0x32f800, 8), (register, 0x4000, 8)` | Direct function call |
| 1396 | `0x51ad7c` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x51ad7c` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x51ad7c` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x51ad7c` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x51ad7c` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x51ad7c` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x51ad7c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x51ad7c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x51ad7c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x51ad7c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x51ad7c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x51ad7c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x51ad7c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x51ad7c` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x51ad7c` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x51ad7c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x51ad7c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x51ad7c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x51ad7c` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x51ad7c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x51ad80` | **CALL** | `` | `(ram, 0x32b810, 8)` | Direct function call |
| 1417 | `0x51ad80` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x51ad80` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x51ad80` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x51ad80` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x51ad80` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x51ad80` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x51ad80` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x51ad80` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x51ad80` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x51ad80` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x51ad80` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x51ad80` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x51ad80` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x51ad80` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x51ad80` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x51ad80` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x51ad80` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x51ad80` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x51ad80` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x51ad80` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x51ad88` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f2b0, 8), (unique, 0x1000054c, 8)` | Direct function call |
| 1438 | `0x51ad88` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x51ad88` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x51ad88` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x51ad88` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x51ad88` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x51ad88` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x51ad88` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x51ad88` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x51ad88` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x51ad88` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x51ad88` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x51ad88` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x51ad88` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x51ad88` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x51ad88` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x51ad88` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x51ad88` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x51ad88` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x51ad88` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x51ad88` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x51ad88` | **PTRSUB** | `(unique, 0x10000544, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 1459 | `0x51ad88` | **PTRADD** | `(unique, 0x1000054c, 8)` | `(unique, 0x10000544, 8), (const, 0x41eb0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1460 | `0x51ad8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000055c, 8)` | Store value to memory address |
| 1461 | `0x51ad8c` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x51ad8c` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x51ad8c` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x51ad8c` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x51ad8c` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x51ad8c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x51ad8c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x51ad8c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x51ad8c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x51ad8c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x51ad8c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x51ad8c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x51ad8c` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x51ad8c` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x51ad8c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x51ad8c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x51ad8c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x51ad8c` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x51ad8c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x51ad8c` | **PTRSUB** | `(unique, 0x10000554, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 1481 | `0x51ad8c` | **PTRADD** | `(unique, 0x1000055c, 8)` | `(unique, 0x10000554, 8), (const, 0x41eb0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1482 | `0x51ad8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1483 | `0x51ad9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 1484 | `0x51ad9c` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x51ad9c` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x51ad9c` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x51ad9c` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x51ad9c` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x51ad9c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x51ad9c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x51ad9c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x51ad9c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x51ad9c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x51ad9c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x51ad9c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x51ad9c` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x51ad9c` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x51ad9c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x51ad9c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x51ad9c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x51ad9c` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x51ad9c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x51ad9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x116, 8)` | Pointer subtraction or struct field offset access |
| 1504 | `0x51ada0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 1505 | `0x51ada0` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x51ada0` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x51ada0` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x51ada0` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x51ada0` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x51ada0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x51ada0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x51ada0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x51ada0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x51ada0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x51ada0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x51ada0` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x51ada0` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x51ada0` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x51ada0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x51ada0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x51ada0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x51ada0` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x51ada0` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x51ada0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 1525 | `0x51ada8` | **COPY** | `(ram, 0xaff398, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1526 | `0x51adac` | **CALL** | `` | `(ram, 0x3216c0, 8), (const, 0x0, 1)` | Direct function call |
| 1527 | `0x51adac` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x51adac` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x51adac` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x51adac` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x51adac` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x51adac` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x51adac` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x51adac` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x51adac` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x51adac` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x51adac` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x51adac` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x51adac` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x51adac` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x51adac` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x51adac` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x51adac` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x51adac` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x51adac` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x51adac` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x51adb0` | **CALL** | `` | `(ram, 0x32f900, 8)` | Direct function call |
| 1548 | `0x51adb0` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x800, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x51adb0` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1550 | `0x51adb0` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x800, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x51adb0` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1552 | `0x51adb0` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x800, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x51adb0` | **MULTIEQUAL** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (ram, 0xa7690a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1554 | `0x51adb0` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x800, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x51adb0` | **MULTIEQUAL** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (ram, 0xafca3e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1556 | `0x51adb0` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x800, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x51adb0` | **MULTIEQUAL** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (ram, 0xaff392, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1558 | `0x51adb0` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x800, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x51adb0` | **MULTIEQUAL** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (ram, 0xaff398, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1560 | `0x51adb0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x800, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x51adb0` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1562 | `0x51adb0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x800, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x51adb0` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1564 | `0x51adb0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x800, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x51adb0` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1566 | `0x51adb0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x800, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x51adb0` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1568 | `0x51adb0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x800, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x51adb0` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1570 | `0x51adb0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x800, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x51adb0` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1572 | `0x51adb0` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x800, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x51adb0` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1574 | `0x51adb0` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x800, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x51adb0` | **MULTIEQUAL** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (ram, 0xcba8fb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1576 | `0x51adb0` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x800, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x51adb0` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1578 | `0x51adb0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x800, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x51adb0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1580 | `0x51adb0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x800, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x51adb0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1582 | `0x51adb0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x800, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x51adb0` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1584 | `0x51adb0` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x800, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x51adb0` | **MULTIEQUAL** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (ram, 0xdc7e84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1586 | `0x51adb0` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x800, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x51adb0` | **MULTIEQUAL** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (ram, 0xe2d614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1588 | `0x51add0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 1589 | `0x51add0` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x51add0` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x51add0` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x51add0` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x51add0` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x51add0` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x51add0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x51add0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x51add0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x51add0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x51add0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x51add0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x51add0` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x51add0` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x51add0` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x51add0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x51add0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x51add0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x51add0` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x51add0` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x51adf0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000068c, 8)` | Load value from memory address |
| 1610 | `0x51adf0` | **PTRSUB** | `(unique, 0x1000068c, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1611 | `0x51adf8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000fec, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1612 | `0x51adf8` | **CAST** | `(unique, 0x10000fec, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1613 | `0x51adfc` | **INT_ZEXT** | `(unique, 0x1000091a, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1614 | `0x51adfc` | **INT_ZEXT** | `(unique, 0x10000922, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1615 | `0x51ae00` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ff0, 8)` | Load value from memory address |
| 1616 | `0x51ae00` | **PTRADD** | `(unique, 0x1000092a, 8)` | `(register, 0x4040, 8), (unique, 0x1000091a, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 1617 | `0x51ae00` | **PTRSUB** | `(unique, 0x10000932, 8)` | `(unique, 0x1000092a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1618 | `0x51ae00` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000932, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1619 | `0x51ae00` | **CAST** | `(unique, 0x10000ff0, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 1620 | `0x51ae04` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1621 | `0x51ae08` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffbfff, 8)` | Bitwise AND |
| 1622 | `0x51ae0c` | **INT_OR** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x4000, 8)` | Bitwise OR |
| 1623 | `0x51ae10` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1624 | `0x51ae10` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000d7a, 8), (unique, 0x10000d82, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1625 | `0x51ae10` | **COPY** | `(unique, 0x10000d7a, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 1626 | `0x51ae10` | **COPY** | `(unique, 0x10000d82, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 1627 | `0x51ae14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ff8, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 1628 | `0x51ae14` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x51ae14` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x51ae14` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x51ae14` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x51ae14` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x51ae14` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x51ae14` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x51ae14` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x51ae14` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x51ae14` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x51ae14` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x51ae14` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x51ae14` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x51ae14` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x51ae14` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x51ae14` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x51ae14` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x51ae14` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x51ae14` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x51ae14` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x51ae14` | **PTRADD** | `(unique, 0x10000942, 8)` | `(register, 0x4040, 8), (unique, 0x10000922, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 1649 | `0x51ae14` | **PTRSUB** | `(unique, 0x1000094a, 8)` | `(unique, 0x10000942, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1650 | `0x51ae14` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000094a, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1651 | `0x51ae14` | **CAST** | `(unique, 0x10000ff8, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 1652 | `0x51ae24` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 1653 | `0x51ae24` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x51ae24` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x51ae24` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x51ae24` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x51ae24` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x51ae24` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x51ae24` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x51ae24` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x51ae24` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x51ae24` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x51ae24` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x51ae24` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x51ae24` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x51ae24` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x51ae24` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x51ae24` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x51ae24` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x51ae24` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x51ae24` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x51ae24` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x51ae24` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x51ae24` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x51ae34` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1676 | `0x51ae34` | **CBRANCH** | `` | `(ram, 0x51b440, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1677 | `0x51ae40` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000f18, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1678 | `0x51ae40` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1679 | `0x51ae40` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1680 | `0x51ae40` | **CAST** | `(unique, 0x10000f18, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1681 | `0x51ae48` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1682 | `0x51ae48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1683 | `0x51ae4c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1684 | `0x51ae4c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1685 | `0x51ae50` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 1686 | `0x51ae50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 1687 | `0x51ae50` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1688 | `0x51ae54` | **CBRANCH** | `` | `(ram, 0x51b440, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1689 | `0x51ae58` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000069c, 8)` | Load value from memory address |
| 1690 | `0x51ae58` | **PTRSUB** | `(unique, 0x1000069c, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1691 | `0x51ae60` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 1692 | `0x51ae64` | **BRANCH** | `` | `(ram, 0x51b444, 1)` | Unconditional jump to target address |
| 1693 | `0x51ae70` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1694 | `0x51ae70` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x51ae70` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x51ae70` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x51ae70` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x51ae70` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x51ae70` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x51ae70` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x51ae70` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x51ae70` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x51ae70` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x51ae70` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x51ae70` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x51ae70` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x51ae70` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x51ae70` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x51ae70` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x51ae70` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x51ae70` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x51ae70` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x51ae70` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x51ae88` | **CALL** | `` | `(ram, 0x31fea0, 8), (unique, 0x1000057c, 8), (unique, 0x10000f14, 4)` | Direct function call |
| 1715 | `0x51ae88` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x51ae88` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x51ae88` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x51ae88` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x51ae88` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x51ae88` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x51ae88` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x51ae88` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x51ae88` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x51ae88` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x51ae88` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x51ae88` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x51ae88` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x51ae88` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x51ae88` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x51ae88` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x51ae88` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x51ae88` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x51ae88` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x51ae88` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x51ae88` | **PTRSUB** | `(unique, 0x1000057c, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1736 | `0x51ae88` | **CAST** | `(unique, 0x10000f14, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1737 | `0x51ae8c` | **BRANCH** | `` | `(ram, 0x51b6d8, 1)` | Unconditional jump to target address |
| 1738 | `0x51ae98` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1739 | `0x51ae98` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x51ae98` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x51ae98` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x51ae98` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x51ae98` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x51ae98` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x51ae98` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x51ae98` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x51ae98` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x51ae98` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x51ae98` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x51ae98` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x51ae98` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x51ae98` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x51ae98` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x51ae98` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x51ae98` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x51ae98` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x51ae98` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x51ae98` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x51aea8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001ac, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 1760 | `0x51aeac` | **CBRANCH** | `` | `(ram, 0x51b6d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1761 | `0x51aeb0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001ac, 4), (const, 0xb, 4)` | Integer equality comparison (==) |
| 1762 | `0x51aeb4` | **CBRANCH** | `` | `(ram, 0x51aec0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1763 | `0x51aebc` | **COPY** | `(ram, 0xb001ac, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| 1764 | `0x51aec0` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1765 | `0x51aec8` | **INT_ADD** | `(register, 0x4008, 1)` | `(unique, 0x10000458, 1), (const, 0x1, 1)` | Integer addition |
| 1766 | `0x51aecc` | **CALL** | `` | `(ram, 0x32c0d0, 8), (unique, 0x10000574, 8), (register, 0x4008, 1)` | Direct function call |
| 1767 | `0x51aecc` | **SUBPIECE** | `(unique, 0x10000458, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1768 | `0x51aecc` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x51aecc` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x51aecc` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x51aecc` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x51aecc` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x51aecc` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x51aecc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x51aecc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x51aecc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x51aecc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x51aecc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x51aecc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x51aecc` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x51aecc` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x51aecc` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x51aecc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x51aecc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x51aecc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x51aecc` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x51aecc` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x51aecc` | **PTRSUB** | `(unique, 0x10000574, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 1789 | `0x51aed0` | **BRANCH** | `` | `(ram, 0x51b6d8, 1)` | Unconditional jump to target address |
| 1790 | `0x51aedc` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 1791 | `0x51aedc` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x51aedc` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x51aedc` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x51aedc` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x51aedc` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x51aedc` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x51aedc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x51aedc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x51aedc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x51aedc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x51aedc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x51aedc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x51aedc` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x51aedc` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x51aedc` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x51aedc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x51aedc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x51aedc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x51aedc` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x51aedc` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x51aeec` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1812 | `0x51aeec` | **CBRANCH** | `` | `(ram, 0x51b560, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1813 | `0x51aef8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1814 | `0x51aef8` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1815 | `0x51aef8` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1816 | `0x51aef8` | **CAST** | `(unique, 0x10000f00, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1817 | `0x51af00` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1818 | `0x51af00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1819 | `0x51af04` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1820 | `0x51af04` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1821 | `0x51af08` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 1822 | `0x51af08` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 1823 | `0x51af08` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1824 | `0x51af0c` | **CBRANCH** | `` | `(ram, 0x51b560, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1825 | `0x51af10` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100006ac, 8)` | Load value from memory address |
| 1826 | `0x51af10` | **PTRSUB** | `(unique, 0x100006ac, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1827 | `0x51af18` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1828 | `0x51af1c` | **BRANCH** | `` | `(ram, 0x51b564, 1)` | Unconditional jump to target address |
| 1829 | `0x51af20` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32a520, 8)` | Direct function call |
| 1830 | `0x51af20` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x51af20` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x51af20` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x51af20` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x51af20` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x51af20` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x51af20` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x51af20` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x51af20` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x51af20` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x51af20` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x51af20` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x51af20` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x51af20` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x51af20` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x51af20` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x51af20` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x51af20` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x51af20` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x51af20` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x51af28` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1851 | `0x51af28` | **CBRANCH** | `` | `(ram, 0x51b6c4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1852 | `0x51af30` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1853 | `0x51af34` | **BRANCH** | `` | `(ram, 0x51b6d4, 1)` | Unconditional jump to target address |
| 1854 | `0x51af40` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1855 | `0x51af40` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x51af40` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x51af40` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x51af40` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x51af40` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x51af40` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x51af40` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x51af40` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x51af40` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x51af40` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x51af40` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x51af40` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x51af40` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x51af40` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x51af40` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x51af40` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x51af40` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x51af40` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x51af40` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x51af40` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x51af40` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x51af40` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x51af58` | **FLOAT_DIV** | `(unique, 0x10000efc, 4)` | `(unique, 0x10000ef8, 4), (const, 0x3e99999a, 4)` | Floating-point division |
| 1878 | `0x51af58` | **CAST** | `(unique, 0x10000ef8, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1879 | `0x51af58` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000efc, 4)` | Type cast without changing bit representation |
| 1880 | `0x51af60` | **BRANCH** | `` | `(ram, 0x51b550, 1)` | Unconditional jump to target address |
| 1881 | `0x51af6c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 1882 | `0x51af6c` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x51af6c` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x51af6c` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x51af6c` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x51af6c` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x51af6c` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x51af6c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x51af6c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x51af6c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x51af6c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x51af6c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x51af6c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x51af6c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x51af6c` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x51af6c` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x51af6c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x51af6c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x51af6c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x51af6c` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x51af6c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x51af8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100006b4, 8)` | Load value from memory address |
| 1903 | `0x51af8c` | **PTRSUB** | `(unique, 0x100006b4, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1904 | `0x51af94` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000ee4, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1905 | `0x51af94` | **CAST** | `(unique, 0x10000ee4, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1906 | `0x51af98` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1907 | `0x51af9c` | **PTRADD** | `(unique, 0x10000972, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1908 | `0x51af9c` | **PTRSUB** | `(unique, 0x1000097a, 8)` | `(unique, 0x10000972, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1909 | `0x51af9c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000097a, 8), (const, 0x50b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1910 | `0x51afa0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000ee8, 8)` | Load value from memory address |
| 1911 | `0x51afa0` | **CAST** | `(unique, 0x10000ee8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1912 | `0x51afa4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1913 | `0x51afac` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xfffb, 2)` | Bitwise AND |
| 1914 | `0x51afb0` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Bitwise OR |
| 1915 | `0x51afb4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1916 | `0x51afb4` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x10000ddc, 2), (unique, 0x10000dde, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1917 | `0x51afb4` | **COPY** | `(unique, 0x10000ddc, 2)` | `(unique, 0x59b00, 2)` | Direct copy/assignment of a value |
| 1918 | `0x51afb4` | **COPY** | `(unique, 0x10000dde, 2)` | `(unique, 0x24900, 2)` | Direct copy/assignment of a value |
| 1919 | `0x51afb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ef0, 8), (unique, 0x3b200, 2)` | Store value to memory address |
| 1920 | `0x51afb8` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x51afb8` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x51afb8` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x51afb8` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x51afb8` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x51afb8` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x51afb8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x51afb8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x51afb8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x51afb8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x51afb8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x51afb8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x51afb8` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x51afb8` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x51afb8` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x51afb8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x51afb8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x51afb8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x51afb8` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x51afb8` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x51afb8` | **CAST** | `(unique, 0x10000ef0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1941 | `0x51afc8` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x6, 2)` | Direct function call |
| 1942 | `0x51afc8` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x51afc8` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x51afc8` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x51afc8` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x51afc8` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x51afc8` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x51afc8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x51afc8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x51afc8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x51afc8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x51afc8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x51afc8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x51afc8` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x51afc8` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x51afc8` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x51afc8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x51afc8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1959 | `0x51afc8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x51afc8` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x51afc8` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x51afe0` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(unique, 0x10000ea8, 4), (unique, 0x10000eac, 4)` | Floating-point less-than-or-equal |
| 1963 | `0x51afe0` | **CBRANCH** | `` | `(ram, 0x51afe4, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 1964 | `0x51afe0` | **COPY** | `(unique, 0x10000dc2, 4)` | `(unique, 0x10000eb4, 4)` | Direct copy/assignment of a value |
| 1965 | `0x51afe0` | **COPY** | `(unique, 0x10000dc6, 4)` | `(unique, 0x10000eb0, 4)` | Direct copy/assignment of a value |
| 1966 | `0x51afe0` | **CAST** | `(unique, 0x10000ea8, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1967 | `0x51afe0` | **CAST** | `(unique, 0x10000eac, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 1968 | `0x51afe0` | **CAST** | `(unique, 0x10000eb0, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1969 | `0x51afe0` | **CAST** | `(unique, 0x10000eb4, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 1970 | `0x51afe4` | **CALLOTHER** | `(unique, 0x10000eb8, 4)` | `(const, 0xa9, 4), (ram, 0xb001ac, 4), (ram, 0xb001b8, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1971 | `0x51afe4` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x10000dc6, 4), (unique, 0x10000dc2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1972 | `0x51afe4` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000eb8, 4)` | Type cast without changing bit representation |
| 1973 | `0x51afe8` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(unique, 0x10000ebc, 4), (unique, 0x10000ec0, 4)` | Floating-point less-than-or-equal |
| 1974 | `0x51afe8` | **CBRANCH** | `` | `(ram, 0x51afec, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 1975 | `0x51afe8` | **COPY** | `(unique, 0x10000dca, 4)` | `(unique, 0x10000ec8, 4)` | Direct copy/assignment of a value |
| 1976 | `0x51afe8` | **COPY** | `(unique, 0x10000dce, 4)` | `(unique, 0x10000ec4, 4)` | Direct copy/assignment of a value |
| 1977 | `0x51afe8` | **CAST** | `(unique, 0x10000ebc, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 1978 | `0x51afe8` | **CAST** | `(unique, 0x10000ec0, 4)` | `(ram, 0xb001bc, 4)` | Type cast without changing bit representation |
| 1979 | `0x51afe8` | **CAST** | `(unique, 0x10000ec4, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 1980 | `0x51afe8` | **CAST** | `(unique, 0x10000ec8, 4)` | `(ram, 0xb001bc, 4)` | Type cast without changing bit representation |
| 1981 | `0x51afec` | **CALLOTHER** | `(unique, 0x10000ecc, 4)` | `(const, 0xa9, 4), (ram, 0xb001b0, 4), (ram, 0xb001bc, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1982 | `0x51afec` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x10000dce, 4), (unique, 0x10000dca, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1983 | `0x51afec` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000ecc, 4)` | Type cast without changing bit representation |
| 1984 | `0x51aff0` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(unique, 0x10000ed0, 4), (unique, 0x10000ed4, 4)` | Floating-point less-than-or-equal |
| 1985 | `0x51aff0` | **CBRANCH** | `` | `(ram, 0x51aff4, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 1986 | `0x51aff0` | **COPY** | `(unique, 0x10000dd2, 4)` | `(unique, 0x10000edc, 4)` | Direct copy/assignment of a value |
| 1987 | `0x51aff0` | **COPY** | `(unique, 0x10000dd6, 4)` | `(unique, 0x10000ed8, 4)` | Direct copy/assignment of a value |
| 1988 | `0x51aff0` | **CAST** | `(unique, 0x10000ed0, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 1989 | `0x51aff0` | **CAST** | `(unique, 0x10000ed4, 4)` | `(ram, 0xb001c0, 4)` | Type cast without changing bit representation |
| 1990 | `0x51aff0` | **CAST** | `(unique, 0x10000ed8, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 1991 | `0x51aff0` | **CAST** | `(unique, 0x10000edc, 4)` | `(ram, 0xb001c0, 4)` | Type cast without changing bit representation |
| 1992 | `0x51aff4` | **CALLOTHER** | `(unique, 0x10000ee0, 4)` | `(const, 0xa9, 4), (ram, 0xb001b4, 4), (ram, 0xb001c0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1993 | `0x51aff4` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(unique, 0x10000dd6, 4), (unique, 0x10000dd2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1994 | `0x51aff4` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10000ee0, 4)` | Type cast without changing bit representation |
| 1995 | `0x51aff8` | **CALL** | `` | `(ram, 0x326af0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 1996 | `0x51aff8` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x51aff8` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x51aff8` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x51aff8` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x51aff8` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x51aff8` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x51aff8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x51aff8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x51aff8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x51aff8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x51aff8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x51aff8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x51aff8` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x51aff8` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x51aff8` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x51aff8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x51aff8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x51aff8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x51aff8` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x51aff8` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x51affc` | **BRANCH** | `` | `(ram, 0x51b6d8, 1)` | Unconditional jump to target address |
| 2017 | `0x51b008` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2018 | `0x51b008` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x51b008` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x51b008` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x51b008` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x51b008` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x51b008` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x51b008` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x51b008` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x51b008` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x51b008` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x51b008` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x51b008` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x51b008` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x51b008` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x51b008` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x51b008` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x51b008` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x51b008` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x51b008` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x51b008` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x51b01c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xb001ac, 4)` | P-code operation |
| 2039 | `0x51b020` | **CALL** | `` | `(ram, 0x3257a0, 8), (const, 0x94, 2), (register, 0x5000, 4)` | Direct function call |
| 2040 | `0x51b020` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x51b020` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x51b020` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x51b020` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x51b020` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x51b020` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x51b020` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x51b020` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2048 | `0x51b020` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2049 | `0x51b020` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2050 | `0x51b020` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2051 | `0x51b020` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2052 | `0x51b020` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2053 | `0x51b020` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x51b020` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2055 | `0x51b020` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2056 | `0x51b020` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2057 | `0x51b020` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2058 | `0x51b020` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2059 | `0x51b020` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2060 | `0x51b024` | **BRANCH** | `` | `(ram, 0x51b6d8, 1)` | Unconditional jump to target address |
| 2061 | `0x51b030` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2062 | `0x51b030` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2063 | `0x51b030` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x51b030` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x51b030` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x51b030` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x51b030` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2068 | `0x51b030` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2069 | `0x51b030` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x51b030` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x51b030` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x51b030` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x51b030` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x51b030` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x51b030` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x51b030` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x51b030` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x51b030` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x51b030` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x51b030` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x51b030` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x51b030` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x51b030` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x51b048` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xb001ac, 4)` | P-code operation |
| 2085 | `0x51b04c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e99999a, 4)` | Floating-point division |
| 2086 | `0x51b050` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 2087 | `0x51b054` | **BRANCH** | `` | `(ram, 0x51b54c, 1)` | Unconditional jump to target address |
| 2088 | `0x51b060` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 2089 | `0x51b060` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x51b060` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x51b060` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x51b060` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x51b060` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x51b060` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2095 | `0x51b060` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x51b060` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x51b060` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x51b060` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2099 | `0x51b060` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2100 | `0x51b060` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2101 | `0x51b060` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2102 | `0x51b060` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2103 | `0x51b060` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x51b060` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x51b060` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x51b060` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x51b060` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x51b060` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x51b070` | **CALL** | `` | `(ram, 0x31ee10, 8), (ram, 0xb001ac, 4), (ram, 0xb001b0, 4)` | Direct function call |
| 2110 | `0x51b070` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x51b070` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x51b070` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x51b070` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2114 | `0x51b070` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2115 | `0x51b070` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x51b070` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x51b070` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x51b070` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2119 | `0x51b070` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x51b070` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x51b070` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x51b070` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x51b070` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x51b070` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x51b070` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x51b070` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x51b070` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x51b070` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x51b070` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x51b074` | **BRANCH** | `` | `(ram, 0x51b6d8, 1)` | Unconditional jump to target address |
| 2131 | `0x51b080` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x3, 2)` | Direct function call |
| 2132 | `0x51b080` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x51b080` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x51b080` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x51b080` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x51b080` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x51b080` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x51b080` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x51b080` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x51b080` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x51b080` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x51b080` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x51b080` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x51b080` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x51b080` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x51b080` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x51b080` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x51b080` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2149 | `0x51b080` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2150 | `0x51b080` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2151 | `0x51b080` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2152 | `0x51b090` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 2153 | `0x51b090` | **CBRANCH** | `` | `(ram, 0x51b588, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2154 | `0x51b09c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000e90, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2155 | `0x51b09c` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2156 | `0x51b09c` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2157 | `0x51b09c` | **CAST** | `(unique, 0x10000e90, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2158 | `0x51b0a4` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2159 | `0x51b0a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2160 | `0x51b0a8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2161 | `0x51b0a8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2162 | `0x51b0ac` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 2163 | `0x51b0ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 2164 | `0x51b0ac` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 2165 | `0x51b0b0` | **CBRANCH** | `` | `(ram, 0x51b588, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2166 | `0x51b0b4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100006c4, 8)` | Load value from memory address |
| 2167 | `0x51b0b4` | **PTRSUB** | `(unique, 0x100006c4, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2168 | `0x51b0bc` | **PTRADD** | `(unique, 0x10000e94, 8)` | `(register, 0x4050, 8), (register, 0x4060, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 2169 | `0x51b0bc` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x10000e94, 8)` | Type cast without changing bit representation |
| 2170 | `0x51b0c0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 2171 | `0x51b0c0` | **CBRANCH** | `` | `(ram, 0x51b590, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2172 | `0x51b0d0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 2173 | `0x51b0d0` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x51b0d0` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x51b0d0` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x51b0d0` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x51b0d0` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x51b0d0` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x51b0d0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2180 | `0x51b0d0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2181 | `0x51b0d0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2182 | `0x51b0d0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x51b0d0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x51b0d0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x51b0d0` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x51b0d0` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x51b0d0` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x51b0d0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x51b0d0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x51b0d0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x51b0d0` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x51b0d0` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x51b0ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100006cc, 8)` | Load value from memory address |
| 2194 | `0x51b0ec` | **PTRSUB** | `(unique, 0x100006cc, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2195 | `0x51b0f4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000e80, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2196 | `0x51b0f4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2197 | `0x51b0f4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2198 | `0x51b0f4` | **CAST** | `(unique, 0x10000e80, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2199 | `0x51b0fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2200 | `0x51b0fc` | **PTRADD** | `(unique, 0x1000099a, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 2201 | `0x51b0fc` | **PTRSUB** | `(unique, 0x100009a2, 8)` | `(unique, 0x1000099a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2202 | `0x51b0fc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100009a2, 8), (const, 0x5ec, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2203 | `0x51b100` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xb001b0, 4)` | Sign-extend integer to a larger bit-width |
| 2204 | `0x51b104` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2205 | `0x51b108` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0xb001b0, 4), (unique, 0x10000e84, 4)` | Signed integer less-than (<) |
| 2206 | `0x51b108` | **CBRANCH** | `` | `(ram, 0x51b6cc, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 2207 | `0x51b108` | **CAST** | `(unique, 0x10000e84, 4)` | `(register, 0x4058, 4)` | Type cast without changing bit representation |
| 2208 | `0x51b114` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer multiplication |
| 2209 | `0x51b118` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e88, 8)` | Load value from memory address |
| 2210 | `0x51b118` | **INT_ADD** | `(unique, 0x100009c2, 8)` | `(unique, 0x8800, 8), (const, 0x5a8, 8)` | Integer addition |
| 2211 | `0x51b118` | **PTRADD** | `(unique, 0x100009ca, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 2212 | `0x51b118` | **PTRSUB** | `(unique, 0x100009d2, 8)` | `(unique, 0x100009ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2213 | `0x51b118` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100009d2, 8), (unique, 0x100009c2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2214 | `0x51b118` | **CAST** | `(unique, 0x10000e88, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 2215 | `0x51b11c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2216 | `0x51b124` | **BRANCH** | `` | `(ram, 0x51b6d0, 1)` | Unconditional jump to target address |
| 2217 | `0x51b130` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 2218 | `0x51b130` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2219 | `0x51b130` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2220 | `0x51b130` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2221 | `0x51b130` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2222 | `0x51b130` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2223 | `0x51b130` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2224 | `0x51b130` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2225 | `0x51b130` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2226 | `0x51b130` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2227 | `0x51b130` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2228 | `0x51b130` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2229 | `0x51b130` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2230 | `0x51b130` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2231 | `0x51b130` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2232 | `0x51b130` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2233 | `0x51b130` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2234 | `0x51b130` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2235 | `0x51b130` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x51b130` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2237 | `0x51b130` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x51b130` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2239 | `0x51b130` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2240 | `0x51b158` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100006d4, 8)` | Load value from memory address |
| 2241 | `0x51b158` | **PTRSUB** | `(unique, 0x100006d4, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2242 | `0x51b160` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000e6c, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2243 | `0x51b160` | **CAST** | `(unique, 0x10000e6c, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2244 | `0x51b164` | **INT_SEXT** | `(register, 0x4068, 8)` | `(ram, 0xb001b0, 4)` | Sign-extend integer to a larger bit-width |
| 2245 | `0x51b168` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2246 | `0x51b16c` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4068, 8), (const, 0x8, 8)` | Integer multiplication |
| 2247 | `0x51b170` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e70, 8)` | Load value from memory address |
| 2248 | `0x51b170` | **INT_ADD** | `(unique, 0x100009f2, 8)` | `(unique, 0x8800, 8), (const, 0x5a8, 8)` | Integer addition |
| 2249 | `0x51b170` | **PTRADD** | `(unique, 0x100009fa, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 2250 | `0x51b170` | **PTRSUB** | `(unique, 0x10000a02, 8)` | `(unique, 0x100009fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2251 | `0x51b170` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000a02, 8), (unique, 0x100009f2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2252 | `0x51b170` | **CAST** | `(unique, 0x10000e70, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 2253 | `0x51b174` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100006dc, 8)` | Load value from memory address |
| 2254 | `0x51b174` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 2255 | `0x51b174` | **PTRSUB** | `(unique, 0x100006dc, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2256 | `0x51b174` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2257 | `0x51b178` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x10000e78, 8)` | Integer subtraction |
| 2258 | `0x51b178` | **CAST** | `(unique, 0x10000e78, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 2259 | `0x51b188` | **INT_SRIGHT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Signed (arithmetic) right bit shift |
| 2260 | `0x51b190` | **INT_MULT** | `(register, 0x4040, 4)` | `(unique, 0x100003b6, 4), (const, 0x39409d09, 4)` | Integer multiplication |
| 2261 | `0x51b194` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 2262 | `0x51b194` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2263 | `0x51b194` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2264 | `0x51b194` | **SUBPIECE** | `(unique, 0x100003b6, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2265 | `0x51b198` | **INT_OR** | `(unique, 0x28400, 4)` | `(register, 0x4050, 4), (unique, 0x100003c6, 4)` | Bitwise OR |
| 2266 | `0x51b198` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 2267 | `0x51b198` | **INT_MULT** | `(unique, 0x100003c6, 4)` | `(unique, 0x100003b6, 4), (const, 0x409d0900, 4)` | Integer multiplication |
| 2268 | `0x51b1a0` | **BRANCH** | `` | `(ram, 0x51b550, 1)` | Unconditional jump to target address |
| 2269 | `0x51b1ac` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 2270 | `0x51b1ac` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2271 | `0x51b1ac` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2272 | `0x51b1ac` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2273 | `0x51b1ac` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2274 | `0x51b1ac` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2275 | `0x51b1ac` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2276 | `0x51b1ac` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2277 | `0x51b1ac` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2278 | `0x51b1ac` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2279 | `0x51b1ac` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2280 | `0x51b1ac` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2281 | `0x51b1ac` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2282 | `0x51b1ac` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2283 | `0x51b1ac` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2284 | `0x51b1ac` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2285 | `0x51b1ac` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x51b1ac` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2287 | `0x51b1ac` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2288 | `0x51b1ac` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2289 | `0x51b1ac` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2290 | `0x51b1cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100006ec, 8)` | Load value from memory address |
| 2291 | `0x51b1cc` | **PTRSUB** | `(unique, 0x100006ec, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2292 | `0x51b1d4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000e60, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2293 | `0x51b1d4` | **CAST** | `(unique, 0x10000e60, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2294 | `0x51b1d8` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2295 | `0x51b1dc` | **PTRADD** | `(unique, 0x10000a1a, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 2296 | `0x51b1dc` | **PTRSUB** | `(unique, 0x10000a22, 8)` | `(unique, 0x10000a1a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2297 | `0x51b1dc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000a22, 8), (const, 0x584, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2298 | `0x51b1e0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e64, 8)` | Load value from memory address |
| 2299 | `0x51b1e0` | **CAST** | `(unique, 0x10000e64, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2300 | `0x51b1e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2301 | `0x51b1e8` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4050, 8), (const, 0xfffffbffffffffff, 8)` | Bitwise AND |
| 2302 | `0x51b1ec` | **INT_OR** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x40000000000, 8)` | Bitwise OR |
| 2303 | `0x51b1f0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2304 | `0x51b1f0` | **COPY** | `(unique, 0x10000db2, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 2305 | `0x51b1f0` | **COPY** | `(unique, 0x10000dba, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 2306 | `0x51b1f8` | **CALL** | `` | `(ram, 0x324200, 8)` | Direct function call |
| 2307 | `0x51b1f8` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2308 | `0x51b1f8` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2309 | `0x51b1f8` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2310 | `0x51b1f8` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2311 | `0x51b1f8` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2312 | `0x51b1f8` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2313 | `0x51b1f8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2314 | `0x51b1f8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2315 | `0x51b1f8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2316 | `0x51b1f8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2317 | `0x51b1f8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2318 | `0x51b1f8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2319 | `0x51b1f8` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2320 | `0x51b1f8` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2321 | `0x51b1f8` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2322 | `0x51b1f8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2323 | `0x51b1f8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2324 | `0x51b1f8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2325 | `0x51b1f8` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2326 | `0x51b1f8` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2327 | `0x51b1fc` | **BRANCH** | `` | `(ram, 0x51b6d8, 1)` | Unconditional jump to target address |
| 2328 | `0x51b200` | **CALL** | `` | `(ram, 0x330d30, 8)` | Direct function call |
| 2329 | `0x51b200` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2330 | `0x51b200` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2331 | `0x51b200` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2332 | `0x51b200` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2333 | `0x51b200` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2334 | `0x51b200` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x51b200` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x51b200` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2337 | `0x51b200` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2338 | `0x51b200` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2339 | `0x51b200` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2340 | `0x51b200` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2341 | `0x51b200` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2342 | `0x51b200` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2343 | `0x51b200` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2344 | `0x51b200` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2345 | `0x51b200` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2346 | `0x51b200` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2347 | `0x51b200` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2348 | `0x51b200` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2349 | `0x51b204` | **BRANCH** | `` | `(ram, 0x51b6d8, 1)` | Unconditional jump to target address |
| 2350 | `0x51b214` | **BOOL_NEGATE** | `(unique, 0x3f800, 1)` | `(ram, 0xdc7e84, 1)` | Boolean NOT (logical negation) |
| 2351 | `0x51b218` | **BRANCH** | `` | `(ram, 0x51b6d0, 1)` | Unconditional jump to target address |
| 2352 | `0x51b228` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2353 | `0x51b228` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2354 | `0x51b228` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2355 | `0x51b228` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2356 | `0x51b228` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2357 | `0x51b228` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2358 | `0x51b228` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2359 | `0x51b228` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2360 | `0x51b228` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2361 | `0x51b228` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2362 | `0x51b228` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2363 | `0x51b228` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2364 | `0x51b228` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2365 | `0x51b228` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2366 | `0x51b228` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2367 | `0x51b228` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2368 | `0x51b228` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2369 | `0x51b228` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2370 | `0x51b228` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2371 | `0x51b228` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2372 | `0x51b228` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2373 | `0x51b238` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2374 | `0x51b238` | **CBRANCH** | `` | `(ram, 0x51b71c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2375 | `0x51b258` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2376 | `0x51b258` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2377 | `0x51b258` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2378 | `0x51b258` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2379 | `0x51b258` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2380 | `0x51b258` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2381 | `0x51b258` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2382 | `0x51b258` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2383 | `0x51b258` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2384 | `0x51b258` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2385 | `0x51b258` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2386 | `0x51b258` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2387 | `0x51b258` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2388 | `0x51b258` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2389 | `0x51b258` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2390 | `0x51b258` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2391 | `0x51b258` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2392 | `0x51b258` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2393 | `0x51b258` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2394 | `0x51b258` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2395 | `0x51b258` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2396 | `0x51b258` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2397 | `0x51b258` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2398 | `0x51b274` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100006f4, 8)` | Load value from memory address |
| 2399 | `0x51b274` | **PTRSUB** | `(unique, 0x100006f4, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2400 | `0x51b27c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000e54, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2401 | `0x51b27c` | **CAST** | `(unique, 0x10000e54, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2402 | `0x51b280` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2403 | `0x51b284` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000e58, 8)` | Load value from memory address |
| 2404 | `0x51b284` | **PTRADD** | `(unique, 0x10000a3a, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 2405 | `0x51b284` | **PTRSUB** | `(unique, 0x10000a42, 8)` | `(unique, 0x10000a3a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2406 | `0x51b284` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000a42, 8), (const, 0x32, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2407 | `0x51b284` | **CAST** | `(unique, 0x10000e58, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 2408 | `0x51b288` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 2409 | `0x51b28c` | **BRANCH** | `` | `(ram, 0x51b550, 1)` | Unconditional jump to target address |
| 2410 | `0x51b2ac` | **BOOL_OR** | `(register, 0x108, 1)` | `(unique, 0x1000048c, 1), (unique, 0x1000048d, 1)` | Boolean OR |
| 2411 | `0x51b2ac` | **BOOL_OR** | `(unique, 0x1000048c, 1)` | `(unique, 0x1000048e, 1), (unique, 0x1000048f, 1)` | Boolean OR |
| 2412 | `0x51b2ac` | **INT_NOTEQUAL** | `(unique, 0x1000048d, 1)` | `(ram, 0xa7690a, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2413 | `0x51b2ac` | **INT_NOTEQUAL** | `(unique, 0x1000048e, 1)` | `(ram, 0xa76909, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2414 | `0x51b2ac` | **INT_NOTEQUAL** | `(unique, 0x1000048f, 1)` | `(ram, 0xa76903, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2415 | `0x51b2b4` | **BRANCH** | `` | `(ram, 0x51b6d0, 1)` | Unconditional jump to target address |
| 2416 | `0x51b2c0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 2417 | `0x51b2c0` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2418 | `0x51b2c0` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2419 | `0x51b2c0` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2420 | `0x51b2c0` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2421 | `0x51b2c0` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2422 | `0x51b2c0` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2423 | `0x51b2c0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2424 | `0x51b2c0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2425 | `0x51b2c0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2426 | `0x51b2c0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2427 | `0x51b2c0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2428 | `0x51b2c0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2429 | `0x51b2c0` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2430 | `0x51b2c0` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2431 | `0x51b2c0` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2432 | `0x51b2c0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2433 | `0x51b2c0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2434 | `0x51b2c0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2435 | `0x51b2c0` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2436 | `0x51b2c0` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2437 | `0x51b2e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100006fc, 8)` | Load value from memory address |
| 2438 | `0x51b2e0` | **PTRSUB** | `(unique, 0x100006fc, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2439 | `0x51b2e8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000e48, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2440 | `0x51b2e8` | **CAST** | `(unique, 0x10000e48, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2441 | `0x51b2ec` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2442 | `0x51b2f0` | **PTRADD** | `(unique, 0x10000a5a, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 2443 | `0x51b2f0` | **PTRSUB** | `(unique, 0x10000a62, 8)` | `(unique, 0x10000a5a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2444 | `0x51b2f0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000a62, 8), (const, 0x584, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2445 | `0x51b2f4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e4c, 8)` | Load value from memory address |
| 2446 | `0x51b2f4` | **CAST** | `(unique, 0x10000e4c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2447 | `0x51b2f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2448 | `0x51b2fc` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4050, 8), (const, 0xffffefffffffffff, 8)` | Bitwise AND |
| 2449 | `0x51b300` | **INT_OR** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x100000000000, 8)` | Bitwise OR |
| 2450 | `0x51b304` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2451 | `0x51b304` | **COPY** | `(unique, 0x10000da2, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 2452 | `0x51b304` | **COPY** | `(unique, 0x10000daa, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 2453 | `0x51b308` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001078, 8), (register, 0x4048, 8)` | Store value to memory address |
| 2454 | `0x51b308` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 2455 | `0x51b308` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000d9a, 8), (unique, 0x10000da2, 8), (unique, 0x10000daa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2456 | `0x51b308` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2457 | `0x51b308` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2458 | `0x51b308` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2459 | `0x51b308` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2460 | `0x51b308` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2461 | `0x51b308` | **MULTIEQUAL** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (ram, 0xa7690a, 1), (ram, 0xa7690a, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2462 | `0x51b308` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2463 | `0x51b308` | **MULTIEQUAL** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (ram, 0xafca3e, 1), (ram, 0xafca3e, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2464 | `0x51b308` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2465 | `0x51b308` | **MULTIEQUAL** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (ram, 0xaff392, 2), (ram, 0xaff392, 2), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2466 | `0x51b308` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2467 | `0x51b308` | **MULTIEQUAL** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (ram, 0xaff398, 1), (ram, 0xaff398, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2468 | `0x51b308` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2469 | `0x51b308` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2470 | `0x51b308` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2471 | `0x51b308` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2472 | `0x51b308` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2473 | `0x51b308` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2474 | `0x51b308` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2475 | `0x51b308` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2476 | `0x51b308` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2477 | `0x51b308` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2478 | `0x51b308` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2479 | `0x51b308` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2480 | `0x51b308` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2481 | `0x51b308` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2482 | `0x51b308` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2483 | `0x51b308` | **MULTIEQUAL** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (ram, 0xcba8fb, 1), (ram, 0xcba8fb, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2484 | `0x51b308` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2485 | `0x51b308` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2486 | `0x51b308` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2487 | `0x51b308` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2488 | `0x51b308` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2489 | `0x51b308` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2490 | `0x51b308` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2491 | `0x51b308` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2492 | `0x51b308` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2493 | `0x51b308` | **MULTIEQUAL** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (ram, 0xdc7e84, 1), (ram, 0xdc7e84, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2494 | `0x51b308` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2495 | `0x51b308` | **MULTIEQUAL** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (ram, 0xe2d614, 4), (ram, 0xe2d614, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2496 | `0x51b308` | **CAST** | `(unique, 0x10001078, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 2497 | `0x51b318` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 2498 | `0x51b318` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2499 | `0x51b318` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2500 | `0x51b318` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2501 | `0x51b318` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2502 | `0x51b318` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2503 | `0x51b318` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2504 | `0x51b318` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2505 | `0x51b318` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2506 | `0x51b318` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2507 | `0x51b318` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2508 | `0x51b318` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2509 | `0x51b318` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2510 | `0x51b318` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2511 | `0x51b318` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2512 | `0x51b318` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2513 | `0x51b318` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2514 | `0x51b318` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2515 | `0x51b318` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2516 | `0x51b318` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2517 | `0x51b318` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2518 | `0x51b328` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 2519 | `0x51b328` | **CBRANCH** | `` | `(ram, 0x51b5cc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2520 | `0x51b334` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000e28, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2521 | `0x51b334` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2522 | `0x51b334` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2523 | `0x51b334` | **CAST** | `(unique, 0x10000e28, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2524 | `0x51b33c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2525 | `0x51b33c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2526 | `0x51b340` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2527 | `0x51b340` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2528 | `0x51b344` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 2529 | `0x51b344` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 2530 | `0x51b344` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 2531 | `0x51b348` | **CBRANCH** | `` | `(ram, 0x51b5cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2532 | `0x51b34c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000070c, 8)` | Load value from memory address |
| 2533 | `0x51b34c` | **PTRSUB** | `(unique, 0x1000070c, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2534 | `0x51b354` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4058, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 2535 | `0x51b35c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 2536 | `0x51b35c` | **CBRANCH** | `` | `(ram, 0x51b5d8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2537 | `0x51b36c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2538 | `0x51b36c` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2539 | `0x51b36c` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2540 | `0x51b36c` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2541 | `0x51b36c` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2542 | `0x51b36c` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2543 | `0x51b36c` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2544 | `0x51b36c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2545 | `0x51b36c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2546 | `0x51b36c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2547 | `0x51b36c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2548 | `0x51b36c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2549 | `0x51b36c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2550 | `0x51b36c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2551 | `0x51b36c` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2552 | `0x51b36c` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2553 | `0x51b36c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2554 | `0x51b36c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2555 | `0x51b36c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2556 | `0x51b36c` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2557 | `0x51b36c` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2558 | `0x51b388` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000714, 8)` | Load value from memory address |
| 2559 | `0x51b388` | **PTRSUB** | `(unique, 0x10000714, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2560 | `0x51b390` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000e24, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2561 | `0x51b390` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2562 | `0x51b390` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2563 | `0x51b390` | **CAST** | `(unique, 0x10000e24, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2564 | `0x51b398` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2565 | `0x51b398` | **PTRADD** | `(unique, 0x10000a82, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 2566 | `0x51b398` | **PTRSUB** | `(unique, 0x10000a8a, 8)` | `(unique, 0x10000a82, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2567 | `0x51b398` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a8a, 8), (const, 0x585, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2568 | `0x51b39c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000470, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2569 | `0x51b39c` | **CBRANCH** | `` | `(ram, 0x51b6cc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2570 | `0x51b39c` | **INT_AND** | `(unique, 0x10000470, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 2571 | `0x51b3a4` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 2572 | `0x51b3a8` | **BRANCH** | `` | `(ram, 0x51b680, 1)` | Unconditional jump to target address |
| 2573 | `0x51b3b4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2574 | `0x51b3b4` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2575 | `0x51b3b4` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2576 | `0x51b3b4` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2577 | `0x51b3b4` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2578 | `0x51b3b4` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2579 | `0x51b3b4` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2580 | `0x51b3b4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2581 | `0x51b3b4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2582 | `0x51b3b4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2583 | `0x51b3b4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2584 | `0x51b3b4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2585 | `0x51b3b4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2586 | `0x51b3b4` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2587 | `0x51b3b4` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2588 | `0x51b3b4` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2589 | `0x51b3b4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2590 | `0x51b3b4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2591 | `0x51b3b4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2592 | `0x51b3b4` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2593 | `0x51b3b4` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2594 | `0x51b3d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000071c, 8)` | Load value from memory address |
| 2595 | `0x51b3d0` | **PTRSUB** | `(unique, 0x1000071c, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2596 | `0x51b3d8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000e00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2597 | `0x51b3d8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2598 | `0x51b3d8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2599 | `0x51b3d8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2600 | `0x51b3d8` | **CAST** | `(unique, 0x10000e00, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2601 | `0x51b3e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2602 | `0x51b3e0` | **PTRADD** | `(unique, 0x10000aaa, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 2603 | `0x51b3e0` | **PTRSUB** | `(unique, 0x10000ab2, 8)` | `(unique, 0x10000aaa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2604 | `0x51b3e0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ab2, 8), (const, 0x585, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2605 | `0x51b3e4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000471, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2606 | `0x51b3e4` | **CBRANCH** | `` | `(ram, 0x51b6cc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2607 | `0x51b3e4` | **INT_AND** | `(unique, 0x10000471, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 2608 | `0x51b3f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e04, 8)` | Load value from memory address |
| 2609 | `0x51b3f0` | **PTRADD** | `(unique, 0x10000ae2, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 2610 | `0x51b3f0` | **PTRSUB** | `(unique, 0x10000aea, 8)` | `(unique, 0x10000ae2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2611 | `0x51b3f0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000aea, 8), (const, 0x538, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2612 | `0x51b3f0` | **CAST** | `(unique, 0x10000e04, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 2613 | `0x51b3f8` | **INT_ADD** | `(unique, 0x10000e0c, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 2614 | `0x51b3f8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000e0c, 8)` | Type cast without changing bit representation |
| 2615 | `0x51b3fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2bc, 4)` | Direct function call |
| 2616 | `0x51b3fc` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2617 | `0x51b3fc` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2618 | `0x51b3fc` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2619 | `0x51b3fc` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2620 | `0x51b3fc` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2621 | `0x51b3fc` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2622 | `0x51b3fc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2623 | `0x51b3fc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2624 | `0x51b3fc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2625 | `0x51b3fc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2626 | `0x51b3fc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2627 | `0x51b3fc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2628 | `0x51b3fc` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2629 | `0x51b3fc` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2630 | `0x51b3fc` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2631 | `0x51b3fc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2632 | `0x51b3fc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2633 | `0x51b3fc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2634 | `0x51b3fc` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2635 | `0x51b3fc` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2636 | `0x51b400` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2637 | `0x51b400` | **CBRANCH** | `` | `(ram, 0x51b6cc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2638 | `0x51b404` | **PTRADD** | `(unique, 0x10000afa, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 2639 | `0x51b404` | **PTRSUB** | `(unique, 0x10000b02, 8)` | `(unique, 0x10000afa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2640 | `0x51b404` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000b02, 8), (const, 0x538, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2641 | `0x51b408` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e14, 8)` | Load value from memory address |
| 2642 | `0x51b408` | **CAST** | `(unique, 0x10000e14, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2643 | `0x51b410` | **INT_ADD** | `(unique, 0x10000e1c, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 2644 | `0x51b410` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000e1c, 8)` | Type cast without changing bit representation |
| 2645 | `0x51b414` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2bd, 4)` | Direct function call |
| 2646 | `0x51b414` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2647 | `0x51b414` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2648 | `0x51b414` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2649 | `0x51b414` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2650 | `0x51b414` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2651 | `0x51b414` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2652 | `0x51b414` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2653 | `0x51b414` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2654 | `0x51b414` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2655 | `0x51b414` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2656 | `0x51b414` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2657 | `0x51b414` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2658 | `0x51b414` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2659 | `0x51b414` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2660 | `0x51b414` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2661 | `0x51b414` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2662 | `0x51b414` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2663 | `0x51b414` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2664 | `0x51b414` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2665 | `0x51b414` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2666 | `0x51b418` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2667 | `0x51b418` | **CBRANCH** | `` | `(ram, 0x51b6cc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2668 | `0x51b420` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2669 | `0x51b428` | **INT_EQUAL** | `(unique, 0x100004c1, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2670 | `0x51b428` | **CBRANCH** | `` | `(ram, 0x51a9c4, 1), (unique, 0x100004c1, 1)` | Conditional branch based on boolean condition |
| 2671 | `0x51b428` | **MULTIEQUAL** | `(unique, 0x100004b9, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2672 | `0x51b42c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2673 | `0x51b42c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004b9, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 2674 | `0x51b434` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x1000108c, 8), (const, 0x200000, 8)` | Bitwise OR |
| 2675 | `0x51b434` | **CAST** | `(unique, 0x1000108c, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 2676 | `0x51b438` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10001094, 8)` | Store value to memory address |
| 2677 | `0x51b438` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2678 | `0x51b438` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2679 | `0x51b438` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2680 | `0x51b438` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2681 | `0x51b438` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2682 | `0x51b438` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2683 | `0x51b438` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2684 | `0x51b438` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2685 | `0x51b438` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2686 | `0x51b438` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2687 | `0x51b438` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2688 | `0x51b438` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2689 | `0x51b438` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2690 | `0x51b438` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2691 | `0x51b438` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2692 | `0x51b438` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2693 | `0x51b438` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2694 | `0x51b438` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2695 | `0x51b438` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2696 | `0x51b438` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2697 | `0x51b438` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004b9, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 2698 | `0x51b438` | **CAST** | `(unique, 0x10001094, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 2699 | `0x51b440` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2700 | `0x51b444` | **COPY** | `(ram, 0xb001ac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2701 | `0x51b444` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2702 | `0x51b44c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f1c, 8)` | Load value from memory address |
| 2703 | `0x51b44c` | **PTRSUB** | `(unique, 0x10000b12, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2704 | `0x51b44c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000b12, 8), (const, 0x730, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2705 | `0x51b44c` | **CAST** | `(unique, 0x10000f1c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 2706 | `0x51b450` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (ram, 0xb001b0, 4)` | Integer equality comparison (==) |
| 2707 | `0x51b454` | **CBRANCH** | `` | `(ram, 0x51b460, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2708 | `0x51b458` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f24, 8)` | Load value from memory address |
| 2709 | `0x51b458` | **PTRSUB** | `(unique, 0x10000b22, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2710 | `0x51b458` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000b22, 8), (const, 0x73c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2711 | `0x51b458` | **CAST** | `(unique, 0x10000f24, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 2712 | `0x51b460` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f2c, 8)` | Load value from memory address |
| 2713 | `0x51b460` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2714 | `0x51b460` | **PTRSUB** | `(unique, 0x10000b32, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2715 | `0x51b460` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000b32, 8), (const, 0x750, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2716 | `0x51b460` | **CAST** | `(unique, 0x10000f2c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 2717 | `0x51b464` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (ram, 0xb001b0, 4)` | Integer equality comparison (==) |
| 2718 | `0x51b468` | **CBRANCH** | `` | `(ram, 0x51b474, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2719 | `0x51b46c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f34, 8)` | Load value from memory address |
| 2720 | `0x51b46c` | **PTRSUB** | `(unique, 0x10000b42, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2721 | `0x51b46c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000b42, 8), (const, 0x75c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2722 | `0x51b46c` | **CAST** | `(unique, 0x10000f34, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 2723 | `0x51b474` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f3c, 8)` | Load value from memory address |
| 2724 | `0x51b474` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2725 | `0x51b474` | **PTRSUB** | `(unique, 0x10000b52, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2726 | `0x51b474` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000b52, 8), (const, 0x770, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2727 | `0x51b474` | **CAST** | `(unique, 0x10000f3c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 2728 | `0x51b478` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (ram, 0xb001b0, 4)` | Integer equality comparison (==) |
| 2729 | `0x51b47c` | **CBRANCH** | `` | `(ram, 0x51b488, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2730 | `0x51b480` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f44, 8)` | Load value from memory address |
| 2731 | `0x51b480` | **PTRSUB** | `(unique, 0x10000b62, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2732 | `0x51b480` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000b62, 8), (const, 0x77c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2733 | `0x51b480` | **CAST** | `(unique, 0x10000f44, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 2734 | `0x51b488` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f4c, 8)` | Load value from memory address |
| 2735 | `0x51b488` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2736 | `0x51b488` | **PTRSUB** | `(unique, 0x10000b72, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2737 | `0x51b488` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000b72, 8), (const, 0x790, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2738 | `0x51b488` | **CAST** | `(unique, 0x10000f4c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 2739 | `0x51b48c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (ram, 0xb001b0, 4)` | Integer equality comparison (==) |
| 2740 | `0x51b490` | **CBRANCH** | `` | `(ram, 0x51b49c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2741 | `0x51b494` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f54, 8)` | Load value from memory address |
| 2742 | `0x51b494` | **PTRSUB** | `(unique, 0x10000b82, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2743 | `0x51b494` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000b82, 8), (const, 0x79c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2744 | `0x51b494` | **CAST** | `(unique, 0x10000f54, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 2745 | `0x51b49c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f5c, 8)` | Load value from memory address |
| 2746 | `0x51b49c` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2747 | `0x51b49c` | **PTRSUB** | `(unique, 0x10000b92, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2748 | `0x51b49c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000b92, 8), (const, 0x7b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2749 | `0x51b49c` | **CAST** | `(unique, 0x10000f5c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 2750 | `0x51b4a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (ram, 0xb001b0, 4)` | Integer equality comparison (==) |
| 2751 | `0x51b4a4` | **CBRANCH** | `` | `(ram, 0x51b4b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2752 | `0x51b4a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f64, 8)` | Load value from memory address |
| 2753 | `0x51b4a8` | **PTRSUB** | `(unique, 0x10000ba2, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2754 | `0x51b4a8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000ba2, 8), (const, 0x7bc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2755 | `0x51b4a8` | **CAST** | `(unique, 0x10000f64, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 2756 | `0x51b4b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f6c, 8)` | Load value from memory address |
| 2757 | `0x51b4b0` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2758 | `0x51b4b0` | **PTRSUB** | `(unique, 0x10000bb2, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2759 | `0x51b4b0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000bb2, 8), (const, 0x7d0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2760 | `0x51b4b0` | **CAST** | `(unique, 0x10000f6c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 2761 | `0x51b4b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (ram, 0xb001b0, 4)` | Integer equality comparison (==) |
| 2762 | `0x51b4b8` | **CBRANCH** | `` | `(ram, 0x51b4c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2763 | `0x51b4bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f74, 8)` | Load value from memory address |
| 2764 | `0x51b4bc` | **PTRSUB** | `(unique, 0x10000bc2, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2765 | `0x51b4bc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000bc2, 8), (const, 0x7dc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2766 | `0x51b4bc` | **CAST** | `(unique, 0x10000f74, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 2767 | `0x51b4c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f7c, 8)` | Load value from memory address |
| 2768 | `0x51b4c4` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2769 | `0x51b4c4` | **PTRSUB** | `(unique, 0x10000bd2, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2770 | `0x51b4c4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000bd2, 8), (const, 0x7f0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2771 | `0x51b4c4` | **CAST** | `(unique, 0x10000f7c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 2772 | `0x51b4c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (ram, 0xb001b0, 4)` | Integer equality comparison (==) |
| 2773 | `0x51b4cc` | **CBRANCH** | `` | `(ram, 0x51b4d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2774 | `0x51b4d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f84, 8)` | Load value from memory address |
| 2775 | `0x51b4d0` | **PTRSUB** | `(unique, 0x10000be2, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2776 | `0x51b4d0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000be2, 8), (const, 0x7fc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2777 | `0x51b4d0` | **CAST** | `(unique, 0x10000f84, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 2778 | `0x51b4d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f8c, 8)` | Load value from memory address |
| 2779 | `0x51b4d8` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2780 | `0x51b4d8` | **PTRSUB** | `(unique, 0x10000bf2, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2781 | `0x51b4d8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000bf2, 8), (const, 0x810, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2782 | `0x51b4d8` | **CAST** | `(unique, 0x10000f8c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 2783 | `0x51b4dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (ram, 0xb001b0, 4)` | Integer equality comparison (==) |
| 2784 | `0x51b4e0` | **CBRANCH** | `` | `(ram, 0x51b4ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2785 | `0x51b4e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f94, 8)` | Load value from memory address |
| 2786 | `0x51b4e4` | **PTRSUB** | `(unique, 0x10000c02, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2787 | `0x51b4e4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000c02, 8), (const, 0x81c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2788 | `0x51b4e4` | **CAST** | `(unique, 0x10000f94, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 2789 | `0x51b4ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f9c, 8)` | Load value from memory address |
| 2790 | `0x51b4ec` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2791 | `0x51b4ec` | **PTRSUB** | `(unique, 0x10000c12, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2792 | `0x51b4ec` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000c12, 8), (const, 0x830, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2793 | `0x51b4ec` | **CAST** | `(unique, 0x10000f9c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 2794 | `0x51b4f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (ram, 0xb001b0, 4)` | Integer equality comparison (==) |
| 2795 | `0x51b4f4` | **CBRANCH** | `` | `(ram, 0x51b500, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2796 | `0x51b4f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000fa4, 8)` | Load value from memory address |
| 2797 | `0x51b4f8` | **PTRSUB** | `(unique, 0x10000c22, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2798 | `0x51b4f8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000c22, 8), (const, 0x83c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2799 | `0x51b4f8` | **CAST** | `(unique, 0x10000fa4, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 2800 | `0x51b500` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000fac, 8)` | Load value from memory address |
| 2801 | `0x51b500` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2802 | `0x51b500` | **PTRSUB** | `(unique, 0x10000c32, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2803 | `0x51b500` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000c32, 8), (const, 0x850, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2804 | `0x51b500` | **CAST** | `(unique, 0x10000fac, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 2805 | `0x51b504` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (ram, 0xb001b0, 4)` | Integer equality comparison (==) |
| 2806 | `0x51b508` | **CBRANCH** | `` | `(ram, 0x51b514, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2807 | `0x51b50c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000fb4, 8)` | Load value from memory address |
| 2808 | `0x51b50c` | **PTRSUB** | `(unique, 0x10000c42, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2809 | `0x51b50c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000c42, 8), (const, 0x85c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2810 | `0x51b50c` | **CAST** | `(unique, 0x10000fb4, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 2811 | `0x51b514` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000fbc, 8)` | Load value from memory address |
| 2812 | `0x51b514` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2813 | `0x51b514` | **PTRSUB** | `(unique, 0x10000c52, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2814 | `0x51b514` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000c52, 8), (const, 0x870, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2815 | `0x51b514` | **CAST** | `(unique, 0x10000fbc, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 2816 | `0x51b518` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (ram, 0xb001b0, 4)` | Integer equality comparison (==) |
| 2817 | `0x51b51c` | **CBRANCH** | `` | `(ram, 0x51b528, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2818 | `0x51b520` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000fc4, 8)` | Load value from memory address |
| 2819 | `0x51b520` | **PTRSUB** | `(unique, 0x10000c62, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2820 | `0x51b520` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000c62, 8), (const, 0x87c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2821 | `0x51b520` | **CAST** | `(unique, 0x10000fc4, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 2822 | `0x51b528` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000fcc, 8)` | Load value from memory address |
| 2823 | `0x51b528` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2824 | `0x51b528` | **PTRSUB** | `(unique, 0x10000c72, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2825 | `0x51b528` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000c72, 8), (const, 0x890, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2826 | `0x51b528` | **CAST** | `(unique, 0x10000fcc, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 2827 | `0x51b52c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (ram, 0xb001b0, 4)` | Integer equality comparison (==) |
| 2828 | `0x51b530` | **CBRANCH** | `` | `(ram, 0x51b53c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2829 | `0x51b534` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000fd4, 8)` | Load value from memory address |
| 2830 | `0x51b534` | **PTRSUB** | `(unique, 0x10000c82, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2831 | `0x51b534` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000c82, 8), (const, 0x89c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2832 | `0x51b534` | **CAST** | `(unique, 0x10000fd4, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 2833 | `0x51b53c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000fdc, 8)` | Load value from memory address |
| 2834 | `0x51b53c` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2835 | `0x51b53c` | **PTRSUB** | `(unique, 0x10000c92, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2836 | `0x51b53c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000c92, 8), (const, 0x8b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2837 | `0x51b53c` | **CAST** | `(unique, 0x10000fdc, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 2838 | `0x51b540` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (ram, 0xb001b0, 4)` | Integer equality comparison (==) |
| 2839 | `0x51b544` | **CBRANCH** | `` | `(ram, 0x51b550, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2840 | `0x51b548` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000fe4, 8)` | Load value from memory address |
| 2841 | `0x51b548` | **PTRSUB** | `(unique, 0x10000ca2, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2842 | `0x51b548` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000ca2, 8), (const, 0x8bc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2843 | `0x51b548` | **CAST** | `(unique, 0x10000fe4, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 2844 | `0x51b550` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2845 | `0x51b550` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2846 | `0x51b550` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 2847 | `0x51b550` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2848 | `0x51b550` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2849 | `0x51b550` | **MULTIEQUAL** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (ram, 0xa7690a, 1), (ram, 0xa7690a, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2850 | `0x51b550` | **MULTIEQUAL** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (ram, 0xafca3e, 1), (ram, 0xafca3e, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2851 | `0x51b550` | **MULTIEQUAL** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (ram, 0xaff392, 2), (ram, 0xaff392, 2), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2852 | `0x51b550` | **MULTIEQUAL** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (ram, 0xaff398, 1), (ram, 0xaff398, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2853 | `0x51b550` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(register, 0x4040, 4), (unique, 0x28400, 4), (register, 0x5000, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 2854 | `0x51b550` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2855 | `0x51b550` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2856 | `0x51b550` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2857 | `0x51b550` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2858 | `0x51b550` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2859 | `0x51b550` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2860 | `0x51b550` | **MULTIEQUAL** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (ram, 0xcba8fb, 1), (ram, 0xcba8fb, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2861 | `0x51b550` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2862 | `0x51b550` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2863 | `0x51b550` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2864 | `0x51b550` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2865 | `0x51b550` | **MULTIEQUAL** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (ram, 0xdc7e84, 1), (ram, 0xdc7e84, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2866 | `0x51b550` | **MULTIEQUAL** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (ram, 0xe2d614, 4), (ram, 0xe2d614, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2867 | `0x51b554` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2868 | `0x51b554` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2869 | `0x51b554` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2), (register, 0x4008, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2870 | `0x51b554` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa76903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2871 | `0x51b554` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2872 | `0x51b554` | **MULTIEQUAL** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (ram, 0xa7690a, 1), (ram, 0xa7690a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2873 | `0x51b554` | **MULTIEQUAL** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (ram, 0xafca3e, 1), (ram, 0xafca3e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2874 | `0x51b554` | **MULTIEQUAL** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (ram, 0xaff392, 2), (ram, 0xaff392, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2875 | `0x51b554` | **MULTIEQUAL** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (ram, 0xaff398, 1), (ram, 0xaff398, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2876 | `0x51b554` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (register, 0x5000, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2877 | `0x51b554` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (register, 0x5020, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2878 | `0x51b554` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (register, 0x5040, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2879 | `0x51b554` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2880 | `0x51b554` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2881 | `0x51b554` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2882 | `0x51b554` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2883 | `0x51b554` | **MULTIEQUAL** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (ram, 0xcba8fb, 1), (ram, 0xcba8fb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2884 | `0x51b554` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2885 | `0x51b554` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2886 | `0x51b554` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2887 | `0x51b554` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2888 | `0x51b554` | **MULTIEQUAL** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (ram, 0xdc7e84, 1), (ram, 0xdc7e84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2889 | `0x51b554` | **MULTIEQUAL** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (ram, 0xe2d614, 4), (ram, 0xe2d614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2890 | `0x51b558` | **CALL** | `` | `(ram, 0x32a650, 8), (register, 0x4000, 8), (register, 0x4008, 2)` | Direct function call |
| 2891 | `0x51b558` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2892 | `0x51b558` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2893 | `0x51b558` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2894 | `0x51b558` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2895 | `0x51b558` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2896 | `0x51b558` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2897 | `0x51b558` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2898 | `0x51b558` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2899 | `0x51b558` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2900 | `0x51b558` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2901 | `0x51b558` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2902 | `0x51b558` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2903 | `0x51b558` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2904 | `0x51b558` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2905 | `0x51b558` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2906 | `0x51b558` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2907 | `0x51b558` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2908 | `0x51b558` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2909 | `0x51b558` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2910 | `0x51b558` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2911 | `0x51b558` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2912 | `0x51b558` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2913 | `0x51b55c` | **BRANCH** | `` | `(ram, 0x51b6d8, 1)` | Unconditional jump to target address |
| 2914 | `0x51b560` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2915 | `0x51b564` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f04, 8)` | Load value from memory address |
| 2916 | `0x51b564` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2917 | `0x51b564` | **PTRSUB** | `(unique, 0x10000cb2, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2918 | `0x51b564` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000cb2, 8), (const, 0x734, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2919 | `0x51b564` | **CAST** | `(unique, 0x10000f04, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 2920 | `0x51b56c` | **PTRSUB** | `(unique, 0x10000cc2, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2921 | `0x51b56c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000cc2, 8), (const, 0x984, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2922 | `0x51b570` | **PTRSUB** | `(unique, 0x10000cd2, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2923 | `0x51b570` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000cd2, 8), (const, 0xabc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2924 | `0x51b574` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2925 | `0x51b578` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2926 | `0x51b578` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000d6a, 8), (unique, 0x10000d72, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2927 | `0x51b578` | **COPY** | `(unique, 0x10000d6a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2928 | `0x51b578` | **COPY** | `(unique, 0x10000d72, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2929 | `0x51b580` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f0c, 8), (ram, 0xb001b0, 4)` | Store value to memory address |
| 2930 | `0x51b580` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2931 | `0x51b580` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2932 | `0x51b580` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2933 | `0x51b580` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2934 | `0x51b580` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2935 | `0x51b580` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2936 | `0x51b580` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2937 | `0x51b580` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2938 | `0x51b580` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2939 | `0x51b580` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2940 | `0x51b580` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2941 | `0x51b580` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2942 | `0x51b580` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2943 | `0x51b580` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2944 | `0x51b580` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2945 | `0x51b580` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2946 | `0x51b580` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2947 | `0x51b580` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2948 | `0x51b580` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2949 | `0x51b580` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2950 | `0x51b580` | **CAST** | `(unique, 0x10000f0c, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 2951 | `0x51b588` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2952 | `0x51b58c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (ram, 0xb001b0, 4)` | Signed integer less-than (<) |
| 2953 | `0x51b58c` | **CBRANCH** | `` | `(ram, 0x51b610, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2954 | `0x51b590` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2955 | `0x51b598` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000e9c, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2956 | `0x51b598` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2957 | `0x51b598` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2958 | `0x51b598` | **CAST** | `(unique, 0x10000e9c, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 2959 | `0x51b5a0` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2960 | `0x51b5a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2961 | `0x51b5a4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2962 | `0x51b5a4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2963 | `0x51b5a8` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001b0, 4), (const, 0xff, 4)` | Bitwise AND |
| 2964 | `0x51b5a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 2965 | `0x51b5a8` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 2966 | `0x51b5ac` | **CBRANCH** | `` | `(ram, 0x51b610, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2967 | `0x51b5b0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000073c, 8)` | Load value from memory address |
| 2968 | `0x51b5b0` | **PTRSUB** | `(unique, 0x1000073c, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2969 | `0x51b5b8` | **PTRADD** | `(unique, 0x10000ea0, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 2970 | `0x51b5b8` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10000ea0, 8)` | Type cast without changing bit representation |
| 2971 | `0x51b5c0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (ram, 0xb001b4, 4)` | Signed integer less-than (<) |
| 2972 | `0x51b5c0` | **CBRANCH** | `` | `(ram, 0x51b61c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2973 | `0x51b5c4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2974 | `0x51b5c4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2975 | `0x51b5c4` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2976 | `0x51b5c8` | **BRANCH** | `` | `(ram, 0x51b628, 1)` | Unconditional jump to target address |
| 2977 | `0x51b5cc` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2978 | `0x51b5d4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (ram, 0xb001b0, 4)` | Signed integer less-than (<) |
| 2979 | `0x51b5d4` | **CBRANCH** | `` | `(ram, 0x51b668, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2980 | `0x51b5d8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2981 | `0x51b5e0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000e2c, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2982 | `0x51b5e0` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2983 | `0x51b5e0` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2984 | `0x51b5e0` | **CAST** | `(unique, 0x10000e2c, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 2985 | `0x51b5e8` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2986 | `0x51b5e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2987 | `0x51b5ec` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2988 | `0x51b5ec` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2989 | `0x51b5f0` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001b0, 4), (const, 0xff, 4)` | Bitwise AND |
| 2990 | `0x51b5f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 2991 | `0x51b5f0` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 2992 | `0x51b5f4` | **CBRANCH** | `` | `(ram, 0x51b668, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2993 | `0x51b5f8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000074c, 8)` | Load value from memory address |
| 2994 | `0x51b5f8` | **PTRSUB** | `(unique, 0x1000074c, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2995 | `0x51b600` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 2996 | `0x51b604` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2997 | `0x51b604` | **PTRSUB** | `(unique, 0x10000cf2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2998 | `0x51b604` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000cf2, 8), (const, 0x585, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2999 | `0x51b610` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3000 | `0x51b610` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3001 | `0x51b618` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001b4, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 3002 | `0x51b618` | **CBRANCH** | `` | `(ram, 0x51b5c4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3003 | `0x51b61c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3004 | `0x51b61c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3005 | `0x51b620` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fc30, 8), (register, 0x40a0, 8), (ram, 0xb001b4, 4)` | Direct function call |
| 3006 | `0x51b620` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3007 | `0x51b620` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3008 | `0x51b620` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3009 | `0x51b620` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3010 | `0x51b620` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3011 | `0x51b620` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3012 | `0x51b620` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3013 | `0x51b620` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3014 | `0x51b620` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3015 | `0x51b620` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3016 | `0x51b620` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3017 | `0x51b620` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3018 | `0x51b620` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3019 | `0x51b620` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3020 | `0x51b620` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3021 | `0x51b620` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3022 | `0x51b620` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3023 | `0x51b620` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3024 | `0x51b620` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3025 | `0x51b620` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3026 | `0x51b628` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3027 | `0x51b628` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3028 | `0x51b628` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3029 | `0x51b628` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x4000, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3030 | `0x51b628` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3031 | `0x51b628` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3032 | `0x51b628` | **MULTIEQUAL** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (ram, 0xa7690a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3033 | `0x51b628` | **MULTIEQUAL** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (ram, 0xafca3e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3034 | `0x51b628` | **MULTIEQUAL** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (ram, 0xaff392, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3035 | `0x51b628` | **MULTIEQUAL** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (ram, 0xaff398, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3036 | `0x51b628` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3037 | `0x51b628` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3038 | `0x51b628` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3039 | `0x51b628` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3040 | `0x51b628` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3041 | `0x51b628` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3042 | `0x51b628` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3043 | `0x51b628` | **MULTIEQUAL** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (ram, 0xcba8fb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3044 | `0x51b628` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3045 | `0x51b628` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3046 | `0x51b628` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3047 | `0x51b628` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3048 | `0x51b628` | **MULTIEQUAL** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (ram, 0xdc7e84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3049 | `0x51b628` | **MULTIEQUAL** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (ram, 0xe2d614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3050 | `0x51b628` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 3051 | `0x51b630` | **CALL** | `` | `(ram, 0x3309a0, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 3052 | `0x51b630` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3053 | `0x51b630` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3054 | `0x51b630` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3055 | `0x51b630` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3056 | `0x51b630` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3057 | `0x51b630` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3058 | `0x51b630` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3059 | `0x51b630` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3060 | `0x51b630` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3061 | `0x51b630` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3062 | `0x51b630` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3063 | `0x51b630` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3064 | `0x51b630` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3065 | `0x51b630` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3066 | `0x51b630` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3067 | `0x51b630` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3068 | `0x51b630` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3069 | `0x51b630` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3070 | `0x51b630` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3071 | `0x51b630` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3072 | `0x51b644` | **CALL** | `` | `(ram, 0x32fa10, 8), (register, 0x8, 8), (register, 0x40a0, 8), (regis...` | Direct function call |
| 3073 | `0x51b644` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3074 | `0x51b644` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3075 | `0x51b644` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3076 | `0x51b644` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3077 | `0x51b644` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3078 | `0x51b644` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3079 | `0x51b644` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3080 | `0x51b644` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3081 | `0x51b644` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3082 | `0x51b644` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3083 | `0x51b644` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3084 | `0x51b644` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3085 | `0x51b644` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3086 | `0x51b644` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3087 | `0x51b644` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3088 | `0x51b644` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3089 | `0x51b644` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3090 | `0x51b644` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3091 | `0x51b644` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3092 | `0x51b644` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3093 | `0x51b654` | **COPY** | `(stack, 0xffffffffffffff98, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3094 | `0x51b658` | **CALL** | `` | `(ram, 0x327860, 8), (register, 0x8, 8), (register, 0x4098, 8)` | Direct function call |
| 3095 | `0x51b658` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3096 | `0x51b658` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3097 | `0x51b658` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3098 | `0x51b658` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3099 | `0x51b658` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3100 | `0x51b658` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3101 | `0x51b658` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3102 | `0x51b658` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3103 | `0x51b658` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3104 | `0x51b658` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3105 | `0x51b658` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3106 | `0x51b658` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3107 | `0x51b658` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3108 | `0x51b658` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3109 | `0x51b658` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3110 | `0x51b658` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3111 | `0x51b658` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3112 | `0x51b658` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3113 | `0x51b658` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3114 | `0x51b658` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3115 | `0x51b658` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3116 | `0x51b660` | **CALL** | `` | `(ram, 0x319950, 8), (register, 0x8, 8)` | Direct function call |
| 3117 | `0x51b660` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3118 | `0x51b660` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3119 | `0x51b660` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3120 | `0x51b660` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3121 | `0x51b660` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3122 | `0x51b660` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3123 | `0x51b660` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3124 | `0x51b660` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3125 | `0x51b660` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3126 | `0x51b660` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3127 | `0x51b660` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3128 | `0x51b660` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3129 | `0x51b660` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3130 | `0x51b660` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3131 | `0x51b660` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3132 | `0x51b660` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3133 | `0x51b660` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3134 | `0x51b660` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3135 | `0x51b660` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3136 | `0x51b660` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3137 | `0x51b660` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3138 | `0x51b664` | **BRANCH** | `` | `(ram, 0x51b6d8, 1)` | Unconditional jump to target address |
| 3139 | `0x51b668` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3140 | `0x51b668` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3141 | `0x51b66c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3142 | `0x51b66c` | **PTRSUB** | `(unique, 0x10000d02, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3143 | `0x51b66c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d02, 8), (const, 0x585, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3144 | `0x51b670` | **INT_EQUAL** | `(unique, 0x10000774, 1)` | `(unique, 0x10000781, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3145 | `0x51b670` | **CBRANCH** | `` | `(ram, 0x51b6cc, 1), (unique, 0x10000774, 1)` | Conditional branch based on boolean condition |
| 3146 | `0x51b670` | **INT_AND** | `(unique, 0x10000781, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 3147 | `0x51b670` | **MULTIEQUAL** | `(unique, 0x1000076c, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3148 | `0x51b670` | **MULTIEQUAL** | `(unique, 0x10000775, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3149 | `0x51b670` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3150 | `0x51b674` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e30, 8)` | Load value from memory address |
| 3151 | `0x51b674` | **PTRSUB** | `(unique, 0x10000d12, 8)` | `(unique, 0x10000775, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3152 | `0x51b674` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000d12, 8), (const, 0x708, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3153 | `0x51b674` | **CAST** | `(unique, 0x10000e30, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 3154 | `0x51b678` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (unique, 0x1000076c, 8)` | Integer inequality comparison (!=) |
| 3155 | `0x51b67c` | **CBRANCH** | `` | `(ram, 0x51b6cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3156 | `0x51b680` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e38, 8)` | Load value from memory address |
| 3157 | `0x51b680` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x10000775, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3158 | `0x51b680` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3159 | `0x51b680` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3160 | `0x51b680` | **MULTIEQUAL** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (ram, 0xa7690a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3161 | `0x51b680` | **MULTIEQUAL** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (ram, 0xafca3e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3162 | `0x51b680` | **MULTIEQUAL** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (ram, 0xaff392, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3163 | `0x51b680` | **MULTIEQUAL** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (ram, 0xaff398, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3164 | `0x51b680` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3165 | `0x51b680` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3166 | `0x51b680` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3167 | `0x51b680` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3168 | `0x51b680` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3169 | `0x51b680` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3170 | `0x51b680` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3171 | `0x51b680` | **MULTIEQUAL** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (ram, 0xcba8fb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3172 | `0x51b680` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3173 | `0x51b680` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3174 | `0x51b680` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3175 | `0x51b680` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3176 | `0x51b680` | **MULTIEQUAL** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (ram, 0xdc7e84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3177 | `0x51b680` | **MULTIEQUAL** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (ram, 0xe2d614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3178 | `0x51b680` | **PTRSUB** | `(unique, 0x10000d22, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3179 | `0x51b680` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000d22, 8), (const, 0x538, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3180 | `0x51b680` | **CAST** | `(unique, 0x10000e38, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 3181 | `0x51b684` | **INT_ADD** | `(unique, 0x10000e40, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 3182 | `0x51b684` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000e40, 8)` | Type cast without changing bit representation |
| 3183 | `0x51b688` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ac20, 8), (unique, 0x23700, 8)` | Direct function call |
| 3184 | `0x51b688` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3185 | `0x51b688` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3186 | `0x51b688` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3187 | `0x51b688` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3188 | `0x51b688` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3189 | `0x51b688` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3190 | `0x51b688` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3191 | `0x51b688` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3192 | `0x51b688` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3193 | `0x51b688` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3194 | `0x51b688` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3195 | `0x51b688` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3196 | `0x51b688` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3197 | `0x51b688` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3198 | `0x51b688` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3199 | `0x51b688` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3200 | `0x51b688` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3201 | `0x51b688` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3202 | `0x51b688` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3203 | `0x51b688` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3204 | `0x51b690` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3205 | `0x51b690` | **CBRANCH** | `` | `(ram, 0x51b6cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3206 | `0x51b694` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000075c, 8)` | Load value from memory address |
| 3207 | `0x51b694` | **PTRSUB** | `(unique, 0x1000075c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3208 | `0x51b69c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3209 | `0x51b69c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3210 | `0x51b6a0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 3211 | `0x51b6a0` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3212 | `0x51b6a0` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3213 | `0x51b6a0` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3214 | `0x51b6a0` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3215 | `0x51b6a0` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3216 | `0x51b6a0` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3217 | `0x51b6a0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3218 | `0x51b6a0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3219 | `0x51b6a0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3220 | `0x51b6a0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3221 | `0x51b6a0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3222 | `0x51b6a0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3223 | `0x51b6a0` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3224 | `0x51b6a0` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3225 | `0x51b6a0` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3226 | `0x51b6a0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3227 | `0x51b6a0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3228 | `0x51b6a0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3229 | `0x51b6a0` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3230 | `0x51b6a0` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3231 | `0x51b6a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2c5, 4)` | Integer inequality comparison (!=) |
| 3232 | `0x51b6a8` | **CBRANCH** | `` | `(ram, 0x51b6c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3233 | `0x51b6ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000764, 8)` | Load value from memory address |
| 3234 | `0x51b6ac` | **PTRSUB** | `(unique, 0x10000764, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3235 | `0x51b6b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3236 | `0x51b6b4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3237 | `0x51b6b8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 3238 | `0x51b6b8` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3239 | `0x51b6b8` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3240 | `0x51b6b8` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3241 | `0x51b6b8` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3242 | `0x51b6b8` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3243 | `0x51b6b8` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3244 | `0x51b6b8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3245 | `0x51b6b8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3246 | `0x51b6b8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3247 | `0x51b6b8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3248 | `0x51b6b8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3249 | `0x51b6b8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3250 | `0x51b6b8` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3251 | `0x51b6b8` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3252 | `0x51b6b8` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3253 | `0x51b6b8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3254 | `0x51b6b8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3255 | `0x51b6b8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3256 | `0x51b6b8` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3257 | `0x51b6b8` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3258 | `0x51b6bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3fe, 4)` | Integer inequality comparison (!=) |
| 3259 | `0x51b6c0` | **CBRANCH** | `` | `(ram, 0x51b6cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3260 | `0x51b6c4` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3261 | `0x51b6c4` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3262 | `0x51b6c4` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3263 | `0x51b6c4` | **MULTIEQUAL** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (ram, 0xa7690a, 1), (ram, 0xa7690a, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3264 | `0x51b6c4` | **MULTIEQUAL** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (ram, 0xafca3e, 1), (ram, 0xafca3e, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3265 | `0x51b6c4` | **MULTIEQUAL** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (ram, 0xaff392, 2), (ram, 0xaff392, 2), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3266 | `0x51b6c4` | **MULTIEQUAL** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (ram, 0xaff398, 1), (ram, 0xaff398, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3267 | `0x51b6c4` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3268 | `0x51b6c4` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3269 | `0x51b6c4` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3270 | `0x51b6c4` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3271 | `0x51b6c4` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3272 | `0x51b6c4` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3273 | `0x51b6c4` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3274 | `0x51b6c4` | **MULTIEQUAL** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (ram, 0xcba8fb, 1), (ram, 0xcba8fb, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3275 | `0x51b6c4` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3276 | `0x51b6c4` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3277 | `0x51b6c4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3278 | `0x51b6c4` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3279 | `0x51b6c4` | **MULTIEQUAL** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (ram, 0xdc7e84, 1), (ram, 0xdc7e84, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3280 | `0x51b6c4` | **MULTIEQUAL** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (ram, 0xe2d614, 4), (ram, 0xe2d614, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 3281 | `0x51b6c8` | **BRANCH** | `` | `(ram, 0x51b6d0, 1)` | Unconditional jump to target address |
| 3282 | `0x51b6cc` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3283 | `0x51b6cc` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3284 | `0x51b6cc` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3285 | `0x51b6cc` | **MULTIEQUAL** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (ram, 0xa7690a, 1), (ram, 0xa7690a, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3286 | `0x51b6cc` | **MULTIEQUAL** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (ram, 0xafca3e, 1), (ram, 0xafca3e, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3287 | `0x51b6cc` | **MULTIEQUAL** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (ram, 0xaff392, 2), (ram, 0xaff392, 2), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3288 | `0x51b6cc` | **MULTIEQUAL** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (ram, 0xaff398, 1), (ram, 0xaff398, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3289 | `0x51b6cc` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3290 | `0x51b6cc` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3291 | `0x51b6cc` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3292 | `0x51b6cc` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3293 | `0x51b6cc` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3294 | `0x51b6cc` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3295 | `0x51b6cc` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3296 | `0x51b6cc` | **MULTIEQUAL** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (ram, 0xcba8fb, 1), (ram, 0xcba8fb, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3297 | `0x51b6cc` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3298 | `0x51b6cc` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3299 | `0x51b6cc` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3300 | `0x51b6cc` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3301 | `0x51b6cc` | **MULTIEQUAL** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (ram, 0xdc7e84, 1), (ram, 0xdc7e84, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3302 | `0x51b6cc` | **MULTIEQUAL** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (ram, 0xe2d614, 4), (ram, 0xe2d614, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 3303 | `0x51b6d4` | **CALL** | `` | `(ram, 0x330ac0, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 3304 | `0x51b6d4` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(register, 0x4008, 1), (register, 0x4008, 1), (register, 0x4008, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 3305 | `0x51b6d4` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3306 | `0x51b6d4` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3307 | `0x51b6d4` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3308 | `0x51b6d4` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3309 | `0x51b6d4` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3310 | `0x51b6d4` | **MULTIEQUAL** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (ram, 0xa7690a, 1), (ram, 0xa7690a, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3311 | `0x51b6d4` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3312 | `0x51b6d4` | **MULTIEQUAL** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (ram, 0xafca3e, 1), (ram, 0xafca3e, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3313 | `0x51b6d4` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3314 | `0x51b6d4` | **MULTIEQUAL** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (ram, 0xaff392, 2), (ram, 0xaff392, 2), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3315 | `0x51b6d4` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3316 | `0x51b6d4` | **MULTIEQUAL** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (ram, 0xaff398, 1), (ram, 0xaff398, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3317 | `0x51b6d4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3318 | `0x51b6d4` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3319 | `0x51b6d4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3320 | `0x51b6d4` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3321 | `0x51b6d4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3322 | `0x51b6d4` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3323 | `0x51b6d4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3324 | `0x51b6d4` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3325 | `0x51b6d4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3326 | `0x51b6d4` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3327 | `0x51b6d4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3328 | `0x51b6d4` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3329 | `0x51b6d4` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3330 | `0x51b6d4` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3331 | `0x51b6d4` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3332 | `0x51b6d4` | **MULTIEQUAL** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (ram, 0xcba8fb, 1), (ram, 0xcba8fb, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3333 | `0x51b6d4` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3334 | `0x51b6d4` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3335 | `0x51b6d4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3336 | `0x51b6d4` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3337 | `0x51b6d4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3338 | `0x51b6d4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3339 | `0x51b6d4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3340 | `0x51b6d4` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3341 | `0x51b6d4` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3342 | `0x51b6d4` | **MULTIEQUAL** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (ram, 0xdc7e84, 1), (ram, 0xdc7e84, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3343 | `0x51b6d4` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3344 | `0x51b6d4` | **MULTIEQUAL** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (ram, 0xe2d614, 4), (ram, 0xe2d614, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 3345 | `0x51b6dc` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3346 | `0x51b6dc` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3347 | `0x51b6dc` | **MULTIEQUAL** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (ram, 0xa7690a, 1), (ram, 0xa7690a, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3348 | `0x51b6dc` | **MULTIEQUAL** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (ram, 0xafca3e, 1), (ram, 0xafca3e, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3349 | `0x51b6dc` | **MULTIEQUAL** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (ram, 0xaff392, 2), (ram, 0xaff392, 2), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3350 | `0x51b6dc` | **MULTIEQUAL** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (ram, 0xaff398, 1), (ram, 0xaff398, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3351 | `0x51b6dc` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3352 | `0x51b6dc` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3353 | `0x51b6dc` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3354 | `0x51b6dc` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3355 | `0x51b6dc` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3356 | `0x51b6dc` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3357 | `0x51b6dc` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3358 | `0x51b6dc` | **MULTIEQUAL** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (ram, 0xcba8fb, 1), (ram, 0xcba8fb, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3359 | `0x51b6dc` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3360 | `0x51b6dc` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3361 | `0x51b6dc` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3362 | `0x51b6dc` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3363 | `0x51b6dc` | **MULTIEQUAL** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (ram, 0xdc7e84, 1), (ram, 0xdc7e84, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3364 | `0x51b6dc` | **MULTIEQUAL** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (ram, 0xe2d614, 4), (ram, 0xe2d614, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 3365 | `0x51b6f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3366 | `0x51b6f8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3367 | `0x51b6f8` | **COPY** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1)` | Direct copy/assignment of a value |
| 3368 | `0x51b6f8` | **COPY** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1)` | Direct copy/assignment of a value |
| 3369 | `0x51b6f8` | **COPY** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1)` | Direct copy/assignment of a value |
| 3370 | `0x51b6f8` | **COPY** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1)` | Direct copy/assignment of a value |
| 3371 | `0x51b6f8` | **COPY** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2)` | Direct copy/assignment of a value |
| 3372 | `0x51b6f8` | **COPY** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1)` | Direct copy/assignment of a value |
| 3373 | `0x51b6f8` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 3374 | `0x51b6f8` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 3375 | `0x51b6f8` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 3376 | `0x51b6f8` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 3377 | `0x51b6f8` | **COPY** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 3378 | `0x51b6f8` | **COPY** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4)` | Direct copy/assignment of a value |
| 3379 | `0x51b6f8` | **COPY** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1)` | Direct copy/assignment of a value |
| 3380 | `0x51b6f8` | **COPY** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1)` | Direct copy/assignment of a value |
| 3381 | `0x51b6f8` | **COPY** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1)` | Direct copy/assignment of a value |
| 3382 | `0x51b6f8` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 3383 | `0x51b6f8` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 3384 | `0x51b6f8` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 3385 | `0x51b6f8` | **COPY** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1)` | Direct copy/assignment of a value |
| 3386 | `0x51b6f8` | **COPY** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4)` | Direct copy/assignment of a value |
| 3387 | `0x51b6f8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3388 | `0x51b6f8` | **COPY** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1)` | Direct copy/assignment of a value |
| 3389 | `0x51b6f8` | **COPY** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1)` | Direct copy/assignment of a value |
| 3390 | `0x51b6f8` | **COPY** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1)` | Direct copy/assignment of a value |
| 3391 | `0x51b6f8` | **COPY** | `(ram, 0xafca3e, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 3392 | `0x51b6f8` | **COPY** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2)` | Direct copy/assignment of a value |
| 3393 | `0x51b6f8` | **COPY** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1)` | Direct copy/assignment of a value |
| 3394 | `0x51b6f8` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 3395 | `0x51b6f8` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 3396 | `0x51b6f8` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 3397 | `0x51b6f8` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 3398 | `0x51b6f8` | **COPY** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 3399 | `0x51b6f8` | **COPY** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4)` | Direct copy/assignment of a value |
| 3400 | `0x51b6f8` | **COPY** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1)` | Direct copy/assignment of a value |
| 3401 | `0x51b6f8` | **COPY** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1)` | Direct copy/assignment of a value |
| 3402 | `0x51b6f8` | **COPY** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1)` | Direct copy/assignment of a value |
| 3403 | `0x51b6f8` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 3404 | `0x51b6f8` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 3405 | `0x51b6f8` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 3406 | `0x51b6f8` | **COPY** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1)` | Direct copy/assignment of a value |
| 3407 | `0x51b6f8` | **COPY** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4)` | Direct copy/assignment of a value |
| 3408 | `0x51b6f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3409 | `0x51b6f8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3410 | `0x51b6f8` | **COPY** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1)` | Direct copy/assignment of a value |
| 3411 | `0x51b6f8` | **COPY** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1)` | Direct copy/assignment of a value |
| 3412 | `0x51b6f8` | **COPY** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1)` | Direct copy/assignment of a value |
| 3413 | `0x51b6f8` | **COPY** | `(ram, 0xafca3e, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3414 | `0x51b6f8` | **COPY** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2)` | Direct copy/assignment of a value |
| 3415 | `0x51b6f8` | **COPY** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1)` | Direct copy/assignment of a value |
| 3416 | `0x51b6f8` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 3417 | `0x51b6f8` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 3418 | `0x51b6f8` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 3419 | `0x51b6f8` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 3420 | `0x51b6f8` | **COPY** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 3421 | `0x51b6f8` | **COPY** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4)` | Direct copy/assignment of a value |
| 3422 | `0x51b6f8` | **COPY** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1)` | Direct copy/assignment of a value |
| 3423 | `0x51b6f8` | **COPY** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1)` | Direct copy/assignment of a value |
| 3424 | `0x51b6f8` | **COPY** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1)` | Direct copy/assignment of a value |
| 3425 | `0x51b6f8` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 3426 | `0x51b6f8` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 3427 | `0x51b6f8` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 3428 | `0x51b6f8` | **COPY** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1)` | Direct copy/assignment of a value |
| 3429 | `0x51b6f8` | **COPY** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4)` | Direct copy/assignment of a value |
| 3430 | `0x51b6f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3431 | `0x51b6f8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3432 | `0x51b6f8` | **COPY** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1)` | Direct copy/assignment of a value |
| 3433 | `0x51b6f8` | **COPY** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1)` | Direct copy/assignment of a value |
| 3434 | `0x51b6f8` | **COPY** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1)` | Direct copy/assignment of a value |
| 3435 | `0x51b6f8` | **COPY** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1)` | Direct copy/assignment of a value |
| 3436 | `0x51b6f8` | **COPY** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2)` | Direct copy/assignment of a value |
| 3437 | `0x51b6f8` | **COPY** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1)` | Direct copy/assignment of a value |
| 3438 | `0x51b6f8` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 3439 | `0x51b6f8` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 3440 | `0x51b6f8` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 3441 | `0x51b6f8` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 3442 | `0x51b6f8` | **COPY** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 3443 | `0x51b6f8` | **COPY** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4)` | Direct copy/assignment of a value |
| 3444 | `0x51b6f8` | **COPY** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1)` | Direct copy/assignment of a value |
| 3445 | `0x51b6f8` | **COPY** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1)` | Direct copy/assignment of a value |
| 3446 | `0x51b6f8` | **COPY** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1)` | Direct copy/assignment of a value |
| 3447 | `0x51b6f8` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 3448 | `0x51b6f8` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 3449 | `0x51b6f8` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 3450 | `0x51b6f8` | **COPY** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1)` | Direct copy/assignment of a value |
| 3451 | `0x51b6f8` | **COPY** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4)` | Direct copy/assignment of a value |
| 3452 | `0x51b6f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3453 | `0x51b6f8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3454 | `0x51b6f8` | **COPY** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1)` | Direct copy/assignment of a value |
| 3455 | `0x51b6f8` | **COPY** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1)` | Direct copy/assignment of a value |
| 3456 | `0x51b6f8` | **COPY** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1)` | Direct copy/assignment of a value |
| 3457 | `0x51b6f8` | **COPY** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1)` | Direct copy/assignment of a value |
| 3458 | `0x51b6f8` | **COPY** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2)` | Direct copy/assignment of a value |
| 3459 | `0x51b6f8` | **COPY** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1)` | Direct copy/assignment of a value |
| 3460 | `0x51b6f8` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 3461 | `0x51b6f8` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 3462 | `0x51b6f8` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 3463 | `0x51b6f8` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 3464 | `0x51b6f8` | **COPY** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 3465 | `0x51b6f8` | **COPY** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4)` | Direct copy/assignment of a value |
| 3466 | `0x51b6f8` | **COPY** | `(ram, 0xca8926, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3467 | `0x51b6f8` | **COPY** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1)` | Direct copy/assignment of a value |
| 3468 | `0x51b6f8` | **COPY** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1)` | Direct copy/assignment of a value |
| 3469 | `0x51b6f8` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 3470 | `0x51b6f8` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 3471 | `0x51b6f8` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 3472 | `0x51b6f8` | **COPY** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1)` | Direct copy/assignment of a value |
| 3473 | `0x51b6f8` | **COPY** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4)` | Direct copy/assignment of a value |
| 3474 | `0x51b6f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3475 | `0x51b6f8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3476 | `0x51b6f8` | **COPY** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1)` | Direct copy/assignment of a value |
| 3477 | `0x51b6f8` | **COPY** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1)` | Direct copy/assignment of a value |
| 3478 | `0x51b6f8` | **COPY** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1)` | Direct copy/assignment of a value |
| 3479 | `0x51b6f8` | **COPY** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1)` | Direct copy/assignment of a value |
| 3480 | `0x51b6f8` | **COPY** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2)` | Direct copy/assignment of a value |
| 3481 | `0x51b6f8` | **COPY** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1)` | Direct copy/assignment of a value |
| 3482 | `0x51b6f8` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 3483 | `0x51b6f8` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 3484 | `0x51b6f8` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 3485 | `0x51b6f8` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 3486 | `0x51b6f8` | **COPY** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 3487 | `0x51b6f8` | **COPY** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4)` | Direct copy/assignment of a value |
| 3488 | `0x51b6f8` | **COPY** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1)` | Direct copy/assignment of a value |
| 3489 | `0x51b6f8` | **COPY** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1)` | Direct copy/assignment of a value |
| 3490 | `0x51b6f8` | **COPY** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1)` | Direct copy/assignment of a value |
| 3491 | `0x51b6f8` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 3492 | `0x51b6f8` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 3493 | `0x51b6f8` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 3494 | `0x51b6f8` | **COPY** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1)` | Direct copy/assignment of a value |
| 3495 | `0x51b6f8` | **COPY** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4)` | Direct copy/assignment of a value |
| 3496 | `0x51b6f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3497 | `0x51b6f8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3498 | `0x51b6f8` | **COPY** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1)` | Direct copy/assignment of a value |
| 3499 | `0x51b6f8` | **COPY** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1)` | Direct copy/assignment of a value |
| 3500 | `0x51b6f8` | **COPY** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1)` | Direct copy/assignment of a value |
| 3501 | `0x51b6f8` | **COPY** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1)` | Direct copy/assignment of a value |
| 3502 | `0x51b6f8` | **COPY** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2)` | Direct copy/assignment of a value |
| 3503 | `0x51b6f8` | **COPY** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1)` | Direct copy/assignment of a value |
| 3504 | `0x51b6f8` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 3505 | `0x51b6f8` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 3506 | `0x51b6f8` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 3507 | `0x51b6f8` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 3508 | `0x51b6f8` | **COPY** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 3509 | `0x51b6f8` | **COPY** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4)` | Direct copy/assignment of a value |
| 3510 | `0x51b6f8` | **COPY** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1)` | Direct copy/assignment of a value |
| 3511 | `0x51b6f8` | **COPY** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1)` | Direct copy/assignment of a value |
| 3512 | `0x51b6f8` | **COPY** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1)` | Direct copy/assignment of a value |
| 3513 | `0x51b6f8` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 3514 | `0x51b6f8` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 3515 | `0x51b6f8` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 3516 | `0x51b6f8` | **COPY** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1)` | Direct copy/assignment of a value |
| 3517 | `0x51b6f8` | **COPY** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4)` | Direct copy/assignment of a value |
| 3518 | `0x51b6f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3519 | `0x51b6f8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3520 | `0x51b6f8` | **COPY** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1)` | Direct copy/assignment of a value |
| 3521 | `0x51b6f8` | **COPY** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1)` | Direct copy/assignment of a value |
| 3522 | `0x51b6f8` | **COPY** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1)` | Direct copy/assignment of a value |
| 3523 | `0x51b6f8` | **COPY** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1)` | Direct copy/assignment of a value |
| 3524 | `0x51b6f8` | **COPY** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2)` | Direct copy/assignment of a value |
| 3525 | `0x51b6f8` | **COPY** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1)` | Direct copy/assignment of a value |
| 3526 | `0x51b6f8` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 3527 | `0x51b6f8` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 3528 | `0x51b6f8` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 3529 | `0x51b6f8` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 3530 | `0x51b6f8` | **COPY** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 3531 | `0x51b6f8` | **COPY** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4)` | Direct copy/assignment of a value |
| 3532 | `0x51b6f8` | **COPY** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1)` | Direct copy/assignment of a value |
| 3533 | `0x51b6f8` | **COPY** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1)` | Direct copy/assignment of a value |
| 3534 | `0x51b6f8` | **COPY** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1)` | Direct copy/assignment of a value |
| 3535 | `0x51b6f8` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 3536 | `0x51b6f8` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 3537 | `0x51b6f8` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 3538 | `0x51b6f8` | **COPY** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1)` | Direct copy/assignment of a value |
| 3539 | `0x51b6f8` | **COPY** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4)` | Direct copy/assignment of a value |
| 3540 | `0x51b6f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3541 | `0x51b6f8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3542 | `0x51b6f8` | **COPY** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1)` | Direct copy/assignment of a value |
| 3543 | `0x51b6f8` | **COPY** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1)` | Direct copy/assignment of a value |
| 3544 | `0x51b6f8` | **COPY** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1)` | Direct copy/assignment of a value |
| 3545 | `0x51b6f8` | **COPY** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1)` | Direct copy/assignment of a value |
| 3546 | `0x51b6f8` | **COPY** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2)` | Direct copy/assignment of a value |
| 3547 | `0x51b6f8` | **COPY** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1)` | Direct copy/assignment of a value |
| 3548 | `0x51b6f8` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 3549 | `0x51b6f8` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 3550 | `0x51b6f8` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 3551 | `0x51b6f8` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 3552 | `0x51b6f8` | **COPY** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 3553 | `0x51b6f8` | **COPY** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4)` | Direct copy/assignment of a value |
| 3554 | `0x51b6f8` | **COPY** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1)` | Direct copy/assignment of a value |
| 3555 | `0x51b6f8` | **COPY** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1)` | Direct copy/assignment of a value |
| 3556 | `0x51b6f8` | **COPY** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1)` | Direct copy/assignment of a value |
| 3557 | `0x51b6f8` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 3558 | `0x51b6f8` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 3559 | `0x51b6f8` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 3560 | `0x51b6f8` | **COPY** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1)` | Direct copy/assignment of a value |
| 3561 | `0x51b6f8` | **COPY** | `(ram, 0xe2d614, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3562 | `0x51b6f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3563 | `0x51b6f8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3564 | `0x51b6f8` | **COPY** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1)` | Direct copy/assignment of a value |
| 3565 | `0x51b6f8` | **COPY** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1)` | Direct copy/assignment of a value |
| 3566 | `0x51b6f8` | **COPY** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1)` | Direct copy/assignment of a value |
| 3567 | `0x51b6f8` | **COPY** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1)` | Direct copy/assignment of a value |
| 3568 | `0x51b6f8` | **COPY** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2)` | Direct copy/assignment of a value |
| 3569 | `0x51b6f8` | **COPY** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1)` | Direct copy/assignment of a value |
| 3570 | `0x51b6f8` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 3571 | `0x51b6f8` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 3572 | `0x51b6f8` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 3573 | `0x51b6f8` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 3574 | `0x51b6f8` | **COPY** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 3575 | `0x51b6f8` | **COPY** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4)` | Direct copy/assignment of a value |
| 3576 | `0x51b6f8` | **COPY** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1)` | Direct copy/assignment of a value |
| 3577 | `0x51b6f8` | **COPY** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1)` | Direct copy/assignment of a value |
| 3578 | `0x51b6f8` | **COPY** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1)` | Direct copy/assignment of a value |
| 3579 | `0x51b6f8` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 3580 | `0x51b6f8` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 3581 | `0x51b6f8` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 3582 | `0x51b6f8` | **COPY** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1)` | Direct copy/assignment of a value |
| 3583 | `0x51b6f8` | **COPY** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4)` | Direct copy/assignment of a value |
| 3584 | `0x51b6f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3585 | `0x51b6f8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3586 | `0x51b6f8` | **COPY** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1)` | Direct copy/assignment of a value |
| 3587 | `0x51b6f8` | **COPY** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1)` | Direct copy/assignment of a value |
| 3588 | `0x51b6f8` | **COPY** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1)` | Direct copy/assignment of a value |
| 3589 | `0x51b6f8` | **COPY** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1)` | Direct copy/assignment of a value |
| 3590 | `0x51b6f8` | **COPY** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2)` | Direct copy/assignment of a value |
| 3591 | `0x51b6f8` | **COPY** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1)` | Direct copy/assignment of a value |
| 3592 | `0x51b6f8` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 3593 | `0x51b6f8` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 3594 | `0x51b6f8` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 3595 | `0x51b6f8` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 3596 | `0x51b6f8` | **COPY** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 3597 | `0x51b6f8` | **COPY** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4)` | Direct copy/assignment of a value |
| 3598 | `0x51b6f8` | **COPY** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1)` | Direct copy/assignment of a value |
| 3599 | `0x51b6f8` | **COPY** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1)` | Direct copy/assignment of a value |
| 3600 | `0x51b6f8` | **COPY** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1)` | Direct copy/assignment of a value |
| 3601 | `0x51b6f8` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 3602 | `0x51b6f8` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 3603 | `0x51b6f8` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 3604 | `0x51b6f8` | **COPY** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1)` | Direct copy/assignment of a value |
| 3605 | `0x51b6f8` | **COPY** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4)` | Direct copy/assignment of a value |
| 3606 | `0x51b6f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3607 | `0x51b6f8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3608 | `0x51b6f8` | **COPY** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1)` | Direct copy/assignment of a value |
| 3609 | `0x51b6f8` | **COPY** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1)` | Direct copy/assignment of a value |
| 3610 | `0x51b6f8` | **COPY** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1)` | Direct copy/assignment of a value |
| 3611 | `0x51b6f8` | **COPY** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1)` | Direct copy/assignment of a value |
| 3612 | `0x51b6f8` | **COPY** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2)` | Direct copy/assignment of a value |
| 3613 | `0x51b6f8` | **COPY** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1)` | Direct copy/assignment of a value |
| 3614 | `0x51b6f8` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 3615 | `0x51b6f8` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 3616 | `0x51b6f8` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 3617 | `0x51b6f8` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 3618 | `0x51b6f8` | **COPY** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 3619 | `0x51b6f8` | **COPY** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4)` | Direct copy/assignment of a value |
| 3620 | `0x51b6f8` | **COPY** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1)` | Direct copy/assignment of a value |
| 3621 | `0x51b6f8` | **COPY** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1)` | Direct copy/assignment of a value |
| 3622 | `0x51b6f8` | **COPY** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1)` | Direct copy/assignment of a value |
| 3623 | `0x51b6f8` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 3624 | `0x51b6f8` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 3625 | `0x51b6f8` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 3626 | `0x51b6f8` | **COPY** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1)` | Direct copy/assignment of a value |
| 3627 | `0x51b6f8` | **COPY** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4)` | Direct copy/assignment of a value |
| 3628 | `0x51b6f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3629 | `0x51b6f8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3630 | `0x51b6f8` | **COPY** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1)` | Direct copy/assignment of a value |
| 3631 | `0x51b6f8` | **COPY** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1)` | Direct copy/assignment of a value |
| 3632 | `0x51b6f8` | **COPY** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1)` | Direct copy/assignment of a value |
| 3633 | `0x51b6f8` | **COPY** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1)` | Direct copy/assignment of a value |
| 3634 | `0x51b6f8` | **COPY** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2)` | Direct copy/assignment of a value |
| 3635 | `0x51b6f8` | **COPY** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1)` | Direct copy/assignment of a value |
| 3636 | `0x51b6f8` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 3637 | `0x51b6f8` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 3638 | `0x51b6f8` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 3639 | `0x51b6f8` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 3640 | `0x51b6f8` | **COPY** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 3641 | `0x51b6f8` | **COPY** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4)` | Direct copy/assignment of a value |
| 3642 | `0x51b6f8` | **COPY** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1)` | Direct copy/assignment of a value |
| 3643 | `0x51b6f8` | **COPY** | `(ram, 0xcba8fb, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3644 | `0x51b6f8` | **COPY** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1)` | Direct copy/assignment of a value |
| 3645 | `0x51b6f8` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 3646 | `0x51b6f8` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 3647 | `0x51b6f8` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 3648 | `0x51b6f8` | **COPY** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1)` | Direct copy/assignment of a value |
| 3649 | `0x51b6f8` | **COPY** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4)` | Direct copy/assignment of a value |
| 3650 | `0x51b6f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3651 | `0x51b6f8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3652 | `0x51b6f8` | **COPY** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1)` | Direct copy/assignment of a value |
| 3653 | `0x51b6f8` | **COPY** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1)` | Direct copy/assignment of a value |
| 3654 | `0x51b6f8` | **COPY** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1)` | Direct copy/assignment of a value |
| 3655 | `0x51b6f8` | **COPY** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1)` | Direct copy/assignment of a value |
| 3656 | `0x51b6f8` | **COPY** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2)` | Direct copy/assignment of a value |
| 3657 | `0x51b6f8` | **COPY** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1)` | Direct copy/assignment of a value |
| 3658 | `0x51b6f8` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 3659 | `0x51b6f8` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 3660 | `0x51b6f8` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 3661 | `0x51b6f8` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 3662 | `0x51b6f8` | **COPY** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 3663 | `0x51b6f8` | **COPY** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4)` | Direct copy/assignment of a value |
| 3664 | `0x51b6f8` | **COPY** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1)` | Direct copy/assignment of a value |
| 3665 | `0x51b6f8` | **COPY** | `(ram, 0xcba8fb, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3666 | `0x51b6f8` | **COPY** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1)` | Direct copy/assignment of a value |
| 3667 | `0x51b6f8` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 3668 | `0x51b6f8` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 3669 | `0x51b6f8` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 3670 | `0x51b6f8` | **COPY** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1)` | Direct copy/assignment of a value |
| 3671 | `0x51b6f8` | **COPY** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4)` | Direct copy/assignment of a value |
| 3672 | `0x51b6f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3673 | `0x51b6f8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3674 | `0x51b6f8` | **COPY** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1)` | Direct copy/assignment of a value |
| 3675 | `0x51b6f8` | **COPY** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1)` | Direct copy/assignment of a value |
| 3676 | `0x51b6f8` | **COPY** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1)` | Direct copy/assignment of a value |
| 3677 | `0x51b6f8` | **COPY** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1)` | Direct copy/assignment of a value |
| 3678 | `0x51b6f8` | **COPY** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2)` | Direct copy/assignment of a value |
| 3679 | `0x51b6f8` | **COPY** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1)` | Direct copy/assignment of a value |
| 3680 | `0x51b6f8` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 3681 | `0x51b6f8` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 3682 | `0x51b6f8` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 3683 | `0x51b6f8` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 3684 | `0x51b6f8` | **COPY** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 3685 | `0x51b6f8` | **COPY** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4)` | Direct copy/assignment of a value |
| 3686 | `0x51b6f8` | **COPY** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1)` | Direct copy/assignment of a value |
| 3687 | `0x51b6f8` | **COPY** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1)` | Direct copy/assignment of a value |
| 3688 | `0x51b6f8` | **COPY** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1)` | Direct copy/assignment of a value |
| 3689 | `0x51b6f8` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 3690 | `0x51b6f8` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 3691 | `0x51b6f8` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 3692 | `0x51b6f8` | **COPY** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1)` | Direct copy/assignment of a value |
| 3693 | `0x51b6f8` | **COPY** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4)` | Direct copy/assignment of a value |
| 3694 | `0x51b6f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3695 | `0x51b6f8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 3696 | `0x51b6f8` | **COPY** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1)` | Direct copy/assignment of a value |
| 3697 | `0x51b6f8` | **COPY** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1)` | Direct copy/assignment of a value |
| 3698 | `0x51b6f8` | **COPY** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1)` | Direct copy/assignment of a value |
| 3699 | `0x51b6f8` | **COPY** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1)` | Direct copy/assignment of a value |
| 3700 | `0x51b6f8` | **COPY** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2)` | Direct copy/assignment of a value |
| 3701 | `0x51b6f8` | **COPY** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1)` | Direct copy/assignment of a value |
| 3702 | `0x51b6f8` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 3703 | `0x51b6f8` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 3704 | `0x51b6f8` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 3705 | `0x51b6f8` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 3706 | `0x51b6f8` | **COPY** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 3707 | `0x51b6f8` | **COPY** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4)` | Direct copy/assignment of a value |
| 3708 | `0x51b6f8` | **COPY** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1)` | Direct copy/assignment of a value |
| 3709 | `0x51b6f8` | **COPY** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1)` | Direct copy/assignment of a value |
| 3710 | `0x51b6f8` | **COPY** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1)` | Direct copy/assignment of a value |
| 3711 | `0x51b6f8` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 3712 | `0x51b6f8` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 3713 | `0x51b6f8` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 3714 | `0x51b6f8` | **COPY** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1)` | Direct copy/assignment of a value |
| 3715 | `0x51b6f8` | **COPY** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4)` | Direct copy/assignment of a value |
| 3716 | `0x51b6f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3717 | `0x51b6f8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3718 | `0x51b6f8` | **COPY** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1)` | Direct copy/assignment of a value |
| 3719 | `0x51b6f8` | **COPY** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1)` | Direct copy/assignment of a value |
| 3720 | `0x51b6f8` | **COPY** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1)` | Direct copy/assignment of a value |
| 3721 | `0x51b6f8` | **COPY** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1)` | Direct copy/assignment of a value |
| 3722 | `0x51b6f8` | **COPY** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2)` | Direct copy/assignment of a value |
| 3723 | `0x51b6f8` | **COPY** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1)` | Direct copy/assignment of a value |
| 3724 | `0x51b6f8` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 3725 | `0x51b6f8` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 3726 | `0x51b6f8` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 3727 | `0x51b6f8` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 3728 | `0x51b6f8` | **COPY** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 3729 | `0x51b6f8` | **COPY** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4)` | Direct copy/assignment of a value |
| 3730 | `0x51b6f8` | **COPY** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1)` | Direct copy/assignment of a value |
| 3731 | `0x51b6f8` | **COPY** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1)` | Direct copy/assignment of a value |
| 3732 | `0x51b6f8` | **COPY** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1)` | Direct copy/assignment of a value |
| 3733 | `0x51b6f8` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 3734 | `0x51b6f8` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 3735 | `0x51b6f8` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 3736 | `0x51b6f8` | **COPY** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1)` | Direct copy/assignment of a value |
| 3737 | `0x51b6f8` | **COPY** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4)` | Direct copy/assignment of a value |
| 3738 | `0x51b6f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3739 | `0x51b700` | **CALL** | `` | `(ram, 0x321050, 8), (const, 0x0, 1)` | Direct function call |
| 3740 | `0x51b700` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3741 | `0x51b700` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3742 | `0x51b700` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3743 | `0x51b700` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3744 | `0x51b700` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3745 | `0x51b700` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3746 | `0x51b700` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3747 | `0x51b700` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3748 | `0x51b700` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3749 | `0x51b700` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3750 | `0x51b700` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3751 | `0x51b700` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3752 | `0x51b700` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3753 | `0x51b700` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3754 | `0x51b700` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3755 | `0x51b700` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3756 | `0x51b700` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3757 | `0x51b700` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3758 | `0x51b700` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3759 | `0x51b700` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3760 | `0x51b708` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 3761 | `0x51b708` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3762 | `0x51b708` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3763 | `0x51b708` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3764 | `0x51b708` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3765 | `0x51b708` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3766 | `0x51b708` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3767 | `0x51b708` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3768 | `0x51b708` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3769 | `0x51b708` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3770 | `0x51b708` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3771 | `0x51b708` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3772 | `0x51b708` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3773 | `0x51b708` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3774 | `0x51b708` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3775 | `0x51b708` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3776 | `0x51b708` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3777 | `0x51b708` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3778 | `0x51b708` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3779 | `0x51b708` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3780 | `0x51b708` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3781 | `0x51b714` | **CALL** | `` | `(ram, 0x325750, 8), (VARIABLE, 0x0, 12), (const, 0x457a0000, 4)` | Direct function call |
| 3782 | `0x51b714` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x9bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3783 | `0x51b714` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x9bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3784 | `0x51b714` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x9bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3785 | `0x51b714` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x9bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3786 | `0x51b714` | **INDIRECT** | `(ram, 0xaff392, 2)` | `(ram, 0xaff392, 2), (const, 0x9bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3787 | `0x51b714` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x9bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3788 | `0x51b714` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x9bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3789 | `0x51b714` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x9bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3790 | `0x51b714` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x9bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3791 | `0x51b714` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x9bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3792 | `0x51b714` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x9bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3793 | `0x51b714` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x9bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3794 | `0x51b714` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x9bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3795 | `0x51b714` | **INDIRECT** | `(ram, 0xcba8fb, 1)` | `(ram, 0xcba8fb, 1), (const, 0x9bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3796 | `0x51b714` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x9bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3797 | `0x51b714` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3798 | `0x51b714` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3799 | `0x51b714` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x9bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3800 | `0x51b714` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x9bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3801 | `0x51b714` | **INDIRECT** | `(ram, 0xe2d614, 4)` | `(ram, 0xe2d614, 4), (const, 0x9bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3802 | `0x51b718` | **BRANCH** | `` | `(ram, 0x51b6d8, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| LOAD | Load value from memory address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_MULT | Integer multiplication |
| PIECE | Concatenate two values into a larger one |
| INT_ADD | Integer addition |
| FLOAT_ADD | Floating-point addition |
| INT_SUB | Integer subtraction |
| FLOAT_DIV | Floating-point division |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT2FLOAT | P-code operation |
| TRUNC | P-code operation |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| BOOL_OR | Boolean OR |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| MinY | (register, 0x5020, 4) | ? | — | 1131 | 16797 | 15666 |
| MinX | (register, 0x5000, 4) | ? | — | 1131 | 16792 | 15661 |
| puVar21 | (unique, 0x23700, 8) | ? | — | 5794 | 16859 | 11065 |
| puVar21 | (unique, 0x23700, 8) | ? | — | 5794 | 16773 | 10979 |
| puVar21 | (unique, 0x23700, 8) | ? | — | 5794 | 16777 | 10983 |
| puVar21 | (unique, 0x23700, 8) | ? | — | 15868 | 16805 | 937 |
| puVar21 | (unique, 0x3b500, 8) | ? | — | 3637 | 16810 | 13173 |
| puVar21 | (unique, 0x10000d6a, 8) | ? | — | 3637 | 16736 | 13099 |
| puVar21 | (unique, 0x10000d72, 8) | ? | — | 3637 | 16737 | 13100 |
| puVar21 | (register, 0x4040, 8) | ? | — | 5794 | 16860 | 11066 |
| puVar21 | (register, 0x40a8, 8) | ? | — | 6698 | 15848 | 9150 |
| puVar21 | (register, 0x40a8, 8) | ? | — | 6698 | 15843 | 9145 |
| puVar21 | (register, 0x40a8, 8) | ? | — | 2271 | 6698 | 4427 |
| pCVar20 | (unique, 0x100004b9, 8) | ? | — | 2441 | 15787 | 13346 |
| pCVar20 | (register, 0x4098, 8) | ? | — | 2458 | 13165 | 10707 |
| pCVar20 | (register, 0x4098, 8) | ? | — | 13165 | 16862 | 3697 |
| pCVar20 | (register, 0x40a0, 8) | ? | — | 906 | 6683 | 5777 |
| pCVar20 | (register, 0x40a0, 8) | ? | — | 893 | 6683 | 5790 |
| pCVar20 | (register, 0x40a0, 8) | ? | — | 6681 | 6683 | 2 |
| pCVar20 | (register, 0x40a0, 8) | ? | — | 882 | 6682 | 5800 |
| pCVar20 | (register, 0x40a0, 8) | ? | — | 6681 | 16787 | 10106 |
| MaxZ | (unique, 0x10000dd2, 4) | ? | — | 9567 | 16751 | 7184 |
| MaxZ | (unique, 0x10000dd6, 4) | ? | — | 9567 | 16752 | 7185 |
| MaxZ | (register, 0x50a0, 4) | ? | — | 1131 | 9567 | 8436 |
| MaxY | (unique, 0x10000dca, 4) | ? | — | 9019 | 16749 | 7730 |
| MaxY | (unique, 0x10000dce, 4) | ? | — | 9019 | 16750 | 7731 |
| MaxY | (register, 0x5080, 4) | ? | — | 1131 | 9019 | 7888 |
| MaxX | (unique, 0x10000dc2, 4) | ? | — | 8470 | 16747 | 8277 |
| MaxX | (unique, 0x10000dc6, 4) | ? | — | 8470 | 16748 | 8278 |
| MaxX | (register, 0x5060, 4) | ? | — | 1131 | 8470 | 7339 |
| MinZ | (register, 0x5040, 4) | ? | — | 1131 | 16802 | 15671 |
| lVar16 | (register, 0x4000, 8) | ? | — | 2580 | 15745 | 13165 |
| lVar16 | (register, 0x4048, 8) | ? | — | 2181 | 5970 | 3789 |
| lVar16 | (register, 0x4048, 8) | ? | — | 2180 | 5970 | 3790 |
| lVar16 | (register, 0x4048, 8) | ? | — | 2319 | 5970 | 3651 |
| pauVar15 | (unique, 0x10000775, 8) | ? | — | 5786 | 15982 | 10196 |
| pauVar15 | (register, 0x4040, 8) | ? | — | 148 | 15915 | 15767 |
| pauVar15 | (register, 0x4040, 8) | ? | — | 5786 | 15984 | 10198 |
| pauVar15 | (register, 0x4040, 8) | ? | — | 5786 | 15903 | 10117 |
| pauVar15 | (register, 0x4040, 8) | ? | — | 5780 | 15980 | 10200 |
| pauVar15 | (register, 0x4040, 8) | ? | — | 5779 | 15978 | 10199 |
| pauVar15 | (register, 0x4040, 8) | ? | — | 5779 | 15898 | 10119 |
| pauVar15 | (register, 0x4040, 8) | ? | — | 428 | 5780 | 5352 |
| pauVar15 | (register, 0x4040, 8) | ? | — | 2337 | 15839 | 13502 |
| pauVar15 | (register, 0x4048, 8) | ? | — | 5968 | 15968 | 10000 |
| pauVar15 | (register, 0x4048, 8) | ? | — | 5968 | 15863 | 9895 |
| pauVar15 | (register, 0x4048, 8) | ? | — | 1699 | 5968 | 4269 |
| Number | (register, 0x4008, 2) | ? | — | 556 | 13141 | 12585 |
| Number | (register, 0x4008, 2) | ? | — | 13138 | 13141 | 3 |
| Number | (register, 0x4008, 2) | ? | — | 13139 | 13141 | 2 |
| Number | (register, 0x4008, 2) | ? | — | 13140 | 13141 | 1 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 180 | 181 | 1 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 201 | 202 | 1 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 260 | 15794 | 15534 |
| pPed | (register, 0x4098, 8) | ? | — | 914 | 15792 | 14878 |
| pPed | (register, 0x4098, 8) | ? | — | 6671 | 6672 | 1 |
| pPed | (register, 0x4098, 8) | ? | — | 6670 | 6672 | 2 |
| pPed | (register, 0x4098, 8) | ? | — | 6667 | 6671 | 4 |
| pPed | (register, 0x4098, 8) | ? | — | 6666 | 6671 | 5 |
| pPed | (register, 0x4098, 8) | ? | — | 6666 | 16785 | 10119 |
| pPed | (register, 0x4098, 8) | ? | — | 965 | 6667 | 5702 |
| uVar19 | (register, 0x4050, 8) | ? | — | 1732 | 1744 | 12 |
| uVar18 | (unique, 0x3b500, 8) | ? | — | 1751 | 3642 | 1891 |
| uVar18 | (unique, 0x10000d7a, 8) | ? | — | 3642 | 16738 | 13096 |
| uVar18 | (unique, 0x10000d82, 8) | ? | — | 3642 | 16739 | 13097 |
| uVar18 | (unique, 0x10000d9a, 8) | ? | — | 5976 | 16742 | 10766 |
| uVar18 | (unique, 0x10000da2, 8) | ? | — | 5976 | 16743 | 10767 |
| uVar18 | (unique, 0x10000daa, 8) | ? | — | 5976 | 16744 | 10768 |
| uVar18 | (unique, 0x10000db2, 8) | ? | — | 5976 | 16745 | 10769 |
| uVar18 | (unique, 0x10000dba, 8) | ? | — | 5976 | 16746 | 10770 |
| uVar18 | (register, 0x4048, 8) | ? | — | 495 | 5976 | 5481 |
| uVar18 | (register, 0x4050, 8) | ? | — | 2181 | 6185 | 4004 |
| uVar18 | (register, 0x4050, 8) | ? | — | 2152 | 6185 | 4033 |
| uVar18 | (register, 0x4050, 8) | ? | — | 2291 | 6185 | 3894 |
| pauVar17 | (unique, 0x1000076c, 8) | ? | — | 377 | 15795 | 15418 |
| pauVar17 | (register, 0x4040, 8) | ? | — | 5782 | 15842 | 10060 |
| pauVar17 | (register, 0x4040, 8) | ? | — | 2179 | 5782 | 3603 |
| pauVar17 | (register, 0x4040, 8) | ? | — | 5782 | 16847 | 11065 |
| pauVar17 | (register, 0x4048, 8) | ? | — | 362 | 15795 | 15433 |
| pauVar17 | (register, 0x4048, 8) | ? | — | 15795 | 15977 | 182 |
| pauVar17 | (register, 0x4048, 8) | ? | — | 5967 | 15974 | 10007 |
| pauVar17 | (register, 0x4048, 8) | ? | — | 5967 | 15864 | 9897 |
| pauVar17 | (register, 0x4048, 8) | ? | — | 1326 | 5967 | 4641 |
| local_a0 | (unique, 0x100004c2, 8) | ? | — | 11531 | 14063 | 2532 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 11473 | 11543 | 70 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 11543 | 11565 | 22 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 11531 | 11565 | 34 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 11501 | 11571 | 70 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 11494 | 11571 | 77 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 11488 | 11571 | 83 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 11478 | 11571 | 93 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 11473 | 11571 | 98 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 11565 | 11571 | 6 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 11544 | 11565 | 21 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 11544 | 11544 | 0 |
| CVar22 | (VARIABLE, 0x0, 12) | ? | — | 2197 | 2899 | 702 |
| CVar22 | (VARIABLE, 0x0, 12) | ? | — | 2486 | 2495 | 9 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 912 | 11702 | 10790 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 11702 | 11703 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 11703 | 11703 | 0 |
| CurrCommand | (register, 0x4008, 4) | ? | — | 84 | 84 | 0 |
| this | (register, 0x4000, 8) | ? | — | 137 | 2642 | 2505 |
| iVar9 | (register, 0x4000, 4) | ? | — | 1907 | 1922 | 15 |
| bVar8 | (register, 0x4000, 1) | ? | — | 1227 | 1230 | 3 |
| bVar8 | (register, 0x4000, 1) | ? | — | 1873 | 1876 | 3 |
| BVar7 | (register, 0x4000, 1) | ? | — | 2125 | 11433 | 9308 |
| BVar7 | (register, 0x4000, 1) | ? | — | 2122 | 11433 | 9311 |
| BVar7 | (register, 0x4000, 1) | ? | — | 2637 | 11433 | 8796 |
| LatestResult | (unique, 0x3f800, 1) | ? | — | 11203 | 11208 | 5 |
| LatestResult | (register, 0x108, 1) | ? | — | 515 | 11203 | 10688 |
| LatestResult | (register, 0x108, 1) | ? | — | 812 | 11203 | 10391 |
| LatestResult | (register, 0x108, 1) | ? | — | 2125 | 11203 | 9078 |
| LatestResult | (register, 0x4008, 1) | ? | — | 209 | 11203 | 10994 |
| LatestResult | (register, 0x4008, 1) | ? | — | 11203 | 11204 | 1 |
| LatestResult | (register, 0x4008, 1) | ? | — | 11203 | 11214 | 11 |
| LatestResult | (register, 0x4008, 1) | ? | — | 11203 | 11212 | 9 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 1939 | 15763 | 13824 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 2027 | 15766 | 13739 |
| uVar12 | (register, 0x4000, 8) | ? | — | 1890 | 1911 | 21 |
| uVar12 | (register, 0x4000, 8) | ? | — | 1991 | 2022 | 31 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 2377 | 2382 | 5 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 2587 | 15747 | 13160 |
| iVar10 | (unique, 0x100003b6, 4) | ? | — | 723 | 11332 | 10609 |
| iVar10 | (register, 0x4000, 4) | ? | — | 271 | 277 | 6 |
| iVar10 | (register, 0x4000, 4) | ? | — | 290 | 296 | 6 |
| iVar10 | (register, 0x4000, 4) | ? | — | 893 | 11408 | 10515 |
| iVar10 | (register, 0x40a8, 4) | ? | — | 906 | 11408 | 10502 |
| iVar10 | (register, 0x40a8, 4) | ? | — | 11407 | 11408 | 1 |
| offset | (unique, 0x49a00, 4) | ? | — | 1823 | 1997 | 174 |
| puVar2 | (unique, 0x3b500, 8) | ? | — | 3643 | 16851 | 13208 |
| puVar2 | (unique, 0x10000d8a, 8) | ? | — | 3643 | 16740 | 13097 |
| puVar2 | (unique, 0x10000d92, 8) | ? | — | 3643 | 16741 | 13098 |
| uVar1 | (unique, 0x3b200, 2) | ? | — | 1196 | 11282 | 10086 |
| uVar1 | (unique, 0x10000ddc, 2) | ? | — | 11282 | 16755 | 5473 |
| uVar1 | (unique, 0x10000dde, 2) | ? | — | 11282 | 16756 | 5474 |
| uVar6 | (unique, 0x50c00, 4) | ? | — | 152 | 16731 | 16579 |
| uVar6 | (unique, 0x50c00, 4) | ? | — | 2346 | 15835 | 13489 |
| uVar6 | (unique, 0x50c00, 4) | ? | — | 2516 | 15822 | 13306 |
| uVar5 | (unique, 0x4a500, 2) | ? | — | 1172 | 11289 | 10117 |
| bVar4 | (unique, 0x3b200, 1) | ? | — | 2695 | 11148 | 8453 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 11453 | 15803 | 4350 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 364 | 15803 | 15439 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 420 | 15803 | 15383 |
| bVar4 | (unique, 0x10000dda, 1) | ? | — | 11148 | 16753 | 5605 |
| bVar4 | (unique, 0x10000ddb, 1) | ? | — | 11148 | 16754 | 5606 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 2671 | 11155 | 8484 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| CurrCommand | typedef Int32 sdword | 1 |
| this | CRunningScript * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar8 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar8 | typedef bool8 uchar | (register, 0x4000, 1) |
| BVar7 | typedef Bool8 uchar | (register, 0x4000, 1) |
| BVar7 | typedef Bool8 uchar | (register, 0x4000, 1) |
| BVar7 | typedef Bool8 uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar21 | (unique, 0x3b500, 8) | 0x51b578 | CAST@0x51b580 |
| puVar21 | (register, 0x4040, 8) | 0x51b308 | CAST@0x51b308 |
| puVar21 | (register, 0x40a8, 8) | 0x51aaec | PTRADD@0x51ab00, PTRADD@0x51ab08, PTRADD@0x51ab0c |
| pCVar20 | (unique, 0x100004b9, 8) | 0x51b428 | PTRSUB@0x51b42c, PTRSUB@0x51b438, CALL@0x51a9c8, PTRSUB@0x51a9cc, PTRSUB@0x51a9d8 |
| pCVar20 | (register, 0x40a0, 8) | 0x51b628 | CALL@0x51b644 |
| pCVar20 | (register, 0x40a0, 8) | 0x51b61c | CALL@0x51b620, MULTIEQUAL@0x51b628 |
| pCVar20 | (register, 0x40a0, 8) | 0x51b5c4 | MULTIEQUAL@0x51b628 |
| MaxZ | (register, 0x50a0, 4) | 0x51aff4 | CALL@0x51aff8 |
| MaxY | (register, 0x5080, 4) | 0x51afec | CALL@0x51aff8 |
| MaxX | (register, 0x5060, 4) | 0x51afe4 | CALL@0x51aff8 |
| lVar16 | (register, 0x4048, 8) | 0x51aae0 | INT_MULT@0x51aae0 |
| pauVar15 | (unique, 0x10000775, 8) | 0x51b670 | PTRSUB@0x51b674, MULTIEQUAL@0x51b680 |
| pauVar15 | (register, 0x4040, 8) | 0x51b680 | PTRSUB@0x51b680 |
| pauVar15 | (register, 0x4040, 8) | 0x51b668 | PTRSUB@0x51b66c, MULTIEQUAL@0x51b670 |
| pauVar15 | (register, 0x4040, 8) | 0x51b5d8 | MULTIEQUAL@0x51b668, PTRSUB@0x51b604, MULTIEQUAL@0x51b670 |
| pauVar15 | (register, 0x4048, 8) | 0x51b444 | PTRSUB@0x51b44c, PTRSUB@0x51b458, PTRSUB@0x51b460, PTRSUB@0x51b46c, PTRSUB@0x51b474, PT... |
| Number | (register, 0x4008, 2) | 0x51b554 | CALL@0x51b558 |
| pPed | (register, 0x4098, 8) | 0x51b628 | PTRSUB@0x51b628, CALL@0x51b658 |
| pPed | (register, 0x4098, 8) | 0x51b61c | MULTIEQUAL@0x51b628 |
| pPed | (register, 0x4098, 8) | 0x51b5c4 | MULTIEQUAL@0x51b628 |
| pPed | (register, 0x4098, 8) | 0x51b610 | MULTIEQUAL@0x51b61c, MULTIEQUAL@0x51b5c4 |
| pPed | (register, 0x4098, 8) | 0x51b590 | MULTIEQUAL@0x51b610, MULTIEQUAL@0x51b61c, MULTIEQUAL@0x51b5c4 |
| uVar18 | (unique, 0x3b500, 8) | 0x51ae10 | STORE@0x51ae14 |
| uVar18 | (register, 0x4048, 8) | 0x51b308 | STORE@0x51b308 |
| uVar18 | (register, 0x4050, 8) | 0x51aae0 | INT_MULT@0x51aae0 |
| pauVar17 | (unique, 0x1000076c, 8) | 0x51b670 | INT_NOTEQUAL@0x51b678 |
| pauVar17 | (register, 0x4040, 8) | 0x51aae0 | PTRSUB@0x51aae0 |
| pauVar17 | (register, 0x4048, 8) | 0x51b564 | PTRSUB@0x51b564, PTRSUB@0x51b56c, PTRSUB@0x51b570 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x51b550 | MULTIEQUAL@0x51b554 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x51b554 | INDIRECT@0x51b558 |
| BVar7 | (register, 0x4000, 1) | 0x51ab44 | INT_NOTEQUAL@0x51ab44 |
| LatestResult | (register, 0x4008, 1) | 0x51b6d4 | CALL@0x51b6d4 |
| iVar10 | (register, 0x40a8, 4) | 0x51b628 | CALL@0x51b644 |
| puVar2 | (unique, 0x3b500, 8) | 0x51ab1c | CAST@0x51ab20, PTRADD@0x51ab20, PTRADD@0x51ab24 |
| uVar1 | (unique, 0x3b200, 2) | 0x51afb4 | STORE@0x51afb8 |
| bVar4 | (unique, 0x3b200, 1) | 0x51a824 | STORE@0x51a828 |
| bVar4 | (unique, 0x4a100, 1) | 0x51b670 | INT_AND@0x51b670 |

### SSA Def-Use Graph

Nodes: 146 | Edges: 415

## Decompiler AST

Nodes: 7768 | Edges: 7767

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x51a780 | — |
| block_1 | BlockNode | B1 | 0x51b3ac | — |
| block_2 | BlockNode | B2 | 0x51b3e8 | — |
| block_3 | BlockNode | B3 | 0x51b404 | — |
| block_4 | BlockNode | B4 | 0x51b364 | — |
| block_5 | BlockNode | B5 | 0x51b3a0 | — |
| block_6 | BlockNode | B6 | 0x51b310 | — |
| block_7 | BlockNode | B7 | 0x51b32c | — |
| block_8 | BlockNode | B8 | 0x51b5cc | — |
| block_9 | BlockNode | B9 | 0x51b34c | — |
| block_10 | BlockNode | B10 | 0x51b5d8 | — |
| block_11 | BlockNode | B11 | 0x51b668 | — |
| block_12 | BlockNode | B12 | 0x51b5f8 | — |
| block_13 | BlockNode | B13 | 0x51b670 | — |
| block_14 | BlockNode | B14 | 0x51b674 | — |
| block_15 | BlockNode | B15 | 0x51b680 | — |
| block_16 | BlockNode | B16 | 0x51b694 | — |
| block_17 | BlockNode | B17 | 0x51b6ac | — |
| block_18 | BlockNode | B18 | 0x51b2b8 | — |
| block_19 | BlockNode | B19 | 0x51b304 | — |
| block_20 | BlockNode | B20 | 0x51b290 | — |
| block_21 | BlockNode | B21 | 0x51b250 | — |
| block_22 | BlockNode | B22 | 0x51b21c | — |
| block_23 | BlockNode | B23 | 0x51b6dc | — |
| block_24 | BlockNode | B24 | 0x51b23c | — |
| block_25 | BlockNode | B25 | 0x51b208 | — |
| block_26 | BlockNode | B26 | 0x51b200 | — |
| block_27 | BlockNode | B27 | 0x51b1f8 | — |
| block_28 | BlockNode | B28 | 0x51b1a4 | — |
| block_29 | BlockNode | B29 | 0x51b1f0 | — |
| block_30 | BlockNode | B30 | 0x51b128 | — |
| block_31 | BlockNode | B31 | 0x51b0c8 | — |
| block_32 | BlockNode | B32 | 0x51b10c | — |
| block_33 | BlockNode | B33 | 0x51b6cc | — |
| block_34 | BlockNode | B34 | 0x51b078 | — |
| block_35 | BlockNode | B35 | 0x51b094 | — |
| block_36 | BlockNode | B36 | 0x51b588 | — |
| block_37 | BlockNode | B37 | 0x51b0b4 | — |
| block_38 | BlockNode | B38 | 0x51b590 | — |
| block_39 | BlockNode | B39 | 0x51b610 | — |
| block_40 | BlockNode | B40 | 0x51b5b0 | — |
| block_41 | BlockNode | B41 | 0x51b61c | — |
| block_42 | BlockNode | B42 | 0x51b5c4 | — |
| block_43 | BlockNode | B43 | 0x51b628 | — |
| block_44 | BlockNode | B44 | 0x51b058 | — |
| block_45 | BlockNode | B45 | 0x51b028 | — |
| block_46 | BlockNode | B46 | 0x51b000 | — |
| block_47 | BlockNode | B47 | 0x51afc0 | — |
| block_48 | BlockNode | B48 | 0x51afe0 | — |
| block_49 | BlockNode | B49 | 0x51afe4 | — |
| block_50 | BlockNode | B50 | 0x51afe8 | — |
| block_51 | BlockNode | B51 | 0x51afec | — |
| block_52 | BlockNode | B52 | 0x51aff0 | — |
| block_53 | BlockNode | B53 | 0x51aff4 | — |
| block_54 | BlockNode | B54 | 0x51af64 | — |
| block_55 | BlockNode | B55 | 0x51afb4 | — |
| block_56 | BlockNode | B56 | 0x51afb4 | — |
| block_57 | BlockNode | B57 | 0x51af38 | — |
| block_58 | BlockNode | B58 | 0x51af20 | — |
| block_59 | BlockNode | B59 | 0x51b6c4 | — |
| block_60 | BlockNode | B60 | 0x51af2c | — |
| block_61 | BlockNode | B61 | 0x51aed4 | — |
| block_62 | BlockNode | B62 | 0x51aef0 | — |
| block_63 | BlockNode | B63 | 0x51b560 | — |
| block_64 | BlockNode | B64 | 0x51af10 | — |
| block_65 | BlockNode | B65 | 0x51b564 | — |
| block_66 | BlockNode | B66 | 0x51b578 | — |
| block_67 | BlockNode | B67 | 0x51b578 | — |
| block_68 | BlockNode | B68 | 0x51ae90 | — |
| block_69 | BlockNode | B69 | 0x51aeb0 | — |
| block_70 | BlockNode | B70 | 0x51aeb8 | — |
| block_71 | BlockNode | B71 | 0x51aec0 | — |
| block_72 | BlockNode | B72 | 0x51ae68 | — |
| block_73 | BlockNode | B73 | 0x51ae1c | — |
| block_74 | BlockNode | B74 | 0x51ae38 | — |
| block_75 | BlockNode | B75 | 0x51b440 | — |
| block_76 | BlockNode | B76 | 0x51ae58 | — |
| block_77 | BlockNode | B77 | 0x51b444 | — |
| block_78 | BlockNode | B78 | 0x51b458 | — |
| block_79 | BlockNode | B79 | 0x51b460 | — |
| block_80 | BlockNode | B80 | 0x51b46c | — |
| block_81 | BlockNode | B81 | 0x51b474 | — |
| block_82 | BlockNode | B82 | 0x51b480 | — |
| block_83 | BlockNode | B83 | 0x51b488 | — |
| block_84 | BlockNode | B84 | 0x51b494 | — |
| block_85 | BlockNode | B85 | 0x51b49c | — |
| block_86 | BlockNode | B86 | 0x51b4a8 | — |
| block_87 | BlockNode | B87 | 0x51b4b0 | — |
| block_88 | BlockNode | B88 | 0x51b4bc | — |
| block_89 | BlockNode | B89 | 0x51b4c4 | — |
| block_90 | BlockNode | B90 | 0x51b4d0 | — |
| block_91 | BlockNode | B91 | 0x51b4d8 | — |
| block_92 | BlockNode | B92 | 0x51b4e4 | — |
| block_93 | BlockNode | B93 | 0x51b4ec | — |
| block_94 | BlockNode | B94 | 0x51b4f8 | — |
| block_95 | BlockNode | B95 | 0x51b500 | — |
| block_96 | BlockNode | B96 | 0x51b50c | — |
| block_97 | BlockNode | B97 | 0x51b514 | — |
| block_98 | BlockNode | B98 | 0x51b520 | — |
| block_99 | BlockNode | B99 | 0x51b528 | — |
| block_100 | BlockNode | B100 | 0x51b534 | — |
| block_101 | BlockNode | B101 | 0x51b53c | — |
| block_102 | BlockNode | B102 | 0x51b548 | — |
| block_103 | BlockNode | B103 | 0x51b550 | — |
| block_104 | BlockNode | B104 | 0x51adc8 | — |
| block_105 | BlockNode | B105 | 0x51ae10 | — |
| block_106 | BlockNode | B106 | 0x51ae10 | — |
| block_107 | BlockNode | B107 | 0x51abbc | — |
| block_108 | BlockNode | B108 | 0x51abdc | — |
| block_109 | BlockNode | B109 | 0x51b6dc | — |
| block_110 | BlockNode | B110 | 0x51abf4 | — |
| block_111 | BlockNode | B111 | 0x51ac00 | — |
| block_112 | BlockNode | B112 | 0x51ac6c | — |
| block_113 | BlockNode | B113 | 0x51ac7c | — |
| block_114 | BlockNode | B114 | 0x51aca4 | — |
| block_115 | BlockNode | B115 | 0x51acdc | — |
| block_116 | BlockNode | B116 | 0x51ad18 | — |
| block_117 | BlockNode | B117 | 0x51ad2c | — |
| block_118 | BlockNode | B118 | 0x51adb0 | — |
| block_119 | BlockNode | B119 | 0x51ab7c | — |
| block_120 | BlockNode | B120 | 0x51ab50 | — |
| block_121 | BlockNode | B121 | 0x51ab40 | — |
| block_122 | BlockNode | B122 | 0x51aa9c | — |
| block_123 | BlockNode | B123 | 0x51aab8 | — |
| block_124 | BlockNode | B124 | 0x51aad8 | — |
| block_125 | BlockNode | B125 | 0x51aa54 | — |
| block_126 | BlockNode | B126 | 0x51aa70 | — |
| block_127 | BlockNode | B127 | 0x51aa90 | — |
| block_128 | BlockNode | B128 | 0x51aae0 | — |
| block_129 | BlockNode | B129 | 0x51aae8 | — |
| block_130 | BlockNode | B130 | 0x51aaec | — |
| block_131 | BlockNode | B131 | 0x51ab1c | — |
| block_132 | BlockNode | B132 | 0x51ab1c | — |
| block_133 | BlockNode | B133 | 0x51aa08 | — |
| block_134 | BlockNode | B134 | 0x51b308 | — |
| block_135 | BlockNode | B135 | 0x51a9e0 | — |
| block_136 | BlockNode | B136 | 0x51a974 | — |
| block_137 | BlockNode | B137 | 0x51a990 | — |
| block_138 | BlockNode | B138 | 0x51b420 | — |
| block_139 | BlockNode | B139 | 0x51a9b0 | — |
| block_140 | BlockNode | B140 | 0x51b428 | — |
| block_141 | BlockNode | B141 | 0x51b42c | — |
| block_142 | BlockNode | B142 | 0x51a9c4 | — |
| block_143 | BlockNode | B143 | 0x51a94c | — |
| block_144 | BlockNode | B144 | 0x51b6fc | — |
| block_145 | BlockNode | B145 | 0x51a968 | — |
| block_146 | BlockNode | B146 | 0x51a900 | — |
| block_147 | BlockNode | B147 | 0x51b554 | — |
| block_148 | BlockNode | B148 | 0x51a8c8 | — |
| block_149 | BlockNode | B149 | 0x51a8f4 | — |
| block_150 | BlockNode | B150 | 0x51b6dc | — |
| block_151 | BlockNode | B151 | 0x51a864 | — |
| block_152 | BlockNode | B152 | 0x51a830 | — |
| block_153 | BlockNode | B153 | 0x51ab44 | — |
| block_154 | BlockNode | B154 | 0x51b6d4 | — |
| block_155 | BlockNode | B155 | 0x51a7d8 | — |
| block_156 | BlockNode | B156 | 0x51a824 | — |
| block_157 | BlockNode | B157 | 0x51a824 | — |
| block_158 | BlockNode | B158 | 0x51a7c8 | — |
| block_159 | BlockNode | B159 | 0x51a7d0 | — |
| block_160 | BlockNode | B160 | 0x51b6dc | — |
| stmt_0 | StmtNode | assignment | 0x51a780 | 0 |
| expr_1 | ExprNode | (unique, 0x10000de0, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x51a780 | 1 |
| expr_3 | ExprNode | (unique, 0x10000de8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x51a780 | 2 |
| expr_5 | ExprNode | (unique, 0x10000df0, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x51a780 | 3 |
| expr_7 | ExprNode | (unique, 0x10000df8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x51a780 | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (unique, 0x10000de0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x51a780 | 5 |
| expr_11 | ExprNode | (register, 0x8, 8) (unique, 0x10000de8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x51a780 | 6 |
| expr_13 | ExprNode | (register, 0x8, 8) (unique, 0x10000df0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x51a780 | 7 |
| expr_15 | ExprNode | (register, 0x8, 8) (unique, 0x10000df8, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x51a7c4 | 8 |
| expr_17 | ExprNode | None (register, 0x4008, 4) | — | — |
| stmt_18 | StmtNode | call | 0x51a7c8 | 9 |
| expr_19 | ExprNode | None (ram, 0x32efe0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x51a7c8 | 10 |
| expr_21 | ExprNode | (ram, 0xa76903, 1) (ram, 0xa76903, 1), (const, 0xa8a, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x51a7c8 | 11 |
| expr_23 | ExprNode | (ram, 0xa76909, 1) (ram, 0xa76909, 1), (const, 0xa8a, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x51a7c8 | 12 |
| expr_25 | ExprNode | (ram, 0xa7690a, 1) (ram, 0xa7690a, 1), (const, 0xa8a, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x51a7c8 | 13 |
| expr_27 | ExprNode | (ram, 0xafca3e, 1) (ram, 0xafca3e, 1), (const, 0xa8a, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x51a7c8 | 14 |
| expr_29 | ExprNode | (ram, 0xaff392, 2) (ram, 0xaff392, 2), (const, 0xa8a, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x51a7c8 | 15 |
| expr_31 | ExprNode | (ram, 0xaff398, 1) (ram, 0xaff398, 1), (const, 0xa8a, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x51a7c8 | 16 |
| expr_33 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0xa8a, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x51a7c8 | 17 |
| expr_35 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0xa8a, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x51a7c8 | 18 |
| expr_37 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0xa8a, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x51a7c8 | 19 |
| expr_39 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0xa8a, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x51a7c8 | 20 |
| expr_41 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0xa8a, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x51a7c8 | 21 |
| expr_43 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (const, 0xa8a, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x51a7c8 | 22 |
| expr_45 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (const, 0xa8a, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x51a7c8 | 23 |
| expr_47 | ExprNode | (ram, 0xcba8fb, 1) (ram, 0xcba8fb, 1), (const, 0xa8a, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x51a7c8 | 24 |
| expr_49 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0xa8a, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x51a7c8 | 25 |
| expr_51 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xa8a, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x51a7c8 | 26 |
| expr_53 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xa8a, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x51a7c8 | 27 |
| expr_55 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xa8a, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x51a7c8 | 28 |
| expr_57 | ExprNode | (ram, 0xdc7e84, 1) (ram, 0xdc7e84, 1), (const, 0xa8a, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x51a7c8 | 29 |
| expr_59 | ExprNode | (ram, 0xe2d614, 4) (ram, 0xe2d614, 4), (const, 0xa8a, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x51a7cc | 30 |
| expr_61 | ExprNode | None (ram, 0x51b6d8, 1) | — | — |
| stmt_62 | StmtNode | call | 0x51a7e0 | 31 |
| expr_63 | ExprNode | None (ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x51a7e0 | 32 |
| expr_65 | ExprNode | (ram, 0xa76903, 1) (ram, 0xa76903, 1), (const, 0xa52, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x51a7e0 | 33 |
| expr_67 | ExprNode | (ram, 0xa76909, 1) (ram, 0xa76909, 1), (const, 0xa52, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x51a7e0 | 34 |
| expr_69 | ExprNode | (ram, 0xa7690a, 1) (ram, 0xa7690a, 1), (const, 0xa52, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x51a7e0 | 35 |
| expr_71 | ExprNode | (ram, 0xafca3e, 1) (ram, 0xafca3e, 1), (const, 0xa52, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x51a7e0 | 36 |
| expr_73 | ExprNode | (ram, 0xaff392, 2) (ram, 0xaff392, 2), (const, 0xa52, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x51a7e0 | 37 |
| expr_75 | ExprNode | (ram, 0xaff398, 1) (ram, 0xaff398, 1), (const, 0xa52, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x51a7e0 | 38 |
| expr_77 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0xa52, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x51a7e0 | 39 |
| expr_79 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0xa52, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x51a7e0 | 40 |
| expr_81 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0xa52, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x51a7e0 | 41 |
| expr_83 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0xa52, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x51a7e0 | 42 |
| expr_85 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0xa52, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x51a7e0 | 43 |
| expr_87 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (const, 0xa52, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x51a7e0 | 44 |
| expr_89 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (const, 0xa52, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x51a7e0 | 45 |
| expr_91 | ExprNode | (ram, 0xcba8fb, 1) (ram, 0xcba8fb, 1), (const, 0xa52, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x51a7e0 | 46 |
| expr_93 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0xa52, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x51a7e0 | 47 |
| expr_95 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xa52, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x51a7e0 | 48 |
| expr_97 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xa52, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x51a7e0 | 49 |
| expr_99 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xa52, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x51a7e0 | 50 |
| expr_101 | ExprNode | (ram, 0xdc7e84, 1) (ram, 0xdc7e84, 1), (const, 0xa52, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x51a7e0 | 51 |
| expr_103 | ExprNode | (ram, 0xe2d614, 4) (ram, 0xe2d614, 4), (const, 0xa52, 4) | — | — |
| stmt_104 | StmtNode | load | 0x51a800 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100005cc, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x51a800 | 53 |
| expr_107 | ExprNode | (unique, 0x100005cc, 8) (ram, 0xcc3bc0, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x51a808 | 54 |
| expr_109 | ExprNode | (unique, 0x50c00, 4) (unique, 0x100010b0, 4), (const, 0x8, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x51a808 | 55 |
| expr_111 | ExprNode | (unique, 0x100010b0, 4) (ram, 0xb001ac, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x51a80c | 56 |
| expr_113 | ExprNode | (unique, 0x100007a2, 8) (unique, 0x50c00, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x51a80c | 57 |
| expr_115 | ExprNode | (unique, 0x100007aa, 8) (unique, 0x50c00, 4) | — | — |
| stmt_116 | StmtNode | load | 0x51a810 | 58 |
| expr_117 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x51a810 | 59 |
| expr_119 | ExprNode | (unique, 0x100007b2, 8) (register, 0x4040, 8), (unique, 0x100007a2, 8), (cons... | — | — |
| stmt_120 | StmtNode | assignment | 0x51a810 | 60 |
| expr_121 | ExprNode | (unique, 0x100007ba, 8) (unique, 0x100007b2, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x51a810 | 61 |
| expr_123 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100007ba, 8), (const, 0xa84, 8), (const, 0x1, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x51a814 | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (ram, 0xb001b0, 4), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x51a81c | 63 |
| expr_127 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0xf7, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x51a820 | 64 |
| expr_129 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x8, 1) | — | — |
| stmt_130 | StmtNode | branch | 0x51a824 | 65 |
| expr_131 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x51a824 | 66 |
| expr_133 | ExprNode | (unique, 0x3b200, 1) (unique, 0x10000dda, 1), (unique, 0x10000ddb, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x51a824 | 67 |
| expr_135 | ExprNode | (unique, 0x10000dda, 1) (unique, 0x59b00, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x51a824 | 68 |
| expr_137 | ExprNode | (unique, 0x10000ddb, 1) (unique, 0x24900, 1) | — | — |
| stmt_138 | StmtNode | store | 0x51a828 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x51a828 | 70 |
| expr_141 | ExprNode | (ram, 0xa76903, 1) (ram, 0xa76903, 1), (const, 0xa87, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x51a828 | 71 |
| expr_143 | ExprNode | (ram, 0xa76909, 1) (ram, 0xa76909, 1), (const, 0xa87, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x51a828 | 72 |
| expr_145 | ExprNode | (ram, 0xa7690a, 1) (ram, 0xa7690a, 1), (const, 0xa87, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x51a828 | 73 |
| expr_147 | ExprNode | (ram, 0xafca3e, 1) (ram, 0xafca3e, 1), (const, 0xa87, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x51a828 | 74 |
| expr_149 | ExprNode | (ram, 0xaff392, 2) (ram, 0xaff392, 2), (const, 0xa87, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x51a828 | 75 |
| expr_151 | ExprNode | (ram, 0xaff398, 1) (ram, 0xaff398, 1), (const, 0xa87, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x51a828 | 76 |
| expr_153 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0xa87, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x51a828 | 77 |
| expr_155 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0xa87, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x51a828 | 78 |
| expr_157 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0xa87, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x51a828 | 79 |
| expr_159 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0xa87, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x51a828 | 80 |
| expr_161 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0xa87, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x51a828 | 81 |
| expr_163 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (const, 0xa87, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x51a828 | 82 |
| expr_165 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (const, 0xa87, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x51a828 | 83 |
| expr_167 | ExprNode | (ram, 0xcba8fb, 1) (ram, 0xcba8fb, 1), (const, 0xa87, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x51a828 | 84 |
| expr_169 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0xa87, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x51a828 | 85 |
| expr_171 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xa87, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x51a828 | 86 |
| expr_173 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xa87, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x51a828 | 87 |
| expr_175 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xa87, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x51a828 | 88 |
| expr_177 | ExprNode | (ram, 0xdc7e84, 1) (ram, 0xdc7e84, 1), (const, 0xa87, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x51a828 | 89 |
| expr_179 | ExprNode | (ram, 0xe2d614, 4) (ram, 0xe2d614, 4), (const, 0xa87, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x51a828 | 90 |
| expr_181 | ExprNode | (unique, 0x100007ca, 8) (register, 0x4040, 8), (unique, 0x100007aa, 8), (cons... | — | — |
| stmt_182 | StmtNode | assignment | 0x51a828 | 91 |
| expr_183 | ExprNode | (unique, 0x100007d2, 8) (unique, 0x100007ca, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x51a828 | 92 |
| expr_185 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100007d2, 8), (const, 0xa84, 8), (const, 0x1, 8) | — | — |
| stmt_186 | StmtNode | call | 0x51a838 | 93 |
| expr_187 | ExprNode | None (ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2) | — | — |
| stmt_188 | StmtNode | assignment | 0x51a838 | 94 |
| expr_189 | ExprNode | (ram, 0xa76903, 1) (ram, 0xa76903, 1), (const, 0xa3b, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x51a838 | 95 |
| expr_191 | ExprNode | (ram, 0xa76909, 1) (ram, 0xa76909, 1), (const, 0xa3b, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x51a838 | 96 |
| expr_193 | ExprNode | (ram, 0xa7690a, 1) (ram, 0xa7690a, 1), (const, 0xa3b, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x51a838 | 97 |
| expr_195 | ExprNode | (ram, 0xafca3e, 1) (ram, 0xafca3e, 1), (const, 0xa3b, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x51a838 | 98 |
| expr_197 | ExprNode | (ram, 0xaff392, 2) (ram, 0xaff392, 2), (const, 0xa3b, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x51a838 | 99 |
| expr_199 | ExprNode | (ram, 0xaff398, 1) (ram, 0xaff398, 1), (const, 0xa3b, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x51a838 | 100 |
| expr_201 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0xa3b, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x51a838 | 101 |
| expr_203 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0xa3b, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x51a838 | 102 |
| expr_205 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0xa3b, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x51a838 | 103 |
| expr_207 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0xa3b, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x51a838 | 104 |
| expr_209 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0xa3b, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x51a838 | 105 |
| expr_211 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (const, 0xa3b, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x51a838 | 106 |
| expr_213 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (const, 0xa3b, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x51a838 | 107 |
| expr_215 | ExprNode | (ram, 0xcba8fb, 1) (ram, 0xcba8fb, 1), (const, 0xa3b, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x51a838 | 108 |
| expr_217 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0xa3b, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x51a838 | 109 |
| expr_219 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xa3b, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x51a838 | 110 |
| expr_221 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xa3b, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x51a838 | 111 |
| expr_223 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xa3b, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x51a838 | 112 |
| expr_225 | ExprNode | (ram, 0xdc7e84, 1) (ram, 0xdc7e84, 1), (const, 0xa3b, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x51a838 | 113 |
| expr_227 | ExprNode | (ram, 0xe2d614, 4) (ram, 0xe2d614, 4), (const, 0xa3b, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x51a848 | 114 |
| expr_229 | ExprNode | (register, 0x4040, 8) (ram, 0xb001ac, 4) | — | — |
| stmt_230 | StmtNode | load | 0x51a858 | 115 |
| expr_231 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100007e2, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x51a858 | 116 |
| expr_233 | ExprNode | (unique, 0x10000594, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x51a858 | 117 |
| expr_235 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000594, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_236 | StmtNode | assignment | 0x51a858 | 118 |
| expr_237 | ExprNode | (unique, 0x100007e2, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | call | 0x51a85c | 119 |
| expr_239 | ExprNode | (register, 0x4000, 1) (ram, 0x32eb00, 8), (register, 0x4000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x51a85c | 120 |
| expr_241 | ExprNode | (ram, 0xa76903, 1) (ram, 0xa76903, 1), (const, 0xa4d, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x51a85c | 121 |
| expr_243 | ExprNode | (ram, 0xa76909, 1) (ram, 0xa76909, 1), (const, 0xa4d, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x51a85c | 122 |
| expr_245 | ExprNode | (ram, 0xa7690a, 1) (ram, 0xa7690a, 1), (const, 0xa4d, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x51a85c | 123 |
| expr_247 | ExprNode | (ram, 0xafca3e, 1) (ram, 0xafca3e, 1), (const, 0xa4d, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x51a85c | 124 |
| expr_249 | ExprNode | (ram, 0xaff392, 2) (ram, 0xaff392, 2), (const, 0xa4d, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x51a85c | 125 |
| expr_251 | ExprNode | (ram, 0xaff398, 1) (ram, 0xaff398, 1), (const, 0xa4d, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x51a85c | 126 |
| expr_253 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0xa4d, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x51a85c | 127 |
| expr_255 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0xa4d, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x51a85c | 128 |
| expr_257 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0xa4d, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x51a85c | 129 |
| expr_259 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0xa4d, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x51a85c | 130 |
| expr_261 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0xa4d, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x51a85c | 131 |
| expr_263 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (const, 0xa4d, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x51a85c | 132 |
| expr_265 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (const, 0xa4d, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x51a85c | 133 |
| expr_267 | ExprNode | (ram, 0xcba8fb, 1) (ram, 0xcba8fb, 1), (const, 0xa4d, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x51a85c | 134 |
| expr_269 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0xa4d, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x51a85c | 135 |
| expr_271 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xa4d, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x51a85c | 136 |
| expr_273 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xa4d, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x51a85c | 137 |
| expr_275 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xa4d, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x51a85c | 138 |
| expr_277 | ExprNode | (ram, 0xdc7e84, 1) (ram, 0xdc7e84, 1), (const, 0xa4d, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x51a85c | 139 |
| expr_279 | ExprNode | (ram, 0xe2d614, 4) (ram, 0xe2d614, 4), (const, 0xa4d, 4) | — | — |
| stmt_280 | StmtNode | branch | 0x51a860 | 140 |
| expr_281 | ExprNode | None (ram, 0x51ab44, 1) | — | — |
| stmt_282 | StmtNode | call | 0x51a870 | 141 |
| expr_283 | ExprNode | None (ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2) | — | — |
| stmt_284 | StmtNode | assignment | 0x51a870 | 142 |
| expr_285 | ExprNode | (ram, 0xa76903, 1) (ram, 0xa76903, 1), (const, 0xa0d, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x51a870 | 143 |
| expr_287 | ExprNode | (ram, 0xa76909, 1) (ram, 0xa76909, 1), (const, 0xa0d, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x51a870 | 144 |
| expr_289 | ExprNode | (ram, 0xa7690a, 1) (ram, 0xa7690a, 1), (const, 0xa0d, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x51a870 | 145 |
| expr_291 | ExprNode | (ram, 0xafca3e, 1) (ram, 0xafca3e, 1), (const, 0xa0d, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x51a870 | 146 |
| expr_293 | ExprNode | (ram, 0xaff392, 2) (ram, 0xaff392, 2), (const, 0xa0d, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x51a870 | 147 |
| expr_295 | ExprNode | (ram, 0xaff398, 1) (ram, 0xaff398, 1), (const, 0xa0d, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x51a870 | 148 |
| expr_297 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0xa0d, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x51a870 | 149 |
| expr_299 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0xa0d, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x51a870 | 150 |
| expr_301 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0xa0d, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x51a870 | 151 |
| expr_303 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0xa0d, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x51a870 | 152 |
| expr_305 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0xa0d, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x51a870 | 153 |
| expr_307 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (const, 0xa0d, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x51a870 | 154 |
| expr_309 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (const, 0xa0d, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x51a870 | 155 |
| expr_311 | ExprNode | (ram, 0xcba8fb, 1) (ram, 0xcba8fb, 1), (const, 0xa0d, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x51a870 | 156 |
| expr_313 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0xa0d, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x51a870 | 157 |
| expr_315 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xa0d, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x51a870 | 158 |
| expr_317 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xa0d, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x51a870 | 159 |
| expr_319 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xa0d, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x51a870 | 160 |
| expr_321 | ExprNode | (ram, 0xdc7e84, 1) (ram, 0xdc7e84, 1), (const, 0xa0d, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x51a870 | 161 |
| expr_323 | ExprNode | (ram, 0xe2d614, 4) (ram, 0xe2d614, 4), (const, 0xa0d, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x51a880 | 162 |
| expr_325 | ExprNode | (register, 0x4000, 8) (ram, 0xb001ac, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x51a88c | 163 |
| expr_327 | ExprNode | (unique, 0x1000059c, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x51a88c | 164 |
| expr_329 | ExprNode | (register, 0x4098, 8) (unique, 0x1000059c, 8), (register, 0x4000, 8), (const,... | — | — |
| stmt_330 | StmtNode | call | 0x51a890 | 165 |
| expr_331 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (ram, 0xb001ac, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x51a890 | 166 |
| expr_333 | ExprNode | (ram, 0xa76903, 1) (ram, 0xa76903, 1), (const, 0xa1b, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x51a890 | 167 |
| expr_335 | ExprNode | (ram, 0xa76909, 1) (ram, 0xa76909, 1), (const, 0xa1b, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x51a890 | 168 |
| expr_337 | ExprNode | (ram, 0xa7690a, 1) (ram, 0xa7690a, 1), (const, 0xa1b, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x51a780 | (unique, 0x10000de0, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x10000de0, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 1 | 0x51a780 | (unique, 0x10000de8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x10000de8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 2 | 0x51a780 | (unique, 0x10000df0, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x10000df0, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 3 | 0x51a780 | (unique, 0x10000df8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x10000df8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 4 | 0x51a780 | (register, 0x8, 8) = cast((unique, 0x10000de0, 8)) | (register, 0x8, 8) | (unique, 0x10000de0, 8) | inferred |
| 5 | 0x51a780 | (register, 0x8, 8) = cast((unique, 0x10000de8, 8)) | (register, 0x8, 8) | (unique, 0x10000de8, 8) | inferred |
| 6 | 0x51a780 | (register, 0x8, 8) = cast((unique, 0x10000df0, 8)) | (register, 0x8, 8) | (unique, 0x10000df0, 8) | inferred |
| 7 | 0x51a780 | (register, 0x8, 8) = cast((unique, 0x10000df8, 8)) | (register, 0x8, 8) | (unique, 0x10000df8, 8) | inferred |
| 8 | 0x51a7c4 | goto *((register, 0x4008, 4)) |  | (register, 0x4008, 4) | inferred |
| 9 | 0x51a7c8 | (ram, 0x32efe0, 8)() |  | (ram, 0x32efe0, 8) | inferred |
| 10 | 0x51a7c8 | (ram, 0xa76903, 1) = indirect((ram, 0xa76903, 1), (const, 0xa8a, 4)) | (ram, 0xa76903, 1) | (ram, 0xa76903, 1), (const, 0xa8a, 4) | inferred |
| 11 | 0x51a7c8 | (ram, 0xa76909, 1) = indirect((ram, 0xa76909, 1), (const, 0xa8a, 4)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1), (const, 0xa8a, 4) | inferred |
| 12 | 0x51a7c8 | (ram, 0xa7690a, 1) = indirect((ram, 0xa7690a, 1), (const, 0xa8a, 4)) | (ram, 0xa7690a, 1) | (ram, 0xa7690a, 1), (const, 0xa8a, 4) | inferred |
| 13 | 0x51a7c8 | (ram, 0xafca3e, 1) = indirect((ram, 0xafca3e, 1), (const, 0xa8a, 4)) | (ram, 0xafca3e, 1) | (ram, 0xafca3e, 1), (const, 0xa8a, 4) | inferred |
| 14 | 0x51a7c8 | (ram, 0xaff392, 2) = indirect((ram, 0xaff392, 2), (const, 0xa8a, 4)) | (ram, 0xaff392, 2) | (ram, 0xaff392, 2), (const, 0xa8a, 4) | inferred |
| 15 | 0x51a7c8 | (ram, 0xaff398, 1) = indirect((ram, 0xaff398, 1), (const, 0xa8a, 4)) | (ram, 0xaff398, 1) | (ram, 0xaff398, 1), (const, 0xa8a, 4) | inferred |
| 16 | 0x51a7c8 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0xa8a, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0xa8a, 4) | inferred |
| 17 | 0x51a7c8 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0xa8a, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0xa8a, 4) | inferred |
| 18 | 0x51a7c8 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0xa8a, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0xa8a, 4) | inferred |
| 19 | 0x51a7c8 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0xa8a, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0xa8a, 4) | inferred |
| 20 | 0x51a7c8 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0xa8a, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0xa8a, 4) | inferred |
| 21 | 0x51a7c8 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0xa8a, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0xa8a, 4) | inferred |
| 22 | 0x51a7c8 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0xa8a, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0xa8a, 4) | inferred |
| 23 | 0x51a7c8 | (ram, 0xcba8fb, 1) = indirect((ram, 0xcba8fb, 1), (const, 0xa8a, 4)) | (ram, 0xcba8fb, 1) | (ram, 0xcba8fb, 1), (const, 0xa8a, 4) | inferred |
| 24 | 0x51a7c8 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0xa8a, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0xa8a, 4) | inferred |
| 25 | 0x51a7c8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xa8a, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xa8a, 4) | inferred |
| 26 | 0x51a7c8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xa8a, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xa8a, 4) | inferred |
| 27 | 0x51a7c8 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xa8a, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xa8a, 4) | inferred |
| 28 | 0x51a7c8 | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0xa8a, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0xa8a, 4) | inferred |
| 29 | 0x51a7c8 | (ram, 0xe2d614, 4) = indirect((ram, 0xe2d614, 4), (const, 0xa8a, 4)) | (ram, 0xe2d614, 4) | (ram, 0xe2d614, 4), (const, 0xa8a, 4) | inferred |
| 30 | 0x51a7cc | branch((ram, 0x51b6d8, 1)) |  | (ram, 0x51b6d8, 1) | inferred |
| 31 | 0x51a7e0 | (ram, 0x324340, 8)((register, 0x4000, 8), (const, 0x2, 2)) |  | (ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2) | inferred |
| 32 | 0x51a7e0 | (ram, 0xa76903, 1) = indirect((ram, 0xa76903, 1), (const, 0xa52, 4)) | (ram, 0xa76903, 1) | (ram, 0xa76903, 1), (const, 0xa52, 4) | inferred |
| 33 | 0x51a7e0 | (ram, 0xa76909, 1) = indirect((ram, 0xa76909, 1), (const, 0xa52, 4)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1), (const, 0xa52, 4) | inferred |
| 34 | 0x51a7e0 | (ram, 0xa7690a, 1) = indirect((ram, 0xa7690a, 1), (const, 0xa52, 4)) | (ram, 0xa7690a, 1) | (ram, 0xa7690a, 1), (const, 0xa52, 4) | inferred |
| 35 | 0x51a7e0 | (ram, 0xafca3e, 1) = indirect((ram, 0xafca3e, 1), (const, 0xa52, 4)) | (ram, 0xafca3e, 1) | (ram, 0xafca3e, 1), (const, 0xa52, 4) | inferred |
| 36 | 0x51a7e0 | (ram, 0xaff392, 2) = indirect((ram, 0xaff392, 2), (const, 0xa52, 4)) | (ram, 0xaff392, 2) | (ram, 0xaff392, 2), (const, 0xa52, 4) | inferred |
| 37 | 0x51a7e0 | (ram, 0xaff398, 1) = indirect((ram, 0xaff398, 1), (const, 0xa52, 4)) | (ram, 0xaff398, 1) | (ram, 0xaff398, 1), (const, 0xa52, 4) | inferred |
| 38 | 0x51a7e0 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0xa52, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0xa52, 4) | inferred |
| 39 | 0x51a7e0 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0xa52, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0xa52, 4) | inferred |
| 40 | 0x51a7e0 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0xa52, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0xa52, 4) | inferred |
| 41 | 0x51a7e0 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0xa52, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0xa52, 4) | inferred |
| 42 | 0x51a7e0 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0xa52, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0xa52, 4) | inferred |
| 43 | 0x51a7e0 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0xa52, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0xa52, 4) | inferred |
| 44 | 0x51a7e0 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0xa52, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0xa52, 4) | inferred |
| 45 | 0x51a7e0 | (ram, 0xcba8fb, 1) = indirect((ram, 0xcba8fb, 1), (const, 0xa52, 4)) | (ram, 0xcba8fb, 1) | (ram, 0xcba8fb, 1), (const, 0xa52, 4) | inferred |
| 46 | 0x51a7e0 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0xa52, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0xa52, 4) | inferred |
| 47 | 0x51a7e0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xa52, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xa52, 4) | inferred |
| 48 | 0x51a7e0 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xa52, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xa52, 4) | inferred |
| 49 | 0x51a7e0 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xa52, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xa52, 4) | inferred |
| 50 | 0x51a7e0 | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0xa52, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0xa52, 4) | inferred |
| 51 | 0x51a7e0 | (ram, 0xe2d614, 4) = indirect((ram, 0xe2d614, 4), (const, 0xa52, 4)) | (ram, 0xe2d614, 4) | (ram, 0xe2d614, 4), (const, 0xa52, 4) | inferred |
| 52 | 0x51a800 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100005cc, 8) | exact |
| 53 | 0x51a800 | (unique, 0x100005cc, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x0, 8)) | (unique, 0x100005cc, 8) | (ram, 0xcc3bc0, 8), (const, 0x0, 8) | inferred |
| 54 | 0x51a808 | (unique, 0x50c00, 4) = int_right((unique, 0x100010b0, 4), (const, 0x8, 4)) | (unique, 0x50c00, 4) | (unique, 0x100010b0, 4), (const, 0x8, 4) | inferred |
| 55 | 0x51a808 | (unique, 0x100010b0, 4) = cast((ram, 0xb001ac, 4)) | (unique, 0x100010b0, 4) | (ram, 0xb001ac, 4) | inferred |
| 56 | 0x51a80c | (unique, 0x100007a2, 8) = int_zext((unique, 0x50c00, 4)) | (unique, 0x100007a2, 8) | (unique, 0x50c00, 4) | inferred |
| 57 | 0x51a80c | (unique, 0x100007aa, 8) = int_zext((unique, 0x50c00, 4)) | (unique, 0x100007aa, 8) | (unique, 0x50c00, 4) | inferred |
| 58 | 0x51a810 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 59 | 0x51a810 | (unique, 0x100007b2, 8) = ptradd((register, 0x4040, 8), (unique, 0x100007a2, 8), (const, 0xc68, 8)) | (unique, 0x100007b2, 8) | (register, 0x4040, 8), (unique, 0x100007a2, 8), (const, 0xc68, 8) | inferred |
| 60 | 0x51a810 | (unique, 0x100007ba, 8) = ptrsub((unique, 0x100007b2, 8), (const, 0x0, 8)) | (unique, 0x100007ba, 8) | (unique, 0x100007b2, 8), (const, 0x0, 8) | inferred |
| 61 | 0x51a810 | (unique, 0xbc00, 8) = ptradd((unique, 0x100007ba, 8), (const, 0xa84, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100007ba, 8), (const, 0xa84, 8), (const, 0x1, 8) | inferred |
| 62 | 0x51a814 | (register, 0x108, 1) = int_equal((ram, 0xb001b0, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (ram, 0xb001b0, 4), (const, 0x0, 4) | inferred |
| 63 | 0x51a81c | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xf7, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xf7, 1) | inferred |
| 64 | 0x51a820 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x8, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x8, 1) | inferred |
| 65 | 0x51a824 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 66 | 0x51a824 | (unique, 0x3b200, 1) = phi((unique, 0x10000dda, 1), (unique, 0x10000ddb, 1)) | (unique, 0x3b200, 1) | (unique, 0x10000dda, 1), (unique, 0x10000ddb, 1) | inferred |
| 67 | 0x51a824 | (unique, 0x10000dda, 1) = copy((unique, 0x59b00, 1)) | (unique, 0x10000dda, 1) | (unique, 0x59b00, 1) | inferred |
| 68 | 0x51a824 | (unique, 0x10000ddb, 1) = copy((unique, 0x24900, 1)) | (unique, 0x10000ddb, 1) | (unique, 0x24900, 1) | inferred |
| 69 | 0x51a828 | *((unique, 0xbc00, 8)) = (unique, 0x3b200, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1) | exact |
| 70 | 0x51a828 | (ram, 0xa76903, 1) = indirect((ram, 0xa76903, 1), (const, 0xa87, 4)) | (ram, 0xa76903, 1) | (ram, 0xa76903, 1), (const, 0xa87, 4) | inferred |
| 71 | 0x51a828 | (ram, 0xa76909, 1) = indirect((ram, 0xa76909, 1), (const, 0xa87, 4)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1), (const, 0xa87, 4) | inferred |
| 72 | 0x51a828 | (ram, 0xa7690a, 1) = indirect((ram, 0xa7690a, 1), (const, 0xa87, 4)) | (ram, 0xa7690a, 1) | (ram, 0xa7690a, 1), (const, 0xa87, 4) | inferred |
| 73 | 0x51a828 | (ram, 0xafca3e, 1) = indirect((ram, 0xafca3e, 1), (const, 0xa87, 4)) | (ram, 0xafca3e, 1) | (ram, 0xafca3e, 1), (const, 0xa87, 4) | inferred |
| 74 | 0x51a828 | (ram, 0xaff392, 2) = indirect((ram, 0xaff392, 2), (const, 0xa87, 4)) | (ram, 0xaff392, 2) | (ram, 0xaff392, 2), (const, 0xa87, 4) | inferred |
| 75 | 0x51a828 | (ram, 0xaff398, 1) = indirect((ram, 0xaff398, 1), (const, 0xa87, 4)) | (ram, 0xaff398, 1) | (ram, 0xaff398, 1), (const, 0xa87, 4) | inferred |
| 76 | 0x51a828 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0xa87, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0xa87, 4) | inferred |
| 77 | 0x51a828 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0xa87, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0xa87, 4) | inferred |
| 78 | 0x51a828 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0xa87, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0xa87, 4) | inferred |
| 79 | 0x51a828 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0xa87, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0xa87, 4) | inferred |
| 80 | 0x51a828 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0xa87, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0xa87, 4) | inferred |
| 81 | 0x51a828 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0xa87, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0xa87, 4) | inferred |
| 82 | 0x51a828 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0xa87, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0xa87, 4) | inferred |
| 83 | 0x51a828 | (ram, 0xcba8fb, 1) = indirect((ram, 0xcba8fb, 1), (const, 0xa87, 4)) | (ram, 0xcba8fb, 1) | (ram, 0xcba8fb, 1), (const, 0xa87, 4) | inferred |
| 84 | 0x51a828 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0xa87, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0xa87, 4) | inferred |
| 85 | 0x51a828 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xa87, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xa87, 4) | inferred |
| 86 | 0x51a828 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xa87, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xa87, 4) | inferred |
| 87 | 0x51a828 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xa87, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xa87, 4) | inferred |
| 88 | 0x51a828 | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0xa87, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0xa87, 4) | inferred |
| 89 | 0x51a828 | (ram, 0xe2d614, 4) = indirect((ram, 0xe2d614, 4), (const, 0xa87, 4)) | (ram, 0xe2d614, 4) | (ram, 0xe2d614, 4), (const, 0xa87, 4) | inferred |
| 90 | 0x51a828 | (unique, 0x100007ca, 8) = ptradd((register, 0x4040, 8), (unique, 0x100007aa, 8), (const, 0xc68, 8)) | (unique, 0x100007ca, 8) | (register, 0x4040, 8), (unique, 0x100007aa, 8), (const, 0xc68, 8) | inferred |
| 91 | 0x51a828 | (unique, 0x100007d2, 8) = ptrsub((unique, 0x100007ca, 8), (const, 0x0, 8)) | (unique, 0x100007d2, 8) | (unique, 0x100007ca, 8), (const, 0x0, 8) | inferred |
| 92 | 0x51a828 | (unique, 0xbc00, 8) = ptradd((unique, 0x100007d2, 8), (const, 0xa84, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100007d2, 8), (const, 0xa84, 8), (const, 0x1, 8) | inferred |
| 93 | 0x51a838 | (ram, 0x324340, 8)((register, 0x4000, 8), (const, 0x1, 2)) |  | (ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2) | inferred |
| 94 | 0x51a838 | (ram, 0xa76903, 1) = indirect((ram, 0xa76903, 1), (const, 0xa3b, 4)) | (ram, 0xa76903, 1) | (ram, 0xa76903, 1), (const, 0xa3b, 4) | inferred |
| 95 | 0x51a838 | (ram, 0xa76909, 1) = indirect((ram, 0xa76909, 1), (const, 0xa3b, 4)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1), (const, 0xa3b, 4) | inferred |
| 96 | 0x51a838 | (ram, 0xa7690a, 1) = indirect((ram, 0xa7690a, 1), (const, 0xa3b, 4)) | (ram, 0xa7690a, 1) | (ram, 0xa7690a, 1), (const, 0xa3b, 4) | inferred |
| 97 | 0x51a838 | (ram, 0xafca3e, 1) = indirect((ram, 0xafca3e, 1), (const, 0xa3b, 4)) | (ram, 0xafca3e, 1) | (ram, 0xafca3e, 1), (const, 0xa3b, 4) | inferred |
| 98 | 0x51a838 | (ram, 0xaff392, 2) = indirect((ram, 0xaff392, 2), (const, 0xa3b, 4)) | (ram, 0xaff392, 2) | (ram, 0xaff392, 2), (const, 0xa3b, 4) | inferred |
| 99 | 0x51a838 | (ram, 0xaff398, 1) = indirect((ram, 0xaff398, 1), (const, 0xa3b, 4)) | (ram, 0xaff398, 1) | (ram, 0xaff398, 1), (const, 0xa3b, 4) | inferred |
| 100 | 0x51a838 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0xa3b, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0xa3b, 4) | inferred |
| 101 | 0x51a838 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0xa3b, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0xa3b, 4) | inferred |
| 102 | 0x51a838 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0xa3b, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0xa3b, 4) | inferred |
| 103 | 0x51a838 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0xa3b, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0xa3b, 4) | inferred |
| 104 | 0x51a838 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0xa3b, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0xa3b, 4) | inferred |
| 105 | 0x51a838 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0xa3b, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0xa3b, 4) | inferred |
| 106 | 0x51a838 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0xa3b, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0xa3b, 4) | inferred |
| 107 | 0x51a838 | (ram, 0xcba8fb, 1) = indirect((ram, 0xcba8fb, 1), (const, 0xa3b, 4)) | (ram, 0xcba8fb, 1) | (ram, 0xcba8fb, 1), (const, 0xa3b, 4) | inferred |
| 108 | 0x51a838 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0xa3b, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0xa3b, 4) | inferred |
| 109 | 0x51a838 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xa3b, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xa3b, 4) | inferred |
| 110 | 0x51a838 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xa3b, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xa3b, 4) | inferred |
| 111 | 0x51a838 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xa3b, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xa3b, 4) | inferred |
| 112 | 0x51a838 | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0xa3b, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0xa3b, 4) | inferred |
| 113 | 0x51a838 | (ram, 0xe2d614, 4) = indirect((ram, 0xe2d614, 4), (const, 0xa3b, 4)) | (ram, 0xe2d614, 4) | (ram, 0xe2d614, 4), (const, 0xa3b, 4) | inferred |
| 114 | 0x51a848 | (register, 0x4040, 8) = int_sext((ram, 0xb001ac, 4)) | (register, 0x4040, 8) | (ram, 0xb001ac, 4) | inferred |
| 115 | 0x51a858 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100007e2, 8) | exact |
| 116 | 0x51a858 | (unique, 0x10000594, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000594, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 117 | 0x51a858 | (unique, 0xe300, 8) = ptradd((unique, 0x10000594, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000594, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 118 | 0x51a858 | (unique, 0x100007e2, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100007e2, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 119 | 0x51a85c | (register, 0x4000, 1) = (ram, 0x32eb00, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x32eb00, 8), (register, 0x4000, 8) | inferred |
| 120 | 0x51a85c | (ram, 0xa76903, 1) = indirect((ram, 0xa76903, 1), (const, 0xa4d, 4)) | (ram, 0xa76903, 1) | (ram, 0xa76903, 1), (const, 0xa4d, 4) | inferred |
| 121 | 0x51a85c | (ram, 0xa76909, 1) = indirect((ram, 0xa76909, 1), (const, 0xa4d, 4)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1), (const, 0xa4d, 4) | inferred |
| 122 | 0x51a85c | (ram, 0xa7690a, 1) = indirect((ram, 0xa7690a, 1), (const, 0xa4d, 4)) | (ram, 0xa7690a, 1) | (ram, 0xa7690a, 1), (const, 0xa4d, 4) | inferred |
| 123 | 0x51a85c | (ram, 0xafca3e, 1) = indirect((ram, 0xafca3e, 1), (const, 0xa4d, 4)) | (ram, 0xafca3e, 1) | (ram, 0xafca3e, 1), (const, 0xa4d, 4) | inferred |
| 124 | 0x51a85c | (ram, 0xaff392, 2) = indirect((ram, 0xaff392, 2), (const, 0xa4d, 4)) | (ram, 0xaff392, 2) | (ram, 0xaff392, 2), (const, 0xa4d, 4) | inferred |
| 125 | 0x51a85c | (ram, 0xaff398, 1) = indirect((ram, 0xaff398, 1), (const, 0xa4d, 4)) | (ram, 0xaff398, 1) | (ram, 0xaff398, 1), (const, 0xa4d, 4) | inferred |
| 126 | 0x51a85c | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0xa4d, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0xa4d, 4) | inferred |
| 127 | 0x51a85c | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0xa4d, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0xa4d, 4) | inferred |
| 128 | 0x51a85c | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0xa4d, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0xa4d, 4) | inferred |
| 129 | 0x51a85c | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0xa4d, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0xa4d, 4) | inferred |
| 130 | 0x51a85c | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0xa4d, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0xa4d, 4) | inferred |
| 131 | 0x51a85c | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0xa4d, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0xa4d, 4) | inferred |
| 132 | 0x51a85c | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0xa4d, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0xa4d, 4) | inferred |
| 133 | 0x51a85c | (ram, 0xcba8fb, 1) = indirect((ram, 0xcba8fb, 1), (const, 0xa4d, 4)) | (ram, 0xcba8fb, 1) | (ram, 0xcba8fb, 1), (const, 0xa4d, 4) | inferred |
| 134 | 0x51a85c | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0xa4d, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0xa4d, 4) | inferred |
| 135 | 0x51a85c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xa4d, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xa4d, 4) | inferred |
| 136 | 0x51a85c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xa4d, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xa4d, 4) | inferred |
| 137 | 0x51a85c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xa4d, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xa4d, 4) | inferred |
| 138 | 0x51a85c | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0xa4d, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0xa4d, 4) | inferred |
| 139 | 0x51a85c | (ram, 0xe2d614, 4) = indirect((ram, 0xe2d614, 4), (const, 0xa4d, 4)) | (ram, 0xe2d614, 4) | (ram, 0xe2d614, 4), (const, 0xa4d, 4) | inferred |
| 140 | 0x51a860 | branch((ram, 0x51ab44, 1)) |  | (ram, 0x51ab44, 1) | inferred |
| 141 | 0x51a870 | (ram, 0x324340, 8)((register, 0x4000, 8), (const, 0x1, 2)) |  | (ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2) | inferred |
| 142 | 0x51a870 | (ram, 0xa76903, 1) = indirect((ram, 0xa76903, 1), (const, 0xa0d, 4)) | (ram, 0xa76903, 1) | (ram, 0xa76903, 1), (const, 0xa0d, 4) | inferred |
| 143 | 0x51a870 | (ram, 0xa76909, 1) = indirect((ram, 0xa76909, 1), (const, 0xa0d, 4)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1), (const, 0xa0d, 4) | inferred |
| 144 | 0x51a870 | (ram, 0xa7690a, 1) = indirect((ram, 0xa7690a, 1), (const, 0xa0d, 4)) | (ram, 0xa7690a, 1) | (ram, 0xa7690a, 1), (const, 0xa0d, 4) | inferred |
| 145 | 0x51a870 | (ram, 0xafca3e, 1) = indirect((ram, 0xafca3e, 1), (const, 0xa0d, 4)) | (ram, 0xafca3e, 1) | (ram, 0xafca3e, 1), (const, 0xa0d, 4) | inferred |
| 146 | 0x51a870 | (ram, 0xaff392, 2) = indirect((ram, 0xaff392, 2), (const, 0xa0d, 4)) | (ram, 0xaff392, 2) | (ram, 0xaff392, 2), (const, 0xa0d, 4) | inferred |
| 147 | 0x51a870 | (ram, 0xaff398, 1) = indirect((ram, 0xaff398, 1), (const, 0xa0d, 4)) | (ram, 0xaff398, 1) | (ram, 0xaff398, 1), (const, 0xa0d, 4) | inferred |
| 148 | 0x51a870 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0xa0d, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0xa0d, 4) | inferred |
| 149 | 0x51a870 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0xa0d, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0xa0d, 4) | inferred |
| 150 | 0x51a870 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0xa0d, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0xa0d, 4) | inferred |
| 151 | 0x51a870 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0xa0d, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0xa0d, 4) | inferred |
| 152 | 0x51a870 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0xa0d, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0xa0d, 4) | inferred |
| 153 | 0x51a870 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0xa0d, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0xa0d, 4) | inferred |
| 154 | 0x51a870 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0xa0d, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0xa0d, 4) | inferred |
| 155 | 0x51a870 | (ram, 0xcba8fb, 1) = indirect((ram, 0xcba8fb, 1), (const, 0xa0d, 4)) | (ram, 0xcba8fb, 1) | (ram, 0xcba8fb, 1), (const, 0xa0d, 4) | inferred |
| 156 | 0x51a870 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0xa0d, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0xa0d, 4) | inferred |
| 157 | 0x51a870 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xa0d, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xa0d, 4) | inferred |
| 158 | 0x51a870 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xa0d, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xa0d, 4) | inferred |
| 159 | 0x51a870 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xa0d, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xa0d, 4) | inferred |
| 160 | 0x51a870 | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0xa0d, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0xa0d, 4) | inferred |
| 161 | 0x51a870 | (ram, 0xe2d614, 4) = indirect((ram, 0xe2d614, 4), (const, 0xa0d, 4)) | (ram, 0xe2d614, 4) | (ram, 0xe2d614, 4), (const, 0xa0d, 4) | inferred |
| 162 | 0x51a880 | (register, 0x4000, 8) = int_sext((ram, 0xb001ac, 4)) | (register, 0x4000, 8) | (ram, 0xb001ac, 4) | inferred |
| 163 | 0x51a88c | (unique, 0x1000059c, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x1000059c, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 164 | 0x51a88c | (register, 0x4098, 8) = ptradd((unique, 0x1000059c, 8), (register, 0x4000, 8), (const, 0x1d8, 8)) | (register, 0x4098, 8) | (unique, 0x1000059c, 8), (register, 0x4000, 8), (const, 0x1d8, 8) | inferred |
| 165 | 0x51a890 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((ram, 0xb001ac, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (ram, 0xb001ac, 4) | inferred |
| 166 | 0x51a890 | (ram, 0xa76903, 1) = indirect((ram, 0xa76903, 1), (const, 0xa1b, 4)) | (ram, 0xa76903, 1) | (ram, 0xa76903, 1), (const, 0xa1b, 4) | inferred |
| 167 | 0x51a890 | (ram, 0xa76909, 1) = indirect((ram, 0xa76909, 1), (const, 0xa1b, 4)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1), (const, 0xa1b, 4) | inferred |
| 168 | 0x51a890 | (ram, 0xa7690a, 1) = indirect((ram, 0xa7690a, 1), (const, 0xa1b, 4)) | (ram, 0xa7690a, 1) | (ram, 0xa7690a, 1), (const, 0xa1b, 4) | inferred |
| 169 | 0x51a890 | (ram, 0xafca3e, 1) = indirect((ram, 0xafca3e, 1), (const, 0xa1b, 4)) | (ram, 0xafca3e, 1) | (ram, 0xafca3e, 1), (const, 0xa1b, 4) | inferred |
| 170 | 0x51a890 | (ram, 0xaff392, 2) = indirect((ram, 0xaff392, 2), (const, 0xa1b, 4)) | (ram, 0xaff392, 2) | (ram, 0xaff392, 2), (const, 0xa1b, 4) | inferred |
| 171 | 0x51a890 | (ram, 0xaff398, 1) = indirect((ram, 0xaff398, 1), (const, 0xa1b, 4)) | (ram, 0xaff398, 1) | (ram, 0xaff398, 1), (const, 0xa1b, 4) | inferred |
| 172 | 0x51a890 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0xa1b, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0xa1b, 4) | inferred |
| 173 | 0x51a890 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0xa1b, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0xa1b, 4) | inferred |
| 174 | 0x51a890 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0xa1b, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0xa1b, 4) | inferred |
| 175 | 0x51a890 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0xa1b, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0xa1b, 4) | inferred |
| 176 | 0x51a890 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0xa1b, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0xa1b, 4) | inferred |
| 177 | 0x51a890 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0xa1b, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0xa1b, 4) | inferred |
| 178 | 0x51a890 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0xa1b, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0xa1b, 4) | inferred |
| 179 | 0x51a890 | (ram, 0xcba8fb, 1) = indirect((ram, 0xcba8fb, 1), (const, 0xa1b, 4)) | (ram, 0xcba8fb, 1) | (ram, 0xcba8fb, 1), (const, 0xa1b, 4) | inferred |
| 180 | 0x51a890 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0xa1b, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0xa1b, 4) | inferred |
| 181 | 0x51a890 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xa1b, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xa1b, 4) | inferred |
| 182 | 0x51a890 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xa1b, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xa1b, 4) | inferred |
| 183 | 0x51a890 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xa1b, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xa1b, 4) | inferred |
| 184 | 0x51a890 | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0xa1b, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0xa1b, 4) | inferred |
| 185 | 0x51a890 | (ram, 0xe2d614, 4) = indirect((ram, 0xe2d614, 4), (const, 0xa1b, 4)) | (ram, 0xe2d614, 4) | (ram, 0xe2d614, 4), (const, 0xa1b, 4) | inferred |
| 186 | 0x51a894 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 187 | 0x51a894 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 188 | 0x51a89c | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x80, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x80, 2) | inferred |
| 189 | 0x51a8a0 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 190 | 0x51a8a0 | (ram, 0xa76903, 1) = indirect((ram, 0xa76903, 1), (const, 0xa24, 4)) | (ram, 0xa76903, 1) | (ram, 0xa76903, 1), (const, 0xa24, 4) | inferred |
| 191 | 0x51a8a0 | (ram, 0xa76909, 1) = indirect((ram, 0xa76909, 1), (const, 0xa24, 4)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1), (const, 0xa24, 4) | inferred |
| 192 | 0x51a8a0 | (ram, 0xa7690a, 1) = indirect((ram, 0xa7690a, 1), (const, 0xa24, 4)) | (ram, 0xa7690a, 1) | (ram, 0xa7690a, 1), (const, 0xa24, 4) | inferred |
| 193 | 0x51a8a0 | (ram, 0xafca3e, 1) = indirect((ram, 0xafca3e, 1), (const, 0xa24, 4)) | (ram, 0xafca3e, 1) | (ram, 0xafca3e, 1), (const, 0xa24, 4) | inferred |
| 194 | 0x51a8a0 | (ram, 0xaff392, 2) = indirect((ram, 0xaff392, 2), (const, 0xa24, 4)) | (ram, 0xaff392, 2) | (ram, 0xaff392, 2), (const, 0xa24, 4) | inferred |
| 195 | 0x51a8a0 | (ram, 0xaff398, 1) = indirect((ram, 0xaff398, 1), (const, 0xa24, 4)) | (ram, 0xaff398, 1) | (ram, 0xaff398, 1), (const, 0xa24, 4) | inferred |
| 196 | 0x51a8a0 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0xa24, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0xa24, 4) | inferred |
| 197 | 0x51a8a0 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0xa24, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0xa24, 4) | inferred |
| 198 | 0x51a8a0 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0xa24, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0xa24, 4) | inferred |
| 199 | 0x51a8a0 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0xa24, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0xa24, 4) | inferred |
| 200 | 0x51a8a0 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0xa24, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0xa24, 4) | inferred |
| 201 | 0x51a8a0 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0xa24, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0xa24, 4) | inferred |
| 202 | 0x51a8a0 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0xa24, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0xa24, 4) | inferred |
| 203 | 0x51a8a0 | (ram, 0xcba8fb, 1) = indirect((ram, 0xcba8fb, 1), (const, 0xa24, 4)) | (ram, 0xcba8fb, 1) | (ram, 0xcba8fb, 1), (const, 0xa24, 4) | inferred |
| 204 | 0x51a8a0 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0xa24, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0xa24, 4) | inferred |
| 205 | 0x51a8a0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xa24, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xa24, 4) | inferred |
| 206 | 0x51a8a0 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xa24, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xa24, 4) | inferred |
| 207 | 0x51a8a0 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xa24, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xa24, 4) | inferred |
| 208 | 0x51a8a0 | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0xa24, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0xa24, 4) | inferred |
| 209 | 0x51a8a0 | (ram, 0xe2d614, 4) = indirect((ram, 0xe2d614, 4), (const, 0xa24, 4)) | (ram, 0xe2d614, 4) | (ram, 0xe2d614, 4), (const, 0xa24, 4) | inferred |
| 210 | 0x51a8a0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 211 | 0x51a8b0 | (ram, 0x320e80, 8)((register, 0x4098, 8), (const, 0x1, 1), (const, 0x461c4000, 4)) |  | (ram, 0x320e80, 8), (register, 0x4098, 8), (const, 0x1, 1), (const,... | inferred |
| 212 | 0x51a8b0 | (ram, 0xa76903, 1) = indirect((ram, 0xa76903, 1), (const, 0xa2e, 4)) | (ram, 0xa76903, 1) | (ram, 0xa76903, 1), (const, 0xa2e, 4) | inferred |
| 213 | 0x51a8b0 | (ram, 0xa76909, 1) = indirect((ram, 0xa76909, 1), (const, 0xa2e, 4)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1), (const, 0xa2e, 4) | inferred |
| 214 | 0x51a8b0 | (ram, 0xa7690a, 1) = indirect((ram, 0xa7690a, 1), (const, 0xa2e, 4)) | (ram, 0xa7690a, 1) | (ram, 0xa7690a, 1), (const, 0xa2e, 4) | inferred |
| 215 | 0x51a8b0 | (ram, 0xafca3e, 1) = indirect((ram, 0xafca3e, 1), (const, 0xa2e, 4)) | (ram, 0xafca3e, 1) | (ram, 0xafca3e, 1), (const, 0xa2e, 4) | inferred |
| 216 | 0x51a8b0 | (ram, 0xaff392, 2) = indirect((ram, 0xaff392, 2), (const, 0xa2e, 4)) | (ram, 0xaff392, 2) | (ram, 0xaff392, 2), (const, 0xa2e, 4) | inferred |
| 217 | 0x51a8b0 | (ram, 0xaff398, 1) = indirect((ram, 0xaff398, 1), (const, 0xa2e, 4)) | (ram, 0xaff398, 1) | (ram, 0xaff398, 1), (const, 0xa2e, 4) | inferred |
| 218 | 0x51a8b0 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0xa2e, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0xa2e, 4) | inferred |
| 219 | 0x51a8b0 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0xa2e, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0xa2e, 4) | inferred |
| 220 | 0x51a8b0 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0xa2e, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0xa2e, 4) | inferred |
| 221 | 0x51a8b0 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0xa2e, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0xa2e, 4) | inferred |
| 222 | 0x51a8b0 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0xa2e, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0xa2e, 4) | inferred |
| 223 | 0x51a8b0 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0xa2e, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0xa2e, 4) | inferred |
| 224 | 0x51a8b0 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0xa2e, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0xa2e, 4) | inferred |
| 225 | 0x51a8b0 | (ram, 0xcba8fb, 1) = indirect((ram, 0xcba8fb, 1), (const, 0xa2e, 4)) | (ram, 0xcba8fb, 1) | (ram, 0xcba8fb, 1), (const, 0xa2e, 4) | inferred |
| 226 | 0x51a8b0 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0xa2e, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0xa2e, 4) | inferred |
| 227 | 0x51a8b0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xa2e, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xa2e, 4) | inferred |
| 228 | 0x51a8b0 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xa2e, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xa2e, 4) | inferred |
| 229 | 0x51a8b0 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xa2e, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xa2e, 4) | inferred |
| 230 | 0x51a8b0 | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0xa2e, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0xa2e, 4) | inferred |
| 231 | 0x51a8b0 | (ram, 0xe2d614, 4) = indirect((ram, 0xe2d614, 4), (const, 0xa2e, 4)) | (ram, 0xe2d614, 4) | (ram, 0xe2d614, 4), (const, 0xa2e, 4) | inferred |
| 232 | 0x51a8d4 | (ram, 0x324340, 8)((register, 0x4000, 8), (const, 0x1, 2)) |  | (ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2) | inferred |
| 233 | 0x51a8d4 | (ram, 0xa76903, 1) = indirect((ram, 0xa76903, 1), (const, 0x9e9, 4)) | (ram, 0xa76903, 1) | (ram, 0xa76903, 1), (const, 0x9e9, 4) | inferred |
| 234 | 0x51a8d4 | (ram, 0xa76909, 1) = indirect((ram, 0xa76909, 1), (const, 0x9e9, 4)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1), (const, 0x9e9, 4) | inferred |
| 235 | 0x51a8d4 | (ram, 0xa7690a, 1) = indirect((ram, 0xa7690a, 1), (const, 0x9e9, 4)) | (ram, 0xa7690a, 1) | (ram, 0xa7690a, 1), (const, 0x9e9, 4) | inferred |
| 236 | 0x51a8d4 | (ram, 0xafca3e, 1) = indirect((ram, 0xafca3e, 1), (const, 0x9e9, 4)) | (ram, 0xafca3e, 1) | (ram, 0xafca3e, 1), (const, 0x9e9, 4) | inferred |
| 237 | 0x51a8d4 | (ram, 0xaff392, 2) = indirect((ram, 0xaff392, 2), (const, 0x9e9, 4)) | (ram, 0xaff392, 2) | (ram, 0xaff392, 2), (const, 0x9e9, 4) | inferred |
| 238 | 0x51a8d4 | (ram, 0xaff398, 1) = indirect((ram, 0xaff398, 1), (const, 0x9e9, 4)) | (ram, 0xaff398, 1) | (ram, 0xaff398, 1), (const, 0x9e9, 4) | inferred |
| 239 | 0x51a8d4 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x9e9, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x9e9, 4) | inferred |
| 240 | 0x51a8d4 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x9e9, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x9e9, 4) | inferred |
| 241 | 0x51a8d4 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x9e9, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x9e9, 4) | inferred |
| 242 | 0x51a8d4 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x9e9, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x9e9, 4) | inferred |
| 243 | 0x51a8d4 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x9e9, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x9e9, 4) | inferred |
| 244 | 0x51a8d4 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x9e9, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x9e9, 4) | inferred |
| 245 | 0x51a8d4 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x9e9, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x9e9, 4) | inferred |
| 246 | 0x51a8d4 | (ram, 0xcba8fb, 1) = indirect((ram, 0xcba8fb, 1), (const, 0x9e9, 4)) | (ram, 0xcba8fb, 1) | (ram, 0xcba8fb, 1), (const, 0x9e9, 4) | inferred |
| 247 | 0x51a8d4 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x9e9, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x9e9, 4) | inferred |
| 248 | 0x51a8d4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x9e9, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x9e9, 4) | inferred |
| 249 | 0x51a8d4 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x9e9, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x9e9, 4) | inferred |
| 250 | 0x51a8d4 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x9e9, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x9e9, 4) | inferred |
| 251 | 0x51a8d4 | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0x9e9, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0x9e9, 4) | inferred |
| 252 | 0x51a8d4 | (ram, 0xe2d614, 4) = indirect((ram, 0xe2d614, 4), (const, 0x9e9, 4)) | (ram, 0xe2d614, 4) | (ram, 0xe2d614, 4), (const, 0x9e9, 4) | inferred |
| 253 | 0x51a8f0 | (register, 0x108, 1) = int_equal((ram, 0xb001ac, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (ram, 0xb001ac, 4), (const, 0x0, 4) | inferred |
| 254 | 0x51a8f4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 255 | 0x51a908 | (ram, 0x324340, 8)((register, 0x4000, 8), (const, 0x1, 2)) |  | (ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2) | inferred |
| 256 | 0x51a908 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x9c4, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x9c4, 4) | inferred |
| 257 | 0x51a908 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x9c4, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x9c4, 4) | inferred |
| 258 | 0x51a908 | (ram, 0xa76903, 1) = indirect((ram, 0xa76903, 1), (const, 0x9c4, 4)) | (ram, 0xa76903, 1) | (ram, 0xa76903, 1), (const, 0x9c4, 4) | inferred |
| 259 | 0x51a908 | (ram, 0xa76909, 1) = indirect((ram, 0xa76909, 1), (const, 0x9c4, 4)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1), (const, 0x9c4, 4) | inferred |
| 260 | 0x51a908 | (ram, 0xa7690a, 1) = indirect((ram, 0xa7690a, 1), (const, 0x9c4, 4)) | (ram, 0xa7690a, 1) | (ram, 0xa7690a, 1), (const, 0x9c4, 4) | inferred |
| 261 | 0x51a908 | (ram, 0xafca3e, 1) = indirect((ram, 0xafca3e, 1), (const, 0x9c4, 4)) | (ram, 0xafca3e, 1) | (ram, 0xafca3e, 1), (const, 0x9c4, 4) | inferred |
| 262 | 0x51a908 | (ram, 0xaff392, 2) = indirect((ram, 0xaff392, 2), (const, 0x9c4, 4)) | (ram, 0xaff392, 2) | (ram, 0xaff392, 2), (const, 0x9c4, 4) | inferred |
| 263 | 0x51a908 | (ram, 0xaff398, 1) = indirect((ram, 0xaff398, 1), (const, 0x9c4, 4)) | (ram, 0xaff398, 1) | (ram, 0xaff398, 1), (const, 0x9c4, 4) | inferred |
| 264 | 0x51a908 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x9c4, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x9c4, 4) | inferred |
| 265 | 0x51a908 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x9c4, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x9c4, 4) | inferred |
| 266 | 0x51a908 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x9c4, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x9c4, 4) | inferred |
| 267 | 0x51a908 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x9c4, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x9c4, 4) | inferred |
| 268 | 0x51a908 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x9c4, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x9c4, 4) | inferred |
| 269 | 0x51a908 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x9c4, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x9c4, 4) | inferred |
| 270 | 0x51a908 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x9c4, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x9c4, 4) | inferred |
| 271 | 0x51a908 | (ram, 0xcba8fb, 1) = indirect((ram, 0xcba8fb, 1), (const, 0x9c4, 4)) | (ram, 0xcba8fb, 1) | (ram, 0xcba8fb, 1), (const, 0x9c4, 4) | inferred |
| 272 | 0x51a908 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x9c4, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x9c4, 4) | inferred |
| 273 | 0x51a908 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x9c4, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x9c4, 4) | inferred |
| 274 | 0x51a908 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x9c4, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x9c4, 4) | inferred |
| 275 | 0x51a908 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x9c4, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x9c4, 4) | inferred |
| 276 | 0x51a908 | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0x9c4, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0x9c4, 4) | inferred |
| 277 | 0x51a908 | (ram, 0xe2d614, 4) = indirect((ram, 0xe2d614, 4), (const, 0x9c4, 4)) | (ram, 0xe2d614, 4) | (ram, 0xe2d614, 4), (const, 0x9c4, 4) | inferred |
| 278 | 0x51a91c | (register, 0x4008, 2) = copy((const, 0x2, 2)) | (register, 0x4008, 2) | (const, 0x2, 2) | inferred |
| 279 | 0x51a928 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100005f4, 8) | exact |
| 280 | 0x51a928 | (unique, 0x100005f4, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x0, 8)) | (unique, 0x100005f4, 8) | (ram, 0xcc3bc0, 8), (const, 0x0, 8) | inferred |
| 281 | 0x51a930 | (unique, 0x50c00, 4) = int_right((unique, 0x100010ac, 4), (const, 0x8, 4)) | (unique, 0x50c00, 4) | (unique, 0x100010ac, 4), (const, 0x8, 4) | inferred |
| 282 | 0x51a930 | (unique, 0x100010ac, 4) = cast((ram, 0xb001ac, 4)) | (unique, 0x100010ac, 4) | (ram, 0xb001ac, 4) | inferred |
| 283 | 0x51a934 | (unique, 0x1000080a, 8) = int_zext((unique, 0x50c00, 4)) | (unique, 0x1000080a, 8) | (unique, 0x50c00, 4) | inferred |
| 284 | 0x51a934 | (unique, 0x10000812, 8) = int_zext((unique, 0x50c00, 4)) | (unique, 0x10000812, 8) | (unique, 0x50c00, 4) | inferred |
| 285 | 0x51a938 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 286 | 0x51a938 | (unique, 0x1000081a, 8) = ptradd((register, 0x4040, 8), (unique, 0x1000080a, 8), (const, 0xc68, 8)) | (unique, 0x1000081a, 8) | (register, 0x4040, 8), (unique, 0x1000080a, 8), (const, 0xc68, 8) | inferred |
| 287 | 0x51a938 | (unique, 0x10000822, 8) = ptrsub((unique, 0x1000081a, 8), (const, 0x0, 8)) | (unique, 0x10000822, 8) | (unique, 0x1000081a, 8), (const, 0x0, 8) | inferred |
| 288 | 0x51a938 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000822, 8), (const, 0x574, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000822, 8), (const, 0x574, 8), (const, 0x1, 8) | inferred |
| 289 | 0x51a93c | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 290 | 0x51a940 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 291 | 0x51a940 | (unique, 0x10000832, 8) = ptradd((register, 0x4040, 8), (unique, 0x10000812, 8), (const, 0xc68, 8)) | (unique, 0x10000832, 8) | (register, 0x4040, 8), (unique, 0x10000812, 8), (const, 0xc68, 8) | inferred |
| 292 | 0x51a940 | (unique, 0x1000083a, 8) = ptrsub((unique, 0x10000832, 8), (const, 0x0, 8)) | (unique, 0x1000083a, 8) | (unique, 0x10000832, 8), (const, 0x0, 8) | inferred |
| 293 | 0x51a940 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000083a, 8), (const, 0x575, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000083a, 8), (const, 0x575, 8), (const, 0x1, 8) | inferred |
| 294 | 0x51a944 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 295 | 0x51a948 | branch((ram, 0x51b554, 1)) |  | (ram, 0x51b554, 1) | inferred |
| 296 | 0x51a954 | (ram, 0x324340, 8)((register, 0x4000, 8), (const, 0x1, 2)) |  | (ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2) | inferred |
| 297 | 0x51a954 | (ram, 0xa76903, 1) = indirect((ram, 0xa76903, 1), (const, 0x9a3, 4)) | (ram, 0xa76903, 1) | (ram, 0xa76903, 1), (const, 0x9a3, 4) | inferred |
| 298 | 0x51a954 | (ram, 0xa76909, 1) = indirect((ram, 0xa76909, 1), (const, 0x9a3, 4)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1), (const, 0x9a3, 4) | inferred |
| 299 | 0x51a954 | (ram, 0xa7690a, 1) = indirect((ram, 0xa7690a, 1), (const, 0x9a3, 4)) | (ram, 0xa7690a, 1) | (ram, 0xa7690a, 1), (const, 0x9a3, 4) | inferred |
| 300 | 0x51a954 | (ram, 0xafca3e, 1) = indirect((ram, 0xafca3e, 1), (const, 0x9a3, 4)) | (ram, 0xafca3e, 1) | (ram, 0xafca3e, 1), (const, 0x9a3, 4) | inferred |
| 301 | 0x51a954 | (ram, 0xaff392, 2) = indirect((ram, 0xaff392, 2), (const, 0x9a3, 4)) | (ram, 0xaff392, 2) | (ram, 0xaff392, 2), (const, 0x9a3, 4) | inferred |
| 302 | 0x51a954 | (ram, 0xaff398, 1) = indirect((ram, 0xaff398, 1), (const, 0x9a3, 4)) | (ram, 0xaff398, 1) | (ram, 0xaff398, 1), (const, 0x9a3, 4) | inferred |
| 303 | 0x51a954 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x9a3, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x9a3, 4) | inferred |
| 304 | 0x51a954 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x9a3, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x9a3, 4) | inferred |
| 305 | 0x51a954 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x9a3, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x9a3, 4) | inferred |
| 306 | 0x51a954 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x9a3, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x9a3, 4) | inferred |
| 307 | 0x51a954 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x9a3, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x9a3, 4) | inferred |
| 308 | 0x51a954 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x9a3, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x9a3, 4) | inferred |
| 309 | 0x51a954 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x9a3, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x9a3, 4) | inferred |
| 310 | 0x51a954 | (ram, 0xcba8fb, 1) = indirect((ram, 0xcba8fb, 1), (const, 0x9a3, 4)) | (ram, 0xcba8fb, 1) | (ram, 0xcba8fb, 1), (const, 0x9a3, 4) | inferred |
| 311 | 0x51a954 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x9a3, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x9a3, 4) | inferred |
| 312 | 0x51a954 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x9a3, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x9a3, 4) | inferred |
| 313 | 0x51a954 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x9a3, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x9a3, 4) | inferred |
| 314 | 0x51a954 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x9a3, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x9a3, 4) | inferred |
| 315 | 0x51a954 | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0x9a3, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0x9a3, 4) | inferred |
| 316 | 0x51a954 | (ram, 0xe2d614, 4) = indirect((ram, 0xe2d614, 4), (const, 0x9a3, 4)) | (ram, 0xe2d614, 4) | (ram, 0xe2d614, 4), (const, 0x9a3, 4) | inferred |
| 317 | 0x51a964 | (unique, 0x31500, 1) = int_equal((ram, 0xb001ac, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xb001ac, 4), (const, 0x0, 4) | inferred |
| 318 | 0x51a964 | if ((unique, 0x31500, 1)) goto (ram, 0x51b6fc, 1) |  | (ram, 0x51b6fc, 1), (unique, 0x31500, 1) | inferred |
| 319 | 0x51a96c | (ram, 0x321050, 8)((const, 0x1, 1)) |  | (ram, 0x321050, 8), (const, 0x1, 1) | inferred |
| 320 | 0x51a96c | (ram, 0xa76903, 1) = indirect((ram, 0xa76903, 1), (const, 0x9ae, 4)) | (ram, 0xa76903, 1) | (ram, 0xa76903, 1), (const, 0x9ae, 4) | inferred |
| 321 | 0x51a96c | (ram, 0xa76909, 1) = indirect((ram, 0xa76909, 1), (const, 0x9ae, 4)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1), (const, 0x9ae, 4) | inferred |
| 322 | 0x51a96c | (ram, 0xa7690a, 1) = indirect((ram, 0xa7690a, 1), (const, 0x9ae, 4)) | (ram, 0xa7690a, 1) | (ram, 0xa7690a, 1), (const, 0x9ae, 4) | inferred |
| 323 | 0x51a96c | (ram, 0xafca3e, 1) = indirect((ram, 0xafca3e, 1), (const, 0x9ae, 4)) | (ram, 0xafca3e, 1) | (ram, 0xafca3e, 1), (const, 0x9ae, 4) | inferred |
| 324 | 0x51a96c | (ram, 0xaff392, 2) = indirect((ram, 0xaff392, 2), (const, 0x9ae, 4)) | (ram, 0xaff392, 2) | (ram, 0xaff392, 2), (const, 0x9ae, 4) | inferred |
| 325 | 0x51a96c | (ram, 0xaff398, 1) = indirect((ram, 0xaff398, 1), (const, 0x9ae, 4)) | (ram, 0xaff398, 1) | (ram, 0xaff398, 1), (const, 0x9ae, 4) | inferred |
| 326 | 0x51a96c | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x9ae, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x9ae, 4) | inferred |
| 327 | 0x51a96c | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x9ae, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x9ae, 4) | inferred |
| 328 | 0x51a96c | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x9ae, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x9ae, 4) | inferred |
| 329 | 0x51a96c | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x9ae, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x9ae, 4) | inferred |
| 330 | 0x51a96c | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x9ae, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x9ae, 4) | inferred |
| 331 | 0x51a96c | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x9ae, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x9ae, 4) | inferred |
| 332 | 0x51a96c | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x9ae, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x9ae, 4) | inferred |
| 333 | 0x51a96c | (ram, 0xcba8fb, 1) = indirect((ram, 0xcba8fb, 1), (const, 0x9ae, 4)) | (ram, 0xcba8fb, 1) | (ram, 0xcba8fb, 1), (const, 0x9ae, 4) | inferred |
| 334 | 0x51a96c | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x9ae, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x9ae, 4) | inferred |
| 335 | 0x51a96c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x9ae, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x9ae, 4) | inferred |
| 336 | 0x51a96c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x9ae, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x9ae, 4) | inferred |
| 337 | 0x51a96c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x9ae, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x9ae, 4) | inferred |
| 338 | 0x51a96c | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0x9ae, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0x9ae, 4) | inferred |
| 339 | 0x51a96c | (ram, 0xe2d614, 4) = indirect((ram, 0xe2d614, 4), (const, 0x9ae, 4)) | (ram, 0xe2d614, 4) | (ram, 0xe2d614, 4), (const, 0x9ae, 4) | inferred |
| 340 | 0x51a970 | branch((ram, 0x51b6d8, 1)) |  | (ram, 0x51b6d8, 1) | inferred |
| 341 | 0x51a97c | (ram, 0x324340, 8)((register, 0x4000, 8), (const, 0x2, 2)) |  | (ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2) | inferred |
| 342 | 0x51a97c | (ram, 0xa76903, 1) = indirect((ram, 0xa76903, 1), (const, 0x953, 4)) | (ram, 0xa76903, 1) | (ram, 0xa76903, 1), (const, 0x953, 4) | inferred |
| 343 | 0x51a97c | (ram, 0xa76909, 1) = indirect((ram, 0xa76909, 1), (const, 0x953, 4)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1), (const, 0x953, 4) | inferred |
| 344 | 0x51a97c | (ram, 0xa7690a, 1) = indirect((ram, 0xa7690a, 1), (const, 0x953, 4)) | (ram, 0xa7690a, 1) | (ram, 0xa7690a, 1), (const, 0x953, 4) | inferred |
| 345 | 0x51a97c | (ram, 0xafca3e, 1) = indirect((ram, 0xafca3e, 1), (const, 0x953, 4)) | (ram, 0xafca3e, 1) | (ram, 0xafca3e, 1), (const, 0x953, 4) | inferred |
| 346 | 0x51a97c | (ram, 0xaff392, 2) = indirect((ram, 0xaff392, 2), (const, 0x953, 4)) | (ram, 0xaff392, 2) | (ram, 0xaff392, 2), (const, 0x953, 4) | inferred |
| 347 | 0x51a97c | (ram, 0xaff398, 1) = indirect((ram, 0xaff398, 1), (const, 0x953, 4)) | (ram, 0xaff398, 1) | (ram, 0xaff398, 1), (const, 0x953, 4) | inferred |
| 348 | 0x51a97c | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x953, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x953, 4) | inferred |
| 349 | 0x51a97c | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x953, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x953, 4) | inferred |
| 350 | 0x51a97c | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x953, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x953, 4) | inferred |
| 351 | 0x51a97c | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x953, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x953, 4) | inferred |
| 352 | 0x51a97c | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x953, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x953, 4) | inferred |
| 353 | 0x51a97c | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x953, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x953, 4) | inferred |
| 354 | 0x51a97c | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x953, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x953, 4) | inferred |
| 355 | 0x51a97c | (ram, 0xcba8fb, 1) = indirect((ram, 0xcba8fb, 1), (const, 0x953, 4)) | (ram, 0xcba8fb, 1) | (ram, 0xcba8fb, 1), (const, 0x953, 4) | inferred |
| 356 | 0x51a97c | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x953, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x953, 4) | inferred |
| 357 | 0x51a97c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x953, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x953, 4) | inferred |
| 358 | 0x51a97c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x953, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x953, 4) | inferred |
| 359 | 0x51a97c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x953, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x953, 4) | inferred |
| 360 | 0x51a97c | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0x953, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0x953, 4) | inferred |
| 361 | 0x51a97c | (ram, 0xe2d614, 4) = indirect((ram, 0xe2d614, 4), (const, 0x953, 4)) | (ram, 0xe2d614, 4) | (ram, 0xe2d614, 4), (const, 0x953, 4) | inferred |
| 362 | 0x51a98c | (unique, 0x30c00, 1) = int_sless((ram, 0xb001ac, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (ram, 0xb001ac, 4), (const, 0x0, 4) | inferred |
| 363 | 0x51a98c | if ((unique, 0x30c00, 1)) goto (ram, 0x51b420, 1) |  | (ram, 0x51b420, 1), (unique, 0x30c00, 1) | inferred |
| 364 | 0x51a998 | (unique, 0x50c00, 4) = int_right((unique, 0x10001080, 4), (const, 0x8, 4)) | (unique, 0x50c00, 4) | (unique, 0x10001080, 4), (const, 0x8, 4) | inferred |
| 365 | 0x51a998 | (register, 0x4058, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4058, 8) | (unique, 0x50c00, 4) | inferred |
| 366 | 0x51a998 | (register, 0x4058, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4058, 8) | (unique, 0x50c00, 4) | inferred |
| 367 | 0x51a998 | (unique, 0x10001080, 4) = cast((ram, 0xb001ac, 4)) | (unique, 0x10001080, 4) | (ram, 0xb001ac, 4) | inferred |
| 368 | 0x51a9a0 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 369 | 0x51a9a0 | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bc0, 8), (const, 0x8, 8) | inferred |
| 370 | 0x51a9a4 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 371 | 0x51a9a4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 372 | 0x51a9a8 | (unique, 0x9400, 4) = int_and((ram, 0xb001ac, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (ram, 0xb001ac, 4), (const, 0xff, 4) | inferred |
| 373 | 0x51a9a8 | (register, 0x108, 1) = int_notequal((register, 0x4060, 4), (unique, 0x9400, 4)) | (register, 0x108, 1) | (register, 0x4060, 4), (unique, 0x9400, 4) | inferred |
| 374 | 0x51a9a8 | (register, 0x4060, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4060, 4) | (unique, 0x4a300, 1) | inferred |
| 375 | 0x51a9ac | if ((register, 0x108, 1)) goto (ram, 0x51b420, 1) |  | (ram, 0x51b420, 1), (register, 0x108, 1) | inferred |
| 376 | 0x51a9b0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000604, 8) | exact |
| 377 | 0x51a9b0 | (unique, 0x10000604, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x0, 8)) | (unique, 0x10000604, 8) | (ram, 0xcc3bc0, 8), (const, 0x0, 8) | inferred |
| 378 | 0x51a9b8 | (unique, 0x10001084, 8) = ptradd((register, 0x4048, 8), (register, 0x4058, 8), (const, 0xc68, 8)) | (unique, 0x10001084, 8) | (register, 0x4048, 8), (register, 0x4058, 8), (const, 0xc68, 8) | inferred |
| 379 | 0x51a9b8 | (register, 0x4098, 8) = cast((unique, 0x10001084, 8)) | (register, 0x4098, 8) | (unique, 0x10001084, 8) | inferred |
| 380 | 0x51a9c8 | (ram, 0x31ba70, 8)((unique, 0x100004b9, 8)) |  | (ram, 0x31ba70, 8), (unique, 0x100004b9, 8) | inferred |
| 381 | 0x51a9c8 | (ram, 0xa76903, 1) = indirect((ram, 0xa76903, 1), (const, 0x989, 4)) | (ram, 0xa76903, 1) | (ram, 0xa76903, 1), (const, 0x989, 4) | inferred |
| 382 | 0x51a9c8 | (ram, 0xa76909, 1) = indirect((ram, 0xa76909, 1), (const, 0x989, 4)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1), (const, 0x989, 4) | inferred |
| 383 | 0x51a9c8 | (ram, 0xa7690a, 1) = indirect((ram, 0xa7690a, 1), (const, 0x989, 4)) | (ram, 0xa7690a, 1) | (ram, 0xa7690a, 1), (const, 0x989, 4) | inferred |
| 384 | 0x51a9c8 | (ram, 0xafca3e, 1) = indirect((ram, 0xafca3e, 1), (const, 0x989, 4)) | (ram, 0xafca3e, 1) | (ram, 0xafca3e, 1), (const, 0x989, 4) | inferred |
| 385 | 0x51a9c8 | (ram, 0xaff392, 2) = indirect((ram, 0xaff392, 2), (const, 0x989, 4)) | (ram, 0xaff392, 2) | (ram, 0xaff392, 2), (const, 0x989, 4) | inferred |
| 386 | 0x51a9c8 | (ram, 0xaff398, 1) = indirect((ram, 0xaff398, 1), (const, 0x989, 4)) | (ram, 0xaff398, 1) | (ram, 0xaff398, 1), (const, 0x989, 4) | inferred |
| 387 | 0x51a9c8 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x989, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x989, 4) | inferred |
| 388 | 0x51a9c8 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x989, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x989, 4) | inferred |
| 389 | 0x51a9c8 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x989, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x989, 4) | inferred |
| 390 | 0x51a9c8 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x989, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x989, 4) | inferred |
| 391 | 0x51a9c8 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x989, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x989, 4) | inferred |
| 392 | 0x51a9c8 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x989, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x989, 4) | inferred |
| 393 | 0x51a9c8 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x989, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x989, 4) | inferred |
| 394 | 0x51a9c8 | (ram, 0xcba8fb, 1) = indirect((ram, 0xcba8fb, 1), (const, 0x989, 4)) | (ram, 0xcba8fb, 1) | (ram, 0xcba8fb, 1), (const, 0x989, 4) | inferred |
| 395 | 0x51a9c8 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x989, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x989, 4) | inferred |
| 396 | 0x51a9c8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x989, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x989, 4) | inferred |
| 397 | 0x51a9c8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x989, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x989, 4) | inferred |
| 398 | 0x51a9c8 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x989, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x989, 4) | inferred |
| 399 | 0x51a9c8 | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0x989, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0x989, 4) | inferred |
| 400 | 0x51a9c8 | (ram, 0xe2d614, 4) = indirect((ram, 0xe2d614, 4), (const, 0x989, 4)) | (ram, 0xe2d614, 4) | (ram, 0xe2d614, 4), (const, 0x989, 4) | inferred |
| 401 | 0x51a9cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 402 | 0x51a9cc | (unique, 0xc200, 8) = ptrsub((unique, 0x100004b9, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x100004b9, 8), (const, 0x568, 8) | inferred |
| 403 | 0x51a9d4 | (register, 0x4040, 8) = int_and((unique, 0x1000109c, 8), (const, 0xffffffffffdfffff, 8)) | (register, 0x4040, 8) | (unique, 0x1000109c, 8), (const, 0xffffffffffdfffff, 8) | inferred |
| 404 | 0x51a9d4 | (unique, 0x1000109c, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000109c, 8) | (register, 0x4040, 8) | inferred |
| 405 | 0x51a9d8 | *((unique, 0xc200, 8)) = (unique, 0x100010a4, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100010a4, 8) | exact |
| 406 | 0x51a9d8 | (ram, 0xa76903, 1) = indirect((ram, 0xa76903, 1), (const, 0x990, 4)) | (ram, 0xa76903, 1) | (ram, 0xa76903, 1), (const, 0x990, 4) | inferred |
| 407 | 0x51a9d8 | (ram, 0xa76909, 1) = indirect((ram, 0xa76909, 1), (const, 0x990, 4)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1), (const, 0x990, 4) | inferred |
| 408 | 0x51a9d8 | (ram, 0xa7690a, 1) = indirect((ram, 0xa7690a, 1), (const, 0x990, 4)) | (ram, 0xa7690a, 1) | (ram, 0xa7690a, 1), (const, 0x990, 4) | inferred |
| 409 | 0x51a9d8 | (ram, 0xafca3e, 1) = indirect((ram, 0xafca3e, 1), (const, 0x990, 4)) | (ram, 0xafca3e, 1) | (ram, 0xafca3e, 1), (const, 0x990, 4) | inferred |
| 410 | 0x51a9d8 | (ram, 0xaff392, 2) = indirect((ram, 0xaff392, 2), (const, 0x990, 4)) | (ram, 0xaff392, 2) | (ram, 0xaff392, 2), (const, 0x990, 4) | inferred |
| 411 | 0x51a9d8 | (ram, 0xaff398, 1) = indirect((ram, 0xaff398, 1), (const, 0x990, 4)) | (ram, 0xaff398, 1) | (ram, 0xaff398, 1), (const, 0x990, 4) | inferred |
| 412 | 0x51a9d8 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x990, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x990, 4) | inferred |
| 413 | 0x51a9d8 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x990, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x990, 4) | inferred |
| 414 | 0x51a9d8 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x990, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x990, 4) | inferred |
| 415 | 0x51a9d8 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x990, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x990, 4) | inferred |
| 416 | 0x51a9d8 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x990, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x990, 4) | inferred |
| 417 | 0x51a9d8 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x990, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x990, 4) | inferred |
| 418 | 0x51a9d8 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x990, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x990, 4) | inferred |
| 419 | 0x51a9d8 | (ram, 0xcba8fb, 1) = indirect((ram, 0xcba8fb, 1), (const, 0x990, 4)) | (ram, 0xcba8fb, 1) | (ram, 0xcba8fb, 1), (const, 0x990, 4) | inferred |
| 420 | 0x51a9d8 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x990, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x990, 4) | inferred |
| 421 | 0x51a9d8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x990, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x990, 4) | inferred |
| 422 | 0x51a9d8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x990, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x990, 4) | inferred |
| 423 | 0x51a9d8 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x990, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x990, 4) | inferred |
| 424 | 0x51a9d8 | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0x990, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0x990, 4) | inferred |
| 425 | 0x51a9d8 | (ram, 0xe2d614, 4) = indirect((ram, 0xe2d614, 4), (const, 0x990, 4)) | (ram, 0xe2d614, 4) | (ram, 0xe2d614, 4), (const, 0x990, 4) | inferred |
| 426 | 0x51a9d8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004b9, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x100004b9, 8), (const, 0x568, 8) | inferred |
| 427 | 0x51a9d8 | (unique, 0x100010a4, 8) = cast((register, 0x4040, 8)) | (unique, 0x100010a4, 8) | (register, 0x4040, 8) | inferred |
| 428 | 0x51a9e8 | (ram, 0x324340, 8)((register, 0x4000, 8), (const, 0x2, 2)) |  | (ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2) | inferred |
| 429 | 0x51a9e8 | (ram, 0xa76903, 1) = indirect((ram, 0xa76903, 1), (const, 0x941, 4)) | (ram, 0xa76903, 1) | (ram, 0xa76903, 1), (const, 0x941, 4) | inferred |
| 430 | 0x51a9e8 | (ram, 0xa76909, 1) = indirect((ram, 0xa76909, 1), (const, 0x941, 4)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1), (const, 0x941, 4) | inferred |
| 431 | 0x51a9e8 | (ram, 0xa7690a, 1) = indirect((ram, 0xa7690a, 1), (const, 0x941, 4)) | (ram, 0xa7690a, 1) | (ram, 0xa7690a, 1), (const, 0x941, 4) | inferred |
| 432 | 0x51a9e8 | (ram, 0xafca3e, 1) = indirect((ram, 0xafca3e, 1), (const, 0x941, 4)) | (ram, 0xafca3e, 1) | (ram, 0xafca3e, 1), (const, 0x941, 4) | inferred |
| 433 | 0x51a9e8 | (ram, 0xaff392, 2) = indirect((ram, 0xaff392, 2), (const, 0x941, 4)) | (ram, 0xaff392, 2) | (ram, 0xaff392, 2), (const, 0x941, 4) | inferred |
| 434 | 0x51a9e8 | (ram, 0xaff398, 1) = indirect((ram, 0xaff398, 1), (const, 0x941, 4)) | (ram, 0xaff398, 1) | (ram, 0xaff398, 1), (const, 0x941, 4) | inferred |
| 435 | 0x51a9e8 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x941, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x941, 4) | inferred |
| 436 | 0x51a9e8 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x941, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x941, 4) | inferred |
| 437 | 0x51a9e8 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x941, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x941, 4) | inferred |
| 438 | 0x51a9e8 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x941, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x941, 4) | inferred |
| 439 | 0x51a9e8 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x941, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x941, 4) | inferred |
| 440 | 0x51a9e8 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x941, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x941, 4) | inferred |
| 441 | 0x51a9e8 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x941, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x941, 4) | inferred |
| 442 | 0x51a9e8 | (ram, 0xcba8fb, 1) = indirect((ram, 0xcba8fb, 1), (const, 0x941, 4)) | (ram, 0xcba8fb, 1) | (ram, 0xcba8fb, 1), (const, 0x941, 4) | inferred |
| 443 | 0x51a9e8 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x941, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x941, 4) | inferred |
| 444 | 0x51a9e8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x941, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x941, 4) | inferred |
| 445 | 0x51a9e8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x941, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x941, 4) | inferred |
| 446 | 0x51a9e8 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x941, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x941, 4) | inferred |
| 447 | 0x51a9e8 | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0x941, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0x941, 4) | inferred |
| 448 | 0x51a9e8 | (ram, 0xe2d614, 4) = indirect((ram, 0xe2d614, 4), (const, 0x941, 4)) | (ram, 0xe2d614, 4) | (ram, 0xe2d614, 4), (const, 0x941, 4) | inferred |
| 449 | 0x51a9f8 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((ram, 0xb001ac, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (ram, 0xb001ac, 4) | inferred |
| 450 | 0x51a9f8 | (ram, 0xa76903, 1) = indirect((ram, 0xa76903, 1), (const, 0x949, 4)) | (ram, 0xa76903, 1) | (ram, 0xa76903, 1), (const, 0x949, 4) | inferred |
| 451 | 0x51a9f8 | (ram, 0xa76909, 1) = indirect((ram, 0xa76909, 1), (const, 0x949, 4)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1), (const, 0x949, 4) | inferred |
| 452 | 0x51a9f8 | (ram, 0xa7690a, 1) = indirect((ram, 0xa7690a, 1), (const, 0x949, 4)) | (ram, 0xa7690a, 1) | (ram, 0xa7690a, 1), (const, 0x949, 4) | inferred |
| 453 | 0x51a9f8 | (ram, 0xafca3e, 1) = indirect((ram, 0xafca3e, 1), (const, 0x949, 4)) | (ram, 0xafca3e, 1) | (ram, 0xafca3e, 1), (const, 0x949, 4) | inferred |
| 454 | 0x51a9f8 | (ram, 0xaff392, 2) = indirect((ram, 0xaff392, 2), (const, 0x949, 4)) | (ram, 0xaff392, 2) | (ram, 0xaff392, 2), (const, 0x949, 4) | inferred |
| 455 | 0x51a9f8 | (ram, 0xaff398, 1) = indirect((ram, 0xaff398, 1), (const, 0x949, 4)) | (ram, 0xaff398, 1) | (ram, 0xaff398, 1), (const, 0x949, 4) | inferred |
| 456 | 0x51a9f8 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x949, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x949, 4) | inferred |
| 457 | 0x51a9f8 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x949, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x949, 4) | inferred |
| 458 | 0x51a9f8 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x949, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x949, 4) | inferred |
| 459 | 0x51a9f8 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x949, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x949, 4) | inferred |
| 460 | 0x51a9f8 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x949, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x949, 4) | inferred |
| 461 | 0x51a9f8 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x949, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x949, 4) | inferred |
| 462 | 0x51a9f8 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x949, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x949, 4) | inferred |
| 463 | 0x51a9f8 | (ram, 0xcba8fb, 1) = indirect((ram, 0xcba8fb, 1), (const, 0x949, 4)) | (ram, 0xcba8fb, 1) | (ram, 0xcba8fb, 1), (const, 0x949, 4) | inferred |
| 464 | 0x51a9f8 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x949, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x949, 4) | inferred |
| 465 | 0x51a9f8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x949, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x949, 4) | inferred |
| 466 | 0x51a9f8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x949, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x949, 4) | inferred |
| 467 | 0x51a9f8 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x949, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x949, 4) | inferred |
| 468 | 0x51a9f8 | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0x949, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0x949, 4) | inferred |
| 469 | 0x51a9f8 | (ram, 0xe2d614, 4) = indirect((ram, 0xe2d614, 4), (const, 0x949, 4)) | (ram, 0xe2d614, 4) | (ram, 0xe2d614, 4), (const, 0x949, 4) | inferred |
| 470 | 0x51aa00 | (ram, 0x32e2d0, 8)((register, 0x4000, 8), (ram, 0xb001b0, 4)) |  | (ram, 0x32e2d0, 8), (register, 0x4000, 8), (ram, 0xb001b0, 4) | inferred |
| 471 | 0x51aa00 | (ram, 0xa76903, 1) = indirect((ram, 0xa76903, 1), (const, 0x94e, 4)) | (ram, 0xa76903, 1) | (ram, 0xa76903, 1), (const, 0x94e, 4) | inferred |
| 472 | 0x51aa00 | (ram, 0xa76909, 1) = indirect((ram, 0xa76909, 1), (const, 0x94e, 4)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1), (const, 0x94e, 4) | inferred |
| 473 | 0x51aa00 | (ram, 0xa7690a, 1) = indirect((ram, 0xa7690a, 1), (const, 0x94e, 4)) | (ram, 0xa7690a, 1) | (ram, 0xa7690a, 1), (const, 0x94e, 4) | inferred |
| 474 | 0x51aa00 | (ram, 0xafca3e, 1) = indirect((ram, 0xafca3e, 1), (const, 0x94e, 4)) | (ram, 0xafca3e, 1) | (ram, 0xafca3e, 1), (const, 0x94e, 4) | inferred |
| 475 | 0x51aa00 | (ram, 0xaff392, 2) = indirect((ram, 0xaff392, 2), (const, 0x94e, 4)) | (ram, 0xaff392, 2) | (ram, 0xaff392, 2), (const, 0x94e, 4) | inferred |
| 476 | 0x51aa00 | (ram, 0xaff398, 1) = indirect((ram, 0xaff398, 1), (const, 0x94e, 4)) | (ram, 0xaff398, 1) | (ram, 0xaff398, 1), (const, 0x94e, 4) | inferred |
| 477 | 0x51aa00 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x94e, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x94e, 4) | inferred |
| 478 | 0x51aa00 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x94e, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x94e, 4) | inferred |
| 479 | 0x51aa00 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x94e, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x94e, 4) | inferred |
| 480 | 0x51aa00 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x94e, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x94e, 4) | inferred |
| 481 | 0x51aa00 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x94e, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x94e, 4) | inferred |
| 482 | 0x51aa00 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x94e, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x94e, 4) | inferred |
| 483 | 0x51aa00 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x94e, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x94e, 4) | inferred |
| 484 | 0x51aa00 | (ram, 0xcba8fb, 1) = indirect((ram, 0xcba8fb, 1), (const, 0x94e, 4)) | (ram, 0xcba8fb, 1) | (ram, 0xcba8fb, 1), (const, 0x94e, 4) | inferred |
| 485 | 0x51aa00 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x94e, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x94e, 4) | inferred |
| 486 | 0x51aa00 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x94e, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x94e, 4) | inferred |
| 487 | 0x51aa00 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x94e, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x94e, 4) | inferred |
| 488 | 0x51aa00 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x94e, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x94e, 4) | inferred |
| 489 | 0x51aa00 | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0x94e, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0x94e, 4) | inferred |
| 490 | 0x51aa00 | (ram, 0xe2d614, 4) = indirect((ram, 0xe2d614, 4), (const, 0x94e, 4)) | (ram, 0xe2d614, 4) | (ram, 0xe2d614, 4), (const, 0x94e, 4) | inferred |
| 491 | 0x51aa04 | branch((ram, 0x51b6d8, 1)) |  | (ram, 0x51b6d8, 1) | inferred |
| 492 | 0x51aa10 | (ram, 0x324340, 8)((register, 0x4000, 8), (const, 0x2, 2)) |  | (ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2) | inferred |
| 493 | 0x51aa10 | (ram, 0xa76903, 1) = indirect((ram, 0xa76903, 1), (const, 0x914, 4)) | (ram, 0xa76903, 1) | (ram, 0xa76903, 1), (const, 0x914, 4) | inferred |
| 494 | 0x51aa10 | (ram, 0xa76909, 1) = indirect((ram, 0xa76909, 1), (const, 0x914, 4)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1), (const, 0x914, 4) | inferred |
| 495 | 0x51aa10 | (ram, 0xa7690a, 1) = indirect((ram, 0xa7690a, 1), (const, 0x914, 4)) | (ram, 0xa7690a, 1) | (ram, 0xa7690a, 1), (const, 0x914, 4) | inferred |
| 496 | 0x51aa10 | (ram, 0xafca3e, 1) = indirect((ram, 0xafca3e, 1), (const, 0x914, 4)) | (ram, 0xafca3e, 1) | (ram, 0xafca3e, 1), (const, 0x914, 4) | inferred |
| 497 | 0x51aa10 | (ram, 0xaff392, 2) = indirect((ram, 0xaff392, 2), (const, 0x914, 4)) | (ram, 0xaff392, 2) | (ram, 0xaff392, 2), (const, 0x914, 4) | inferred |
| 498 | 0x51aa10 | (ram, 0xaff398, 1) = indirect((ram, 0xaff398, 1), (const, 0x914, 4)) | (ram, 0xaff398, 1) | (ram, 0xaff398, 1), (const, 0x914, 4) | inferred |
| 499 | 0x51aa10 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x914, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x914, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined1 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 161 | **Edges:** 256

```mermaid
flowchart TD
    BB0["Block 0\n0x51a780\n0x51a7c4"]
    BB1["Block 1\n0x51b3ac\n0x51b3e4"]
    BB2["Block 2\n0x51b3e8\n0x51b400"]
    BB3["Block 3\n0x51b404\n0x51b418"]
    BB4["Block 4\n0x51b364\n0x51b39c"]
    BB5["Block 5\n0x51b3a0\n0x51b3a8"]
    BB6["Block 6\n0x51b310\n0x51b328"]
    BB7["Block 7\n0x51b32c\n0x51b348"]
    BB8["Block 8\n0x51b5cc\n0x51b5d4"]
    BB9["Block 9\n0x51b34c\n0x51b35c"]
    BB10["Block 10\n0x51b5d8\n0x51b5f4"]
    BB11["Block 11\n0x51b668\n0x51b670"]
    BB12["Block 12\n0x51b5f8\n0x51b608"]
    BB13["Block 13\n0x51b670\n0x51b670"]
    BB14["Block 14\n0x51b674\n0x51b67c"]
    BB15["Block 15\n0x51b680\n0x51b690"]
    BB16["Block 16\n0x51b694\n0x51b6a8"]
    BB17["Block 17\n0x51b6ac\n0x51b6c0"]
    BB18["Block 18\n0x51b2b8\n0x51b304"]
    BB19["Block 19\n0x51b304\n0x51b304"]
    BB20["Block 20\n0x51b290\n0x51b2b4"]
    BB21["Block 21\n0x51b250\n0x51b28c"]
    BB22["Block 22\n0x51b21c\n0x51b238"]
    BB23["Block 23\n0x51b6dc\n0x51b72c"]
    BB24["Block 24\n0x51b23c\n0x51b6f8"]
    BB25["Block 25\n0x51b208\n0x51b218"]
    BB26["Block 26\n0x51b200\n0x51b204"]
    BB27["Block 27\n0x51b1f8\n0x51b1fc"]
    BB28["Block 28\n0x51b1a4\n0x51b1f0"]
    BB29["Block 29\n0x51b1f0\n0x51b1f0"]
    BB30["Block 30\n0x51b128\n0x51b1a0"]
    BB31["Block 31\n0x51b0c8\n0x51b108"]
    BB32["Block 32\n0x51b10c\n0x51b124"]
    BB33["Block 33\n0x51b6cc\n0x51b6cc"]
    BB34["Block 34\n0x51b078\n0x51b090"]
    BB35["Block 35\n0x51b094\n0x51b0b0"]
    BB36["Block 36\n0x51b588\n0x51b58c"]
    BB37["Block 37\n0x51b0b4\n0x51b0c0"]
    BB38["Block 38\n0x51b590\n0x51b5ac"]
    BB39["Block 39\n0x51b610\n0x51b618"]
    BB40["Block 40\n0x51b5b0\n0x51b5c0"]
    BB41["Block 41\n0x51b61c\n0x51b624"]
    BB42["Block 42\n0x51b5c4\n0x51b5c8"]
    BB43["Block 43\n0x51b628\n0x51b664"]
    BB44["Block 44\n0x51b058\n0x51b074"]
    BB45["Block 45\n0x51b028\n0x51b054"]
    BB46["Block 46\n0x51b000\n0x51b024"]
    BB47["Block 47\n0x51afc0\n0x51afe0"]
    BB48["Block 48\n0x51afe0\n0x51afe0"]
    BB49["Block 49\n0x51afe4\n0x51afe8"]
    BB50["Block 50\n0x51afe8\n0x51afe8"]
    BB51["Block 51\n0x51afec\n0x51aff0"]
    BB52["Block 52\n0x51aff0\n0x51aff0"]
    BB53["Block 53\n0x51aff4\n0x51affc"]
    BB54["Block 54\n0x51af64\n0x51afb4"]
    BB55["Block 55\n0x51afb4\n0x51afb4"]
    BB56["Block 56\n0x51afb4\n0x51b6f8"]
    BB57["Block 57\n0x51af38\n0x51af60"]
    BB58["Block 58\n0x51af20\n0x51af28"]
    BB59["Block 59\n0x51b6c4\n0x51b6c8"]
    BB60["Block 60\n0x51af2c\n0x51af34"]
    BB61["Block 61\n0x51aed4\n0x51aeec"]
    BB62["Block 62\n0x51aef0\n0x51af0c"]
    BB63["Block 63\n0x51b560\n0x51b560"]
    BB64["Block 64\n0x51af10\n0x51af1c"]
    BB65["Block 65\n0x51b564\n0x51b578"]
    BB66["Block 66\n0x51b578\n0x51b578"]
    BB67["Block 67\n0x51b578\n0x51b6f8"]
    BB68["Block 68\n0x51ae90\n0x51aeac"]
    BB69["Block 69\n0x51aeb0\n0x51aeb4"]
    BB70["Block 70\n0x51aeb8\n0x51aebc"]
    BB71["Block 71\n0x51aec0\n0x51aed0"]
    BB72["Block 72\n0x51ae68\n0x51ae8c"]
    BB73["Block 73\n0x51ae1c\n0x51ae34"]
    BB74["Block 74\n0x51ae38\n0x51ae54"]
    BB75["Block 75\n0x51b440\n0x51b440"]
    BB76["Block 76\n0x51ae58\n0x51ae64"]
    BB77["Block 77\n0x51b444\n0x51b454"]
    BB78["Block 78\n0x51b458\n0x51b45c"]
    BB79["Block 79\n0x51b460\n0x51b468"]
    BB80["Block 80\n0x51b46c\n0x51b470"]
    BB81["Block 81\n0x51b474\n0x51b47c"]
    BB82["Block 82\n0x51b480\n0x51b484"]
    BB83["Block 83\n0x51b488\n0x51b490"]
    BB84["Block 84\n0x51b494\n0x51b498"]
    BB85["Block 85\n0x51b49c\n0x51b4a4"]
    BB86["Block 86\n0x51b4a8\n0x51b4ac"]
    BB87["Block 87\n0x51b4b0\n0x51b4b8"]
    BB88["Block 88\n0x51b4bc\n0x51b4c0"]
    BB89["Block 89\n0x51b4c4\n0x51b4cc"]
    BB90["Block 90\n0x51b4d0\n0x51b4d4"]
    BB91["Block 91\n0x51b4d8\n0x51b4e0"]
    BB92["Block 92\n0x51b4e4\n0x51b4e8"]
    BB93["Block 93\n0x51b4ec\n0x51b4f4"]
    BB94["Block 94\n0x51b4f8\n0x51b4fc"]
    BB95["Block 95\n0x51b500\n0x51b508"]
    BB96["Block 96\n0x51b50c\n0x51b510"]
    BB97["Block 97\n0x51b514\n0x51b51c"]
    BB98["Block 98\n0x51b520\n0x51b524"]
    BB99["Block 99\n0x51b528\n0x51b530"]
    BB100["Block 100\n0x51b534\n0x51b538"]
    BB101["Block 101\n0x51b53c\n0x51b544"]
    BB102["Block 102\n0x51b548\n0x51b548"]
    BB103["Block 103\n0x51b550\n0x51b550"]
    BB104["Block 104\n0x51adc8\n0x51ae10"]
    BB105["Block 105\n0x51ae10\n0x51ae10"]
    BB106["Block 106\n0x51ae10\n0x51b6f8"]
    BB107["Block 107\n0x51abbc\n0x51abd8"]
    BB108["Block 108\n0x51abdc\n0x51abf0"]
    BB109["Block 109\n0x51b6dc\n0x51b6f8"]
    BB110["Block 110\n0x51abf4\n0x51abfc"]
    BB111["Block 111\n0x51ac00\n0x51ac34"]
    BB112["Block 112\n0x51ac6c\n0x51ac78"]
    BB113["Block 113\n0x51ac7c\n0x51aca0"]
    BB114["Block 114\n0x51aca4\n0x51acd8"]
    BB115["Block 115\n0x51acdc\n0x51ad14"]
    BB116["Block 116\n0x51ad18\n0x51ad28"]
    BB117["Block 117\n0x51ad2c\n0x51adac"]
    BB118["Block 118\n0x51adb0\n0x51b6f8"]
    BB119["Block 119\n0x51ab7c\n0x51b6f8"]
    BB120["Block 120\n0x51ab50\n0x51ab78"]
    BB121["Block 121\n0x51ab40\n0x51ab40"]
    BB122["Block 122\n0x51aa9c\n0x51aab4"]
    BB123["Block 123\n0x51aab8\n0x51aad4"]
    BB124["Block 124\n0x51aad8\n0x51aadc"]
    BB125["Block 125\n0x51aa54\n0x51aa6c"]
    BB126["Block 126\n0x51aa70\n0x51aa8c"]
    BB127["Block 127\n0x51aa90\n0x51aa98"]
    BB128["Block 128\n0x51aae0\n0x51aae4"]
    BB129["Block 129\n0x51aae8\n0x51aae8"]
    BB130["Block 130\n0x51aaec\n0x51ab1c"]
    BB131["Block 131\n0x51ab1c\n0x51ab1c"]
    BB132["Block 132\n0x51ab1c\n0x51ab3c"]
    BB133["Block 133\n0x51aa08\n0x51aa50"]
    BB134["Block 134\n0x51b308\n0x51b6f8"]
    BB135["Block 135\n0x51a9e0\n0x51aa04"]
    BB136["Block 136\n0x51a974\n0x51a98c"]
    BB137["Block 137\n0x51a990\n0x51a9ac"]
    BB138["Block 138\n0x51b420\n0x51b428"]
    BB139["Block 139\n0x51a9b0\n0x51a9c0"]
    BB140["Block 140\n0x51b428\n0x51b428"]
    BB141["Block 141\n0x51b42c\n0x51b6f8"]
    BB142["Block 142\n0x51a9c4\n0x51b6f8"]
    BB143["Block 143\n0x51a94c\n0x51a964"]
    BB144["Block 144\n0x51b6fc\n0x51b718"]
    BB145["Block 145\n0x51a968\n0x51a970"]
    BB146["Block 146\n0x51a900\n0x51a948"]
    BB147["Block 147\n0x51b554\n0x51b55c"]
    BB148["Block 148\n0x51a8c8\n0x51a8f4"]
    BB149["Block 149\n0x51a8f4\n0x51b6f8"]
    BB0 -->|"switch case"| BB148
    BB0 -->|"switch case"| BB146
    BB0 -->|"switch case"| BB143
    BB0 -->|"switch case"| BB136
    BB0 -->|"switch case"| BB135
    BB0 -->|"switch case"| BB133
    BB0 -->|"switch case"| BB125

---

[Next part →](CRunningScript_ProcessCommands1000To1099_0x51a780_2.md)