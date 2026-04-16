_Part 1 of 2_ | [Next part](CRunningScript_ProcessCommands1200To1299_0x51ccd0_2.md)

---

# Function: `ProcessCommands1200To1299`

> **Qualified Name:** `CRunningScript::ProcessCommands1200To1299`

| Property | Value |
| -------- | ----- |
| **Address** | `0x51ccd0` |
| **Signature** | `Int8 ProcessCommands1200To1299(CRunningScript * this, Int32 CurrCommand)` |
| **Return Type** | `typedef Int8 char` |
| **Namespace** | `CRunningScript` |
| **Class** | `CRunningScript` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1405 |
| **Body Range** | `0x51ccd0` .. `0x51e2c3` |

## Function Metadata

**Comment:**

script7.cpp:42
DWARF DIE: 6f5905
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Int8 ProcessCommands1200To1299(CRunningScript * this, Int32 CurrCommand)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x51ccd0
 * Qualified namespace: CRunningScript
 * Class / struct (namespace): CRunningScript
 * Signature: Int8 ProcessCommands1200To1299(CRunningScript * this, Int32 CurrCommand)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: LocateObjectCommand @ 0x32f920 | CRunningScript
 * CALLEE: ObjectInAreaCheckCommand @ 0x32d180 | CRunningScript
 * CALLEE: GetPointerToScriptVariable @ 0x329880 | CRunningScript
 * CALLEE: CollectParameters @ 0x324340 | CRunningScript
 * CALLEE: ModelForWeapon @ 0x324b60 | CPickups
 * CALLEE: FindNodePairClosestToCoors @ 0x3191d0 | CPathFind
 * CALLEE: FindNodeCoorsForScript @ 0x3269d0 | CPathFind
 * CALLEE: RemoveBuildingsNotInArea @ 0x319590 | CStreaming
 * CALLEE: RegisterScriptRoadBlock @ 0x3241a0 | CRoadBlocks
 * CALLEE: ClearScriptRoadBlocks @ 0x327e80 | CRoadBlocks
 * CALLEE: GetVehicleAppearance @ 0x324530 | CVehicle
 * CALLEE: FindGroundZForCoord @ 0x31ab70 | CWorld
 * CALLEE: CollectNextParameterWithoutIncreasingPC @ 0x31ecd0 | CRunningScript
 * CALLEE: GetActualBlipArrayIndex @ 0x31c8c0 | CRadar
 * CALLEE: SetShortRangeCoordBlip @ 0x322b40 | CRadar
 * CALLEE: SetBlipSprite @ 0x330170 | CRadar
 * CALLEE: FindNthNodeClosestToCoors @ 0x31b040 | CPathFind
 * CALLEE: RegisterCorona @ 0x32ba80 | CCoronas
 * CALLEE: BlowUpRCBuggy @ 0x31b480 | CPlayerInfo
 * CALLEE: SetCJMood @ 0x31fa90 | CAEPedSpeechAudioEntity
 * CALLEE: RequestCollision @ 0x31bb90 | CColStore
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleDuckToggle @ 0x324130 | CTaskSimpleDuckToggle
 * CALLEE: GivePedScriptedTask @ 0x31a0d0 | CRunningScript
 * CALLEE: ReadTextLabelFromScript @ 0x32ebd0 | CRunningScript
 * CALLEE: GetAnimationBlockIndex @ 0x31e940 | CAnimManager
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * CALLEE: AddToResourceManager @ 0x32bd90 | CScriptResourceManager
 * CALLEE: GetAnimationBlock @ 0x329840 | CAnimManager
 * CALLEE: RemoveFromResourceManager @ 0x32caf0 | CScriptResourceManager
 * CALLEE: SetMissionDoesntRequireModel @ 0x320d80 | CStreaming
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
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: /DWARF/pathfind.h/CNodeAddress
pack()
Structure CNodeAddress {
   0   UInt16   2   Region   ""
   2  | /DWARF/pathfind.h/CNodeAddress
pack()
Structure CNodeAddress {
   0   UInt16   2   Region   ""
   2   UInt16   2   Index   ""
}
Length: 4 Alignment: 2
 * TYPE: uint | uint
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: float | float
 * TYPE: long | long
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
 * TYPE: CRunningScript * | CRunningScript
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: byte | byte
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: CPlayerInfo * | CPlayerInfo
 * TYPE: Int32 * | Int32
 * TYPE: CTaskSimpleDuckToggle * | CTaskSimpleDuckToggle
 * TYPE: int | int
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: eVehicleAppearance | eVehicleAppearance
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: GxtChar * | GxtChar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* script7.cpp:42
   DWARF DIE: 6f5905
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Int8 ProcessCommands1200To1299(CRunningScript * this, Int32
   CurrCommand) */

Int8 __thiscall CRunningScript::ProcessCommands1200To1299(CRunningScript *this,Int32 CurrCommand)

{
  CSimpleTransform *pCVar1;
  uint uVar2;
  uint32 uVar3;
  uint uVar4;
  long lVar5;
  CVector2D GenerationCoors2;
  CVector2D HelperPoint2;
  CVector SearchCoors;
  CVector ArgCoors1;
  CVector2D ActivationAreaMin;
  CVector2D ActivationAreaMax;
  CVector ArgCoors2;
  CVector2D GenerationCoors1;
  CVector2D HelperPoint1;
  CPlayerInfo *pCVar6;
  byte LatestResult;
  Int8 IVar7;
  Bool8 BVar8;
  UInt16 UVar9;
  eVehicleAppearance eVar10;
  Int32 IVar11;
  CNodeAddress Node;
  int32 iVar12;
  uint32 uVar13;
  int iVar14;
  Int32 *pIVar15;
  CTaskSimpleDuckToggle *this_00;
  CAnimBlock *pCVar16;
  CPed *pCVar17;
  CTaskComplexUseSwatRope *this_01;
  CTaskSimpleStandStill *this_02;
  GxtChar *pHelpMsg;
  CAutomobile *pCVar18;
  UInt8 UVar19;
  Int16 IVar20;
  CEntity *pEnt;
  Char *in_x4;
  StorageType *pauVar21;
  uint8 *puVar22;
  CVehiclePool **ppCVar23;
  CMatrix *pCVar24;
  StorageType *pauVar25;
  Int32 IVar26;
  undefined8 uVar27;
  ulong uVar28;
  long lVar29;
  StorageType *pauVar30;
  ulong uVar31;
  long lVar32;
  CPedIntelligence *pCVar33;
  undefined4 uVar34;
  float fVar35;
  undefined4 uVar36;
  undefined4 uVar37;
  undefined4 uVar38;
  float fVar39;
  float fVar40;
  CVector vecPosition;
  CVector SearchCoors_00;
  CVector CVar41;
  float local_a4;
  CNodeAddress local_a0;
  CNodeAddress local_9c;
  RwV3d local_98;
  RwV3d local_88;
  Char aCStack_74 [12];
  long local_68;
  
                    /* Unresolved local var: Char[10] TextLabel@[DW_OP_fbreg: -100]
                       Unresolved local var: Char[16] AnimBlockName@[DW_OP_breg31(sp): +104]
                       Unresolved local var: Int32 * pGlobalVar@[???]
                       Unresolved local var: CPed * pPed@[???]
                       Unresolved local var: Int32 AmmoTotal@[???]
                       Unresolved local var: float NewY@[???]
                       Unresolved local var: float NewZ@[???]
                       Unresolved local var: float Orientation@[???]
                       Unresolved local var: CNodeAddress Node2@[???]
                       Unresolved local var: CNodeAddress Node1@[???]
                       Unresolved local var: Bool8 LatestCmpFlagResult@[???]
                       Unresolved local var: float CarSpeed@[???]
                       Unresolved local var: float FirstX@[???]
                       Unresolved local var: float FirstY@[???]
                       Unresolved local var: float FirstZ@[???]
                       Unresolved local var: float SecondX@[???]
                       Unresolved local var: float SecondY@[???]
                       Unresolved local var: float SecondZ@[???]
                       Unresolved local var: Int32 BlipIndex@[???]
                       Unresolved local var: int32 AnimBlockIndex@[???]
                       Unresolved local var: CAnimBlock * pAnimBlock@[???]
                       Unresolved local var: float MinX@[???]
                       Unresolved local var: float MinY@[???]
                       Unresolved local var: float MaxX@[???]
                       Unresolved local var: float MaxY@[???]
                       Unresolved local var: float Generate1X@[???]
                       Unresolved local var: float Generate1Y@[???]
                       Unresolved local var: float Generate2X@[???]
                       Unresolved local var: CVector TempCoors@[???]
                       Unresolved local var: float temp_float@[???]
                       Unresolved local var: GxtChar * pString@[???]
                       Unresolved local var: float fMinHeightAboveTerrain@[???]
                       Unresolved local var: float fLowestFlightHeight@[???]
                       Unresolved local var: float HeadingLimit@[???]
                       Unresolved local var: CObject * pObj@[???]
                       Unresolved local var: CVehicle * pVehicle@[???]
                       Unresolved local var: float NewX@[???]
                       Unresolved local var: CPlayerInfo * pPlayer@[???]
                       Unresolved local var: CVector NewCoors@[???]
                       Unresolved local var: float Generate2Y@[???]
                       Unresolved local var: CBaseModelInfo * pBaseInfo@[???]
                       Unresolved local var: Int32 * pLocalVar@[???]
                       Unresolved local var: Int32 ActualIndex@[???]
                       Unresolved local var: CNodeAddress ResultNode@[???] */
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
                    /* Begin: inline void CNodeAddress(CNodeAddress * this)
                       Begin: inline void SetEmpty(CNodeAddress * this) */
  local_9c.Region = 0xffff;
  local_a0.Region = 0xffff;
  IVar7 = '\0';
  switch(CurrCommand) {
  case 0x4b0:
    UVar19 = '\x02';
    goto LAB_0051cd54;
  case 0x4b1:
    UVar19 = '\x01';
LAB_0051cd54:
    pIVar15 = GetPointerToScriptVariable(this,UVar19);
    CollectParameters(this,1);
    IVar11 = *pIVar15;
    IVar26 = ScriptParams[0];
LAB_0051cdbc:
    LatestResult = IVar26 < IVar11;
    goto LAB_0051dbc4;
  case 0x4b2:
    CollectParameters(this,1);
    UVar19 = '\x02';
    goto LAB_0051cda4;
  case 0x4b3:
    CollectParameters(this,1);
    UVar19 = '\x01';
LAB_0051cda4:
    pIVar15 = GetPointerToScriptVariable(this,UVar19);
    IVar11 = ScriptParams[0];
    IVar26 = *pIVar15;
    goto LAB_0051cdbc;
  case 0x4b4:
    UVar19 = '\x02';
    goto LAB_0051cdd4;
  case 0x4b5:
    UVar19 = '\x01';
LAB_0051cdd4:
    pIVar15 = GetPointerToScriptVariable(this,UVar19);
    CollectParameters(this,1);
    IVar11 = *pIVar15;
    IVar26 = ScriptParams[0];
LAB_0051ce3c:
    LatestResult = IVar26 <= IVar11;
    goto LAB_0051dbc4;
  case 0x4b6:
    CollectParameters(this,1);
    UVar19 = '\x02';
    goto LAB_0051ce24;
  case 0x4b7:
    CollectParameters(this,1);
    UVar19 = '\x01';
LAB_0051ce24:
    pIVar15 = GetPointerToScriptVariable(this,UVar19);
    IVar11 = ScriptParams[0];
    IVar26 = *pIVar15;
    goto LAB_0051ce3c;
  case 0x4b8:
    CollectParameters(this,2);
                    /* Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
    uVar4 = (uint)ScriptParams[0] >> 8;
    ScriptParams[0] =
         *(Int32 *)(CPools::ms_pPedPool->m_aStorage[uVar4] + (long)ScriptParams[1] * 0x20 + 0x710);
    ScriptParams[1] =
         *(Int32 *)(CPools::ms_pPedPool->m_aStorage[uVar4] + (long)ScriptParams[1] * 0x20 + 0x71c);
    ScriptParams[2] = CPickups::ModelForWeapon(ScriptParams[0]);
    goto LAB_0051e000;
  case 0x4b9:
    CollectParameters(this,5);
    SearchCoors.super_RwV3d.y = (RwReal)ScriptParams[1];
    SearchCoors.super_RwV3d.x = (RwReal)ScriptParams[0];
    SearchCoors.super_RwV3d.z = (RwReal)ScriptParams[2];
    CPathFind::FindNodePairClosestToCoors
              (&ThePaths,SearchCoors,'\0',&local_9c,&local_a0,&local_a4,(float)ScriptParams[3],
               (float)ScriptParams[4],true,true,false);
    if (local_9c.Region == 0xffff) {
      LatestResult = false;
      ScriptParams[6] = 0;
      ScriptParams[2] = 0;
      ScriptParams[3] = 0;
      ScriptParams[4] = 0;
      ScriptParams[5] = 0;
      ScriptParams[0] = 0;
      ScriptParams[1] = 0;
    }
    else {
                    /* Begin: lexical_block_5 - Disjoint
                       Unresolved local var: CVector Temp@[???]
                       Unresolved local var: bool bSuccess@[???] */
      CVar41 = CPathFind::FindNodeCoorsForScript(&ThePaths,local_9c,(bool *)0x0);
      ScriptParams[2] = (Int32)CVar41.super_RwV3d.z;
      ScriptParams[1] = (Int32)CVar41.super_RwV3d.y;
      ScriptParams[0] = (Int32)CVar41.super_RwV3d.x;
      CVar41 = CPathFind::FindNodeCoorsForScript(&ThePaths,local_a0,(bool *)&local_88);
      ScriptParams[5] = (Int32)CVar41.super_RwV3d.z;
      ScriptParams[4] = (Int32)CVar41.super_RwV3d.y;
      ScriptParams[3] = (Int32)CVar41.super_RwV3d.x;
      ScriptParams[6] = (Int32)local_a4;
      if (local_88.x._0_1_ == '\0') {
        ScriptParams[2] = 0;
        ScriptParams[3] = 0;
        ScriptParams[4] = 0;
        ScriptParams[5] = 0;
        ScriptParams[0] = 0;
        ScriptParams[1] = 0;
        ScriptParams[6] = (Int32)0.0;
      }
      LatestResult = local_88.x._0_1_ != '\0';
    }
    IVar20 = 7;
    goto LAB_0051e290;
  case 0x4ba:
    CollectParameters(this,2);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
    pauVar30 = CPools::ms_pVehiclePool->m_aStorage;
    uVar4 = (uint)ScriptParams[0] >> 8;
    lVar29 = *(long *)(pauVar30[uVar4] + 0x18);
    fVar35 = (float)ScriptParams[1] / 60.0;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    fVar39 = *(float *)(lVar29 + 0x14);
    fVar40 = *(float *)(lVar29 + 0x18);
    lVar32 = *(long *)(pauVar30[uVar4] + 0x4a8);
    *(float *)(pauVar30[uVar4] + 0x68) = fVar35 * *(float *)(lVar29 + 0x10);
    *(float *)(pauVar30[uVar4] + 0x6c) = fVar35 * fVar39;
    *(float *)(pauVar30[uVar4] + 0x70) = fVar35 * fVar40;
                    /* Begin: inline int32 GetBaseVehicleType(CVehicle * this) */
    if (((*(byte *)(lVar32 + 0xcf) >> 1 & 1) != 0) && (*(int *)(pauVar30[uVar4] + 0x734) == 0)) {
      IVar7 = '\0';
      pauVar30 = pauVar30 + uVar4;
      *(uint8 *)((long)pauVar30 + 0xa68) = 0xae;
      *(uint8 *)((long)pauVar30 + 0xa69) = 'G';
      *(uint8 *)((long)pauVar30 + 0xa6a) = 'a';
      *(uint8 *)((long)pauVar30 + 0xa6b) = '>';
      goto switchD_0051cd2c_caseD_4bc;
    }
    break;
  case 0x4bb:
    CollectParameters(this,1);
    CGame::currArea = ScriptParams[0];
    CStreaming::RemoveBuildingsNotInArea(ScriptParams[0]);
    break;
  case 0x4bc:
  case 0x4be:
  case 0x4bf:
  case 0x4c7:
  case 0x4f5:
  case 0x507:
  case 0x50b:
  case 0x513:
    goto switchD_0051cd2c_caseD_4bc;
  case 0x4bd:
    CollectParameters(this,2);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    pauVar30 = CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8);
    uVar28 = *(ulong *)(*pauVar30 + 0x568) & 0xfffffffff7ffffff;
    uVar31 = *(ulong *)(*pauVar30 + 0x568) | 0x8000000;
    goto LAB_0051d69c;
  case 0x4c0:
                    /* Begin: lexical_block_13
                       Unresolved local var: bool bGangRoadBlock@[???] */
    CollectParameters(this,7);
    ArgCoors1.super_RwV3d.y = (RwReal)ScriptParams[1];
    ArgCoors1.super_RwV3d.x = (RwReal)ScriptParams[0];
    ArgCoors1.super_RwV3d.z = (RwReal)ScriptParams[2];
    ArgCoors2.super_RwV3d.y = (RwReal)ScriptParams[4];
    ArgCoors2.super_RwV3d.x = (RwReal)ScriptParams[3];
    ArgCoors2.super_RwV3d.z = (RwReal)ScriptParams[5];
    CRoadBlocks::RegisterScriptRoadBlock(ArgCoors1,ArgCoors2,ScriptParams[6] != 0);
    break;
  case 0x4c1:
    CRoadBlocks::ClearScriptRoadBlocks();
    break;
  default:
    IVar7 = -1;
    goto switchD_0051cd2c_caseD_4bc;
  case 0x4c4:
    CollectParameters(this,4);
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
    local_98.y = (RwReal)ScriptParams[2];
    local_98.x = (RwReal)ScriptParams[1];
    local_98.z = (RwReal)ScriptParams[3];
    CVar41 = Multiply3x3(*(CMatrix **)(*pauVar21 + 0x18),(CVector *)&local_98);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    puVar22 = *pauVar21 + 8;
    if (*(long *)(*pauVar21 + 0x18) != 0) {
      puVar22 = (uint8 *)(*(long *)(*pauVar21 + 0x18) + 0x30);
    }
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    ScriptParams[0] = (Int32)(*(float *)puVar22 + CVar41.super_RwV3d.x);
    ScriptParams[1] = (Int32)(CVar41.super_RwV3d.y + *(float *)(puVar22 + 4));
    ScriptParams[2] = (Int32)(CVar41.super_RwV3d.z + *(float *)(puVar22 + 8));
LAB_0051e000:
    IVar20 = 3;
LAB_0051e004:
    StoreParameters(this,IVar20);
    break;
  case 0x4c5:
    CollectParameters(this,1);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((-1 < ScriptParams[0]) &&
       ((uVar4 = (uint)ScriptParams[0] >> 8,
        (uint)CPools::ms_pPedPool->m_aFlags[uVar4] == (ScriptParams[0] & 0xffU) &&
        (pauVar21 = CPools::ms_pPedPool->m_aStorage, pauVar21 + uVar4 != (StorageType *)0x0)))) {
      uVar31 = *(ulong *)(pauVar21[uVar4] + 0x584);
      if ((uVar31 >> 0x32 & 1) != 0) {
        uVar27 = *(undefined8 *)(pauVar21[uVar4] + 0x58c);
        *(ulong *)(pauVar21[uVar4] + 0x584) = uVar31 & 0xfffbffffffffffff;
        *(undefined8 *)(pauVar21[uVar4] + 0x58c) = uVar27;
        goto LAB_0051d1bc;
      }
    }
LAB_0051d808:
    LatestResult = 0;
    goto LAB_0051dbc4;
  case 0x4c8:
    CollectParameters(this,1);
                    /* Begin: inline CPedPool * GetPedPool(void) */
    pauVar21 = CPools::ms_pPedPool->m_aStorage;
    uVar4 = (uint)ScriptParams[0] >> 8;
    if (((pauVar21[uVar4][0x585] & 1) == 0) ||
       ((eVar10 = CVehicle::GetVehicleAppearance(*(CVehicle **)(pauVar21[uVar4] + 0x708)),
        eVar10 != APR_PLANE &&
        (eVar10 = CVehicle::GetVehicleAppearance(*(CVehicle **)(pauVar21[uVar4] + 0x708)),
        eVar10 != APR_HELI)))) goto LAB_0051d808;
LAB_0051d1bc:
    LatestResult = 1;
    goto LAB_0051dbc4;
  case 0x4ce:
    CollectParameters(this,4);
    vecPosition.super_RwV3d.y = (RwReal)ScriptParams[1];
    vecPosition.super_RwV3d.x = (RwReal)ScriptParams[0];
    fVar35 = (float)ScriptParams[2];
    if ((float)ScriptParams[2] <= -100.0) {
      fVar35 = CWorld::FindGroundZForCoord((float)ScriptParams[0],(float)ScriptParams[1]);
    }
    IVar11 = CollectNextParameterWithoutIncreasingPC(this);
    CRadar::GetActualBlipArrayIndex(IVar11);
    vecPosition.super_RwV3d.z = fVar35;
    iVar12 = CRadar::SetShortRangeCoordBlip
                       ((CRadar *)0x4,BLIPTYPE_CONTACT,vecPosition,3,(int)this + 0x10,in_x4);
    CRadar::SetBlipSprite(iVar12,ScriptParams[3]);
    IVar20 = 1;
    ScriptParams[0] = iVar12;
    goto LAB_0051e004;
  case 0x4d0:
    CollectParameters(this,2);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pCVar18 = (CAutomobile *)0x0;
    }
    else {
      pCVar18 = (CAutomobile *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    for (local_a4 = (((float)ScriptParams[1] + 90.0) * 3.1415927) / 180.0; local_a4 < 0.0;
        local_a4 = local_a4 + 6.2831855) {
    }
    for (; 6.2831855 < local_a4; local_a4 = local_a4 + -6.2831855) {
    }
    CAutomobile::SetHeliOrientation(pCVar18,local_a4);
    break;
  case 0x4d1:
    CollectParameters(this,1);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pCVar18 = (CAutomobile *)0x0;
    }
    else {
      pCVar18 = (CAutomobile *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    CAutomobile::ClearHeliOrientation(pCVar18);
    break;
  case 0x4d2:
    CollectParameters(this,6);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pCVar18 = (CAutomobile *)0x0;
    }
    else {
      pCVar18 = (CAutomobile *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    CAutomobile::TellPlaneToGoToCoors
              (pCVar18,(float)ScriptParams[1],(float)ScriptParams[2],(float)ScriptParams[3],
               (float)ScriptParams[4],(float)ScriptParams[5]);
    break;
  case 0x4d3:
                    /* Begin: lexical_block_26 - Disjoint
                       Unresolved local var: bool bSuccess@[???]
                       Unresolved local var: CVector Temp@[???] */
    CollectParameters(this,4);
    SearchCoors_00.super_RwV3d.y = (RwReal)ScriptParams[1];
    SearchCoors_00.super_RwV3d.x = (RwReal)ScriptParams[0];
    fVar35 = (float)ScriptParams[2];
    if ((float)ScriptParams[2] <= -100.0) {
      fVar35 = CWorld::FindGroundZForCoord((float)ScriptParams[0],(float)ScriptParams[1]);
    }
    SearchCoors_00.super_RwV3d.z = fVar35;
    Node = CPathFind::FindNthNodeClosestToCoors
                     (&ThePaths,SearchCoors_00,'\0',999999.9,false,true,ScriptParams[3] + -1,false,
                      false,(CNodeAddress *)0x0);
    CVar41 = CPathFind::FindNodeCoorsForScript(&ThePaths,Node,(bool *)&local_88);
    ScriptParams[2] = (Int32)CVar41.super_RwV3d.z;
    ScriptParams[1] = (Int32)CVar41.super_RwV3d.y;
    ScriptParams[0] = (Int32)CVar41.super_RwV3d.x;
    if (local_88.x._0_1_ == '\0') {
      ScriptParams[0] = 0;
      ScriptParams[1] = 0;
      ScriptParams[2] = 0;
    }
    LatestResult = local_88.x._0_1_ != '\0';
    IVar20 = 3;
LAB_0051e290:
    StoreParameters(this,IVar20);
    goto LAB_0051dbc4;
  case 0x4d5:
    CollectParameters(this,9);
    local_88.y = (RwReal)ScriptParams[1];
    local_88.x = (RwReal)ScriptParams[0];
    local_88.z = (RwReal)ScriptParams[2];
    if ((float)ScriptParams[2] <= -100.0) {
      local_88.z = CWorld::FindGroundZForCoord((float)ScriptParams[0],(float)ScriptParams[1]);
    }
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    CCoronas::RegisterCorona
              ((u_native)(this->PCPointer + (long)this),(CEntity *)0x0,(UInt8)ScriptParams[6],
               (UInt8)ScriptParams[7],(UInt8)ScriptParams[8],0xff,(CVector *)&local_88,
               (float)ScriptParams[3],150.0,(UInt8)ScriptParams[4],(UInt8)ScriptParams[5],'\x01',
               '\0','\0',0.0,false,0.2,false,15.0,false,false);
    break;
  case 0x4d6:
    CollectParameters(this,1);
    IVar7 = '\0';
    CVehicle::bDisableRemoteDetonationOnContact = ScriptParams[0] == 0;
    goto switchD_0051cd2c_caseD_4bc;
  case 0x4d7:
    CollectParameters(this,2);
                    /* Begin: inline CPedPool * GetPedPool(void) */
    IVar7 = '\0';
    uVar2 = *(uint *)(CPools::ms_pPedPool->m_aStorage[(uint)ScriptParams[0] >> 8] + 100);
    uVar4 = uVar2 | 0x2000;
    if (ScriptParams[1] == 0) {
      uVar4 = uVar2 & 0xffffdfff;
    }
    *(uint *)(CPools::ms_pPedPool->m_aStorage[(uint)ScriptParams[0] >> 8] + 100) = uVar4;
    goto switchD_0051cd2c_caseD_4bc;
  case 0x4d8:
    CollectParameters(this,2);
                    /* Begin: inline CPedPool * GetPedPool(void) */
    IVar7 = '\0';
    puVar22 = CPools::ms_pPedPool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x584;
    uVar28 = *(ulong *)puVar22;
    uVar31 = uVar28 | 0x10000000000000;
    if (ScriptParams[1] == 0) {
      uVar31 = uVar28 & 0xffefffffffffffff;
    }
    *(ulong *)puVar22 = uVar31;
    goto switchD_0051cd2c_caseD_4bc;
  case 0x4d9:
    CollectParameters(this,2);
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
    IVar7 = '\0';
                    /* Begin: inline void SetUsesCollisionRecords(CPhysical * this, bool
                       bUsesCollRecords) */
    puVar22 = CPools::ms_pObjectPool->m_aStorage[(uint)ScriptParams[0] >> 8] + 100;
    if (ScriptParams[1] == 0) {
      *(uint *)puVar22 = *(uint *)puVar22 & 0xefffffff;
    }
    else {
                    /* Begin: inline void SetUsesCollisionRecords(CPhysical * this, bool
                       bUsesCollRecords) */
      *(uint *)puVar22 = *(uint *)puVar22 | 0x10000000;
    }
    goto switchD_0051cd2c_caseD_4bc;
  case 0x4da:
    CollectParameters(this,1);
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
    LatestResult = CPools::ms_pObjectPool->m_aStorage[(uint)ScriptParams[0] >> 8][0xe9] != '\0';
    goto LAB_0051dbc4;
  case 0x4db:
    CPlayerInfo::BlowUpRCBuggy(CWorld::Players + CWorld::PlayerInFocus,false);
    break;
  case 0x4dd:
    CollectParameters(this,1);
                    /* Begin: inline CPedPool * GetPedPool(void) */
    ScriptParams[0] =
         (Int32)*(float *)(CPools::ms_pPedPool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x6b4);
    goto LAB_0051df18;
  case 0x4df:
    CollectParameters(this,2);
    pauVar30 = CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8);
    uVar28 = *(ulong *)(*pauVar30 + 0x568) & 0xffffffffefffffff;
    uVar31 = *(ulong *)(*pauVar30 + 0x568) | 0x10000000;
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
LAB_0051d69c:
    IVar7 = '\0';
    if (ScriptParams[1] == 0) {
      uVar31 = uVar28;
    }
    *(ulong *)(*pauVar30 + 0x568) = uVar31;
    goto switchD_0051cd2c_caseD_4bc;
  case 0x4e0:
    CollectParameters(this,2);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    IVar7 = '\0';
    CPools::ms_pVehiclePool->m_aStorage[(uint)ScriptParams[0] >> 8][0x50d] = (uint8)ScriptParams[1];
    goto switchD_0051cd2c_caseD_4bc;
  case 0x4e1:
    CollectParameters(this,1);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pCVar18 = (CAutomobile *)0x0;
    }
    else {
      pCVar18 = (CAutomobile *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    CAutomobile::PopBoot(pCVar18);
    break;
  case 0x4e2:
    CollectParameters(this,2);
    break;
  case 0x4e3:
    CollectParameters(this,3);
    CAEPedSpeechAudioEntity::SetCJMood((Int16)ScriptParams[1],ScriptParams[2],-1,-1,-1);
    break;
  case 0x4e4:
    CollectParameters(this,2);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_88.z = 0.0;
    local_88.y = (RwReal)ScriptParams[1];
    local_88.x = (RwReal)ScriptParams[0];
    CColStore::RequestCollision((CVector *)&local_88,CGame::currArea);
    break;
  case 0x4e5:
  case 0x4e6:
    LocateObjectCommand(this,CurrCommand);
    break;
  case 0x4e7:
    CollectParameters(this,1);
                    /* Begin: inline CObject * GetAt(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
    if (((ScriptParams[0] < 0) ||
        (uVar4 = (uint)ScriptParams[0] >> 8,
        (uint)CPools::ms_pObjectPool->m_aFlags[uVar4] != (ScriptParams[0] & 0xffU))) ||
       (CPools::ms_pObjectPool->m_aStorage + uVar4 == (StorageType *)0x0)) goto LAB_0051d808;
    LatestResult = (byte)((uint)*(undefined4 *)(CPools::ms_pObjectPool->m_aStorage[uVar4] + 100) >>
                         8) & 1;
    goto LAB_0051dbc4;
  case 0x4e9:
  case 0x4ea:
    ObjectInAreaCheckCommand(this,CurrCommand);
    break;
  case 0x4eb:
                    /* Begin: lexical_block_49
                       Unresolved local var: CTask * pTask@[???] */
    CollectParameters(this,2);
    this_00 = CTask::operator_new(0x18);
    CTaskSimpleDuckToggle::CTaskSimpleDuckToggle(this_00,ScriptParams[1]);
    GivePedScriptedTask(this,ScriptParams[0],(CTask *)this_00,0x4eb);
    break;
  case 0x4ed:
    ReadTextLabelFromScript(this,(Char *)&local_88,'\x10');
    iVar12 = CAnimManager::GetAnimationBlockIndex((char *)&local_88);
                    /* Begin: inline void RequestAnimations(int32 index, int32 flags) */
    CStreaming::RequestModel(iVar12 + 0x63e7,4);
    CScriptResourceManager::AddToResourceManager(&CTheScripts::ScriptResourceManager,iVar12,1,this);
    break;
  case 0x4ee:
    ReadTextLabelFromScript(this,(Char *)&local_88,'\x10');
    pCVar16 = CAnimManager::GetAnimationBlock((char *)&local_88);
    LatestResult = pCVar16->m_loaded;
    goto LAB_0051dbc4;
  case 0x4ef:
    ReadTextLabelFromScript(this,(Char *)&local_88,'\x10');
    iVar12 = CAnimManager::GetAnimationBlockIndex((char *)&local_88);
    if ((iVar12 != -1) &&
       (BVar8 = CScriptResourceManager::RemoveFromResourceManager
                          (&CTheScripts::ScriptResourceManager,iVar12,1,this), BVar8 != '\0')) {
                    /* Begin: inline void SetMissionDoesntRequireAnimations(int32 index) */
      CStreaming::SetMissionDoesntRequireModel(iVar12 + 0x63e7);
    }
    break;
  case 0x4f0:
    CollectParameters(this,1);
                    /* Begin: inline CPedPool * GetPedPool(void) */
    lVar29 = 0x9c8;
    ppCVar23 = (CVehiclePool **)&CPools::ms_pPedPool;
    goto LAB_0051d948;
  case 0x4f1:
    CollectParameters(this,1);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    ppCVar23 = &CPools::ms_pVehiclePool;
    lVar29 = 0xc68;
LAB_0051d948:
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
    LatestResult = (byte)(*(uint *)(*(*ppCVar23)->m_aStorage +
                                   (ulong)((uint)ScriptParams[0] >> 8) * lVar29 + 0x28) >> 0x12) & 1
    ;
    goto LAB_0051dbc4;
  case 0x4f4:
    CollectParameters(this,8);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)
       )) {
      pCVar17 = (CPed *)0x0;
      if (-1 < ScriptParams[1]) goto LAB_0051e0fc;
LAB_0051e1a0:
      pEnt = (CEntity *)0x0;
    }
    else {
      pCVar17 = (CPed *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
                    /* Begin: inline CObject * GetAt(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
      if (ScriptParams[1] < 0) goto LAB_0051e1a0;
LAB_0051e0fc:
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
      if ((uint)CPools::ms_pObjectPool->m_aFlags[(uint)ScriptParams[1] >> 8] !=
          (ScriptParams[1] & 0xffU)) goto LAB_0051e1a0;
      pEnt = (CEntity *)(CPools::ms_pObjectPool->m_aStorage + ((uint)ScriptParams[1] >> 8));
    }
    CVar41.super_RwV3d.y = (RwReal)ScriptParams[3];
    CVar41.super_RwV3d.x = (RwReal)ScriptParams[2];
    CVar41.super_RwV3d.z = (RwReal)ScriptParams[4];
    CPed::AttachPedToEntity
              (pCVar17,pEnt,CVar41,(uint16)ScriptParams[5],
               ((float)ScriptParams[6] * 3.1415927) / 180.0,ScriptParams[7]);
    break;
  case 0x4f7:
                    /* Begin: lexical_block_58
                       Unresolved local var: UInt16 VarIndex@[???] */
    UVar9 = GetIndexOfGlobalVariable(this);
    CollectParameters(this,2);
    ReadTextLabelFromScript(this,aCStack_74,'\b');
    CText::Get(&TheText,(char *)aCStack_74);
    COnscreenTimer::AddCounter
              (&CUserDisplay::OnscnTimer,(uint)UVar9,(UInt16)ScriptParams[0],aCStack_74,
               (short)ScriptParams[1] - 1);
    break;
  case 0x4f8:
    CollectParameters(this,0xd);
    ActivationAreaMin.y = (float)ScriptParams[2];
    ActivationAreaMin.x = (float)ScriptParams[1];
    ActivationAreaMax.y = (float)ScriptParams[4];
    ActivationAreaMax.x = (float)ScriptParams[3];
    GenerationCoors1.y = (float)ScriptParams[6];
    GenerationCoors1.x = (float)ScriptParams[5];
    HelperPoint1.y = (float)ScriptParams[8];
    HelperPoint1.x = (float)ScriptParams[7];
    GenerationCoors2.y = (float)ScriptParams._40_8_;
    GenerationCoors2.x = (float)ScriptParams[9];
    HelperPoint2.y = (float)ScriptParams[0xc];
    HelperPoint2.x = SUB84(ScriptParams._40_8_,4);
    CSetPieces::AddOne((UInt8)ScriptParams[0],ActivationAreaMin,ActivationAreaMax,GenerationCoors1,
                       HelperPoint1,GenerationCoors2,HelperPoint2);
    break;
  case 0x4f9:
    CollectParameters(this,2);
    CTimeCycle::StartExtraColour(ScriptParams[0] + -1,ScriptParams[1] != 0);
    break;
  case 0x4fa:
    CollectParameters(this,1);
    CTimeCycle::StopExtraColour(ScriptParams[0] != 0);
    break;
  case 0x4fc:
    CollectParameters(this,1);
    lVar29 = (long)ScriptParams[0];
    pCVar6 = CWorld::Players + lVar29;
    uVar37 = CWorld::Players[lVar29].nBestBikeWheelieTimeMs;
    uVar38 = CWorld::Players[lVar29].fBestBikeWheelieDistM;
    uVar34 = pCVar6->nBestCarTwoWheelsTimeMs;
    uVar36 = pCVar6->fBestCarTwoWheelsDistM;
    ScriptParams[4] = CWorld::Players[lVar29].nBestBikeStoppieTimeMs;
    ScriptParams[5] = (Int32)CWorld::Players[lVar29].fBestBikeStoppieDistM;
    ScriptParams[0] = uVar34;
    ScriptParams[1] = uVar36;
    ScriptParams[2] = uVar37;
    ScriptParams[3] = uVar38;
    StoreParameters(this,6);
    IVar7 = '\0';
    CWorld::Players[lVar29].nBestBikeStoppieTimeMs = 0;
    CWorld::Players[lVar29].fBestBikeStoppieDistM = 0.0;
    CWorld::Players[lVar29].nBestBikeWheelieTimeMs = 0;
    CWorld::Players[lVar29].fBestBikeWheelieDistM = 0.0;
    pCVar6->nBestCarTwoWheelsTimeMs = 0;
    pCVar6->fBestCarTwoWheelsDistM = 0.0;
    goto switchD_0051cd2c_caseD_4bc;
  case 0x4fe:
    CollectParameters(this,2);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pauVar30 = (StorageType *)0x0;
    }
    else {
      pauVar30 = CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8);
    }
    if (*(int *)(*pauVar30 + 0x734) == 9) {
      if (ScriptParams[1] == 2) {
        ScriptParams[1] = 0;
      }
      else if (ScriptParams[1] == 3) {
        ScriptParams[1] = 1;
      }
      (**(code **)(*(long *)*pauVar30 + 0x168))(pauVar30,ScriptParams[1],1);
    }
    else {
      (**(code **)(*(long *)*pauVar30 + 0x168))(pauVar30,ScriptParams[1],1);
    }
    break;
  case 0x500:
                    /* Begin: lexical_block_61
                       Unresolved local var: Char[16] TextureName@[DW_OP_breg31(sp): +104]
                       Unresolved local var: uint32 texKey@[???]
                       Unresolved local var: int32 clothesId@[???] */
    CollectParameters(this,2);
                    /* Begin: inline uint32 GetTexture(CPedClothesDesc * this, int32 tex) */
    uVar3 = (CWorld::Players[ScriptParams[0]].PlayerPedData.m_pClothes)->texturesKeyArray
            [ScriptParams[1]];
    ReadTextLabelFromScript(this,(Char *)&local_88,'\x10');
    uVar13 = CKeyGen::GetUppercaseKey((char *)&local_88);
    LatestResult = uVar3 == uVar13;
LAB_0051dbc4:
    UpdateCompareFlag(this,LatestResult);
    break;
  case 0x501:
    CollectParameters(this,2);
    IVar7 = '\0';
    *(bool *)((long)ScriptParams[0] * 0x1d8 + 0xcdc8c7) = ScriptParams[1] != 0;
    goto switchD_0051cd2c_caseD_4bc;
  case 0x503:
                    /* Begin: lexical_block_62
                       Unresolved local var: int iPedType@[???]
                       Unresolved local var: int iModelIndex@[???]
                       Unresolved local var: CVector vRopePos@[???]
                       Unresolved local var: int iRopeID@[???]
                       Unresolved local var: CTask * pTask@[???]
                       Unresolved local var: int iVacantSlot@[???] */
    CollectParameters(this,5);
    IVar26 = ScriptParams[1];
    IVar11 = ScriptParams[0];
    local_88.y = (RwReal)ScriptParams[3];
    local_88.x = (RwReal)ScriptParams[2];
    local_88.z = (RwReal)ScriptParams[4];
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    iVar14 = CRopes::CreateRopeForSwatPed((CVector *)&local_88);
    pCVar17 = CPopulation::AddPed(IVar11,IVar26,(CVector *)&local_88,true);
    this_01 = CTask::operator_new(0x30);
    CTaskComplexUseSwatRope::CTaskComplexUseSwatRope(this_01,iVar14);
                    /* Begin: inline void AddTaskPrimary(CPedIntelligence * this, CTask * pTask,
                       bool bForce) */
    CTaskManager::SetTask(&pCVar17->m_pPedIntelligence->m_taskManager,(CTask *)this_01,3,false);
    iVar14 = CPedScriptedTaskRecord::GetVacantSlot();
    CPedScriptedTaskRecordData::Set
              (CPedScriptedTaskRecord::ms_scriptedTasks + iVar14,pCVar17,0x503,(CTask *)this_01);
    CPed::SetCharCreatedBy(pCVar17,'\x02');
    *(ulong *)&pCVar17->m_nPedFlags = *(ulong *)&pCVar17->m_nPedFlags & 0xffffffff7fffffff;
    pCVar33 = pCVar17->m_pPedIntelligence;
    this_02 = CTask::operator_new(0x28);
    CTaskSimpleStandStill::CTaskSimpleStandStill(this_02,999999,true,false,8.0);
                    /* Begin: inline void AddTaskDefault(CPedIntelligence * this, CTask * pTask,
                       bool bForce) */
    CTaskManager::SetTask(&pCVar33->m_taskManager,(CTask *)this_02,4,false);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar24 = (pCVar17->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(pCVar17->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar24 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar24->tx;
    }
    local_98.z = (pCVar1->m_translate).super_RwV3d.z;
    local_98.x = (pCVar1->m_translate).super_RwV3d.x;
    local_98.y = (pCVar1->m_translate).super_RwV3d.y;
    CTheScripts::ClearSpaceForMissionEntity((CVector *)&local_98,(CEntity *)pCVar17);
    if (this->IsThisAMissionScript != '\0') {
      (pCVar17->super_CPhysical).super_CEntity.m_nFlags =
           (CFlags)((ulong)(pCVar17->super_CPhysical).super_CEntity.m_nFlags | 0x40000);
    }
                    /* Begin: inline CPedPool * GetPedPool(void) */
    CPopulation::ms_nTotalMissionPeds = CPopulation::ms_nTotalMissionPeds + 1;
                    /* Begin: inline int32 GetIndex(CPool<CPed,_CCopPed> * this, CPed * pT)
                       Unresolved local var: int32 index@[???] */
    iVar14 = (int)((long)pCVar17 - (long)CPools::ms_pPedPool->m_aStorage >> 3);
    ScriptParams[0] = (uint)CPools::ms_pPedPool->m_aFlags[iVar14 * 0x39409d09] | iVar14 * 0x409d0900
    ;
    StoreParameters(this,1);
    if (this->IsThisAMissionScript != '\0') {
      CMissionCleanup::AddEntityToList(&CTheScripts::MissionCleanUp,ScriptParams[0],'\x02');
    }
    break;
  case 0x506:
    CollectParameters(this,3);
                    /* Begin: inline void SetComponentsToUse(int8 comp1, int8 comp2) */
    IVar7 = '\0';
    CVehicleModelInfo::ms_compsToUse[0] = (int8)ScriptParams[1];
    CVehicleModelInfo::ms_compsToUse[1] = (int8)ScriptParams[2];
    goto switchD_0051cd2c_caseD_4bc;
  case 0x508:
    CollectParameters(this,1);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pCVar18 = (CAutomobile *)0x0;
    }
    else {
      pCVar18 = (CAutomobile *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    CAutomobile::CloseAllDoors(pCVar18);
    break;
  case 0x509:
                    /* Begin: lexical_block_66 - Disjoint
                       Unresolved local var: CVector2D vecFirst2D@[???]
                       Unresolved local var: CVector2D vecSecond2D@[???]
                       Unresolved local var: CVector2D vecDiff2D@[???] */
    CollectParameters(this,4);
                    /* Begin: inline CVector2D operator-(CVector2D * v1, CVector2D * v2) */
                    /* Begin: inline float Magnitude(CVector2D * this) */
    fVar35 = ((float)ScriptParams[1] - (float)ScriptParams[3]) *
             ((float)ScriptParams[1] - (float)ScriptParams[3]) +
             ((float)ScriptParams[0] - (float)ScriptParams[2]) *
             ((float)ScriptParams[0] - (float)ScriptParams[2]);
    goto LAB_0051dea0;
  case 0x50a:
                    /* Begin: lexical_block_67
                       Unresolved local var: CVector vecFirst3D@[???]
                       Unresolved local var: CVector vecSecond3D@[???]
                       Unresolved local var: CVector vecDiff3D@[???] */
    CollectParameters(this,6);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar35 = ((float)ScriptParams[1] - (float)ScriptParams[4]) *
             ((float)ScriptParams[1] - (float)ScriptParams[4]) +
             ((float)ScriptParams[0] - (float)ScriptParams[3]) *
             ((float)ScriptParams[0] - (float)ScriptParams[3]) +
             ((float)ScriptParams[2] - (float)ScriptParams[5]) *
             ((float)ScriptParams[2] - (float)ScriptParams[5]);
LAB_0051dea0:
                    /* Begin: inline float Sqrt(float f) */
    IVar20 = 1;
    ScriptParams[0] = (Int32)SQRT(fVar35);
    goto LAB_0051e004;
  case 0x50e:
    CollectParameters(this,2);
                    /* Begin: inline CObject * GetAt(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pObjectPool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pauVar25 = (StorageType *)0x0;
      if (-1 < ScriptParams[1]) goto LAB_0051e170;
LAB_0051e1d8:
      pauVar30 = (StorageType *)0x0;
    }
    else {
      pauVar25 = CPools::ms_pObjectPool->m_aStorage + ((uint)ScriptParams[0] >> 8);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
      if (ScriptParams[1] < 0) goto LAB_0051e1d8;
LAB_0051e170:
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
      if ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[1] >> 8] !=
          (ScriptParams[1] & 0xffU)) goto LAB_0051e1d8;
      pauVar30 = CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[1] >> 8);
    }
    IVar7 = '\0';
    *(StorageType **)(*pauVar25 + 0x180) = pauVar30;
    goto switchD_0051cd2c_caseD_4bc;
  case 0x50f:
    ScriptParams[0] = CWanted::MaximumWantedLevel;
LAB_0051df18:
    IVar20 = 1;
    goto LAB_0051e004;
  case 0x512:
    ReadTextLabelFromScript(this,aCStack_74,'\b');
    pHelpMsg = CText::Get(&TheText,(char *)aCStack_74);
    if ((((CTheScripts::bDisplayNonMiniGameHelpMessages != '\0') ||
         (this->bIsThisAMiniGameScript != '\0')) || (CTheScripts::bMiniGameInProgress == '\0')) &&
       (CHud::SetHelpMessage((char *)aCStack_74,pHelpMsg,false,true,false,0),
       CTheScripts::bAddNextMessageToPreviousBriefs != '\0')) {
      CMessages::AddToPreviousBriefArray
                ((char *)aCStack_74,pHelpMsg,-1,-1,-1,-1,-1,-1,(GxtChar *)0x0);
    }
    IVar7 = '\0';
    CTheScripts::bAddNextMessageToPreviousBriefs = '\x01';
    goto switchD_0051cd2c_caseD_4bc;
  }
  IVar7 = '\0';
switchD_0051cd2c_caseD_4bc:
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return IVar7;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x51ccf0` | **CALLOTHER** | `(unique, 0x10000513, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x51ccf4` | **INT_ADD** | `(unique, 0x10001454, 8)` | `(unique, 0x10000513, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x51ccf4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x51ccf4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001454, 8)` | Type cast without changing bit representation |
| 4 | `0x51cd0c` | **SUBPIECE** | `(stack, 0xffffffffffffff66, 2)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x51cd0c` | **PIECE** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff66, 2), (stack, 0xffffffffffffff64, 2)` | Concatenate two values into a larger one |
| 6 | `0x51cd0c` | **COPY** | `(stack, 0xffffffffffffff64, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 7 | `0x51cd10` | **SUBPIECE** | `(stack, 0xffffffffffffff62, 2)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 8 | `0x51cd10` | **PIECE** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff62, 2), (stack, 0xffffffffffffff60, 2)` | Concatenate two values into a larger one |
| 9 | `0x51cd10` | **COPY** | `(stack, 0xffffffffffffff60, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 10 | `0x51cd24` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 11 | `0x51cd2c` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 12 | `0x51cd34` | **CALL** | `` | `(ram, 0x32f920, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 13 | `0x51cd34` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x51cd34` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x51cd34` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x51cd34` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x51cd34` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x51cd34` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x51cd34` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x51cd34` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x51cd34` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x51cd34` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x51cd34` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x51cd34` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x51cd34` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x51cd34` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x51cd34` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x51cd34` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x51cd34` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x51cd34` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x51cd34` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x51cd34` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x51cd34` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x51cd34` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x51cd34` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x51cd34` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x51cd34` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x51cd34` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x51cd34` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x51cd34` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x51cd34` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x51cd34` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x51cd34` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x51cd34` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x51cd34` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x51cd38` | **BRANCH** | `` | `(ram, 0x51e00c, 1)` | Unconditional jump to target address |
| 47 | `0x51cd40` | **CALL** | `` | `(ram, 0x32d180, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 48 | `0x51cd40` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x51cd40` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x51cd40` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x51cd40` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x51cd40` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x51cd40` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x51cd40` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x51cd40` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x51cd40` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x51cd40` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x51cd40` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x51cd40` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x51cd40` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x51cd40` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x51cd40` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x51cd40` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x51cd40` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x51cd40` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x51cd40` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x51cd40` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x51cd40` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x51cd40` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x51cd40` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x51cd40` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x51cd40` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x51cd40` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x51cd40` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x51cd40` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x51cd40` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x51cd40` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x51cd40` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x51cd40` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x51cd40` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x51cd44` | **BRANCH** | `` | `(ram, 0x51e00c, 1)` | Unconditional jump to target address |
| 82 | `0x51cd48` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 83 | `0x51cd4c` | **BRANCH** | `` | `(ram, 0x51cd54, 1)` | Unconditional jump to target address |
| 84 | `0x51cd50` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 85 | `0x51cd54` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(register, 0x4008, 1), (register, 0x4008, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x51cd58` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329880, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 87 | `0x51cd58` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xf18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x51cd58` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xf18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x51cd58` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xf18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x51cd58` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xf18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x51cd58` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xf18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x51cd58` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xf18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x51cd58` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xf18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x51cd58` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xf18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x51cd58` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0xf18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x51cd58` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0xf18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x51cd58` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0xf18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x51cd58` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xf18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x51cd58` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xf18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x51cd58` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xf18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x51cd58` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xf18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x51cd58` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xf18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x51cd58` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xf18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x51cd58` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xf18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x51cd58` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xf18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x51cd58` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xf18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x51cd58` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xf18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x51cd58` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xf18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x51cd58` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xf18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x51cd58` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xf18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x51cd58` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0xf18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x51cd58` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0xf18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x51cd58` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xf18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x51cd58` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x51cd58` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xf18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x51cd58` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xf18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x51cd58` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xf18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x51cd58` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xf18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x51cd58` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0xf18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x51cd68` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 121 | `0x51cd68` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x51cd68` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x51cd68` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x51cd68` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x51cd68` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x51cd68` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x51cd68` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x51cd68` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x51cd68` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x51cd68` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x51cd68` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x51cd68` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x51cd68` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x51cd68` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x51cd68` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x51cd68` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x51cd68` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x51cd68` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x51cd68` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x51cd68` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x51cd68` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x51cd68` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x51cd68` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x51cd68` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x51cd68` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x51cd68` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x51cd68` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x51cd68` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x51cd68` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x51cd68` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x51cd68` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x51cd68` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x51cd68` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x51cd70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 155 | `0x51cd7c` | **BRANCH** | `` | `(ram, 0x51cdbc, 1)` | Unconditional jump to target address |
| 156 | `0x51cd7c` | **COPY** | `(unique, 0x10001410, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 157 | `0x51cd88` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 158 | `0x51cd88` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xf12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x51cd88` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xf12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x51cd88` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xf12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x51cd88` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xf12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x51cd88` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xf12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x51cd88` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xf12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x51cd88` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xf12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x51cd88` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xf12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x51cd88` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0xf12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x51cd88` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0xf12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x51cd88` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0xf12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x51cd88` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xf12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x51cd88` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xf12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x51cd88` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xf12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x51cd88` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xf12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x51cd88` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xf12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x51cd88` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xf12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x51cd88` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xf12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x51cd88` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xf12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x51cd88` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xf12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x51cd88` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xf12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x51cd88` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xf12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x51cd88` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xf12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x51cd88` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xf12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x51cd88` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0xf12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x51cd88` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0xf12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x51cd88` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xf12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x51cd88` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x51cd88` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xf12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x51cd88` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xf12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x51cd88` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xf12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x51cd88` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xf12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x51cd88` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0xf12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x51cd8c` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 192 | `0x51cd90` | **BRANCH** | `` | `(ram, 0x51cda4, 1)` | Unconditional jump to target address |
| 193 | `0x51cd9c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 194 | `0x51cd9c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xef3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x51cd9c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xef3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x51cd9c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xef3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x51cd9c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xef3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x51cd9c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xef3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x51cd9c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xef3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x51cd9c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xef3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x51cd9c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xef3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x51cd9c` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0xef3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x51cd9c` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0xef3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x51cd9c` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0xef3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x51cd9c` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xef3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x51cd9c` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xef3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x51cd9c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xef3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x51cd9c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xef3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x51cd9c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xef3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x51cd9c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xef3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x51cd9c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xef3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x51cd9c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xef3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x51cd9c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xef3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x51cd9c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xef3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x51cd9c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xef3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x51cd9c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xef3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x51cd9c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xef3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x51cd9c` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0xef3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x51cd9c` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0xef3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x51cd9c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xef3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x51cd9c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xef3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x51cd9c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xef3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x51cd9c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xef3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x51cd9c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xef3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x51cd9c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xef3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x51cd9c` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0xef3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x51cda0` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 228 | `0x51cda4` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(register, 0x4008, 1), (register, 0x4008, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x51cda4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x51cda4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x51cda4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x51cda4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x51cda4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x51cda4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x51cda4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x51cda4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x51cda4` | **MULTIEQUAL** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (ram, 0x95fba0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x51cda4` | **MULTIEQUAL** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (ram, 0x95fba1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x51cda4` | **MULTIEQUAL** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (ram, 0x98699c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x51cda4` | **MULTIEQUAL** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (ram, 0xaff3a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x51cda4` | **MULTIEQUAL** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (ram, 0xaff3a1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x51cda4` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x51cda4` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x51cda4` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x51cda4` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x51cda4` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x51cda4` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x51cda4` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x51cda4` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x51cda4` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x51cda4` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x51cda4` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x51cda4` | **MULTIEQUAL** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (ram, 0xb001d4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x51cda4` | **MULTIEQUAL** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (ram, 0xb001dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x51cda4` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x51cda4` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x51cda4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x51cda4` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x51cda4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x51cda4` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x51cda4` | **MULTIEQUAL** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (ram, 0xdb3091, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x51cda8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329880, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 263 | `0x51cda8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xef7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x51cda8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xef7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x51cda8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xef7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x51cda8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xef7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x51cda8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xef7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x51cda8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xef7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x51cda8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xef7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x51cda8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xef7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x51cda8` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0xef7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x51cda8` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0xef7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x51cda8` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0xef7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x51cda8` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xef7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x51cda8` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xef7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x51cda8` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xef7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x51cda8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xef7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x51cda8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xef7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x51cda8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xef7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x51cda8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xef7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x51cda8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xef7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x51cda8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xef7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x51cda8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xef7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x51cda8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xef7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x51cda8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xef7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x51cda8` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xef7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x51cda8` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0xef7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x51cda8` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0xef7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x51cda8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xef7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x51cda8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xef7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x51cda8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xef7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x51cda8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xef7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x51cda8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xef7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x51cda8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xef7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x51cda8` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0xef7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x51cdb4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 297 | `0x51cdb8` | **COPY** | `(unique, 0x10001408, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 298 | `0x51cdb8` | **COPY** | `(unique, 0x1000140c, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 299 | `0x51cdbc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10001408, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x51cdbc` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x1000140c, 4), (unique, 0x10001410, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x51cdbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x51cdbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x51cdbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x51cdbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x51cdbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x51cdbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x51cdbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x51cdbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x51cdbc` | **MULTIEQUAL** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (ram, 0x95fba0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x51cdbc` | **MULTIEQUAL** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (ram, 0x95fba1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x51cdbc` | **MULTIEQUAL** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (ram, 0x98699c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x51cdbc` | **MULTIEQUAL** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (ram, 0xaff3a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x51cdbc` | **MULTIEQUAL** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (ram, 0xaff3a1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x51cdbc` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x51cdbc` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x51cdbc` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x51cdbc` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x51cdbc` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x51cdbc` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x51cdbc` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x51cdbc` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x51cdbc` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x51cdbc` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x51cdbc` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x51cdbc` | **MULTIEQUAL** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (ram, 0xb001d4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x51cdbc` | **MULTIEQUAL** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (ram, 0xb001dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x51cdbc` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x51cdbc` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x51cdbc` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x51cdbc` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x51cdbc` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x51cdbc` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x51cdbc` | **MULTIEQUAL** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (ram, 0xdb3091, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x51cdc0` | **INT_SLESS** | `(unique, 0x5a00, 1)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 335 | `0x51cdc4` | **BRANCH** | `` | `(ram, 0x51dbc0, 1)` | Unconditional jump to target address |
| 336 | `0x51cdc8` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 337 | `0x51cdcc` | **BRANCH** | `` | `(ram, 0x51cdd4, 1)` | Unconditional jump to target address |
| 338 | `0x51cdd0` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 339 | `0x51cdd4` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(register, 0x4008, 1), (register, 0x4008, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x51cdd8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329880, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 341 | `0x51cdd8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xede, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x51cdd8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xede, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x51cdd8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xede, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x51cdd8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xede, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x51cdd8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xede, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x51cdd8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xede, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x51cdd8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xede, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x51cdd8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xede, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x51cdd8` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0xede, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x51cdd8` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0xede, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x51cdd8` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0xede, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x51cdd8` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xede, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x51cdd8` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xede, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x51cdd8` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xede, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x51cdd8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xede, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x51cdd8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xede, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x51cdd8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xede, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x51cdd8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xede, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x51cdd8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xede, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x51cdd8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xede, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x51cdd8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xede, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x51cdd8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xede, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x51cdd8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xede, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x51cdd8` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xede, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x51cdd8` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0xede, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x51cdd8` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0xede, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x51cdd8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xede, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x51cdd8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xede, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x51cdd8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xede, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x51cdd8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xede, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x51cdd8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xede, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x51cdd8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xede, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x51cdd8` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0xede, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x51cde8` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 375 | `0x51cde8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xee3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x51cde8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xee3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x51cde8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xee3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x51cde8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xee3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x51cde8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xee3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x51cde8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xee3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x51cde8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xee3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x51cde8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xee3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x51cde8` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0xee3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x51cde8` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0xee3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x51cde8` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0xee3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x51cde8` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xee3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x51cde8` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xee3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x51cde8` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xee3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x51cde8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xee3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x51cde8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xee3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x51cde8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xee3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x51cde8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xee3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x51cde8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xee3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x51cde8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xee3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x51cde8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xee3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x51cde8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xee3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x51cde8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xee3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x51cde8` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xee3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x51cde8` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0xee3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x51cde8` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0xee3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x51cde8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xee3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x51cde8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xee3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x51cde8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xee3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x51cde8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xee3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x51cde8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xee3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x51cde8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xee3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x51cde8` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0xee3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x51cdf0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 409 | `0x51cdfc` | **BRANCH** | `` | `(ram, 0x51ce3c, 1)` | Unconditional jump to target address |
| 410 | `0x51cdfc` | **COPY** | `(unique, 0x1000141c, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 411 | `0x51ce08` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 412 | `0x51ce08` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xed8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x51ce08` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xed8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x51ce08` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xed8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x51ce08` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xed8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x51ce08` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xed8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x51ce08` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xed8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x51ce08` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xed8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x51ce08` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xed8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x51ce08` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0xed8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x51ce08` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0xed8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x51ce08` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0xed8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x51ce08` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xed8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x51ce08` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xed8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x51ce08` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xed8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x51ce08` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xed8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x51ce08` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xed8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x51ce08` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xed8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x51ce08` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xed8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x51ce08` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xed8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x51ce08` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xed8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x51ce08` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xed8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x51ce08` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xed8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x51ce08` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xed8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x51ce08` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xed8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x51ce08` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0xed8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x51ce08` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0xed8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x51ce08` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xed8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x51ce08` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xed8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x51ce08` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xed8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x51ce08` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xed8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x51ce08` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xed8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x51ce08` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xed8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x51ce08` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0xed8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x51ce0c` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 446 | `0x51ce10` | **BRANCH** | `` | `(ram, 0x51ce24, 1)` | Unconditional jump to target address |
| 447 | `0x51ce1c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 448 | `0x51ce1c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x51ce1c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x51ce1c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x51ce1c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xebb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x51ce1c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x51ce1c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xebb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x51ce1c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x51ce1c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xebb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x51ce1c` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0xebb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x51ce1c` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0xebb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x51ce1c` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x51ce1c` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xebb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x51ce1c` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xebb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x51ce1c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xebb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x51ce1c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x51ce1c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x51ce1c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x51ce1c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x51ce1c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x51ce1c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x51ce1c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x51ce1c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x51ce1c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x51ce1c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x51ce1c` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0xebb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x51ce1c` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x51ce1c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x51ce1c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xebb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x51ce1c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xebb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x51ce1c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xebb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x51ce1c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xebb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x51ce1c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x51ce1c` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0xebb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x51ce20` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 482 | `0x51ce24` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(register, 0x4008, 1), (register, 0x4008, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x51ce24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x51ce24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x51ce24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x51ce24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x51ce24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x51ce24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x51ce24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x51ce24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x51ce24` | **MULTIEQUAL** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (ram, 0x95fba0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x51ce24` | **MULTIEQUAL** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (ram, 0x95fba1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x51ce24` | **MULTIEQUAL** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (ram, 0x98699c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x51ce24` | **MULTIEQUAL** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (ram, 0xaff3a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x51ce24` | **MULTIEQUAL** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (ram, 0xaff3a1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x51ce24` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x51ce24` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x51ce24` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x51ce24` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x51ce24` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x51ce24` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x51ce24` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x51ce24` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x51ce24` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x51ce24` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x51ce24` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x51ce24` | **MULTIEQUAL** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (ram, 0xb001d4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x51ce24` | **MULTIEQUAL** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (ram, 0xb001dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x51ce24` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x51ce24` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x51ce24` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x51ce24` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x51ce24` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x51ce24` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x51ce24` | **MULTIEQUAL** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (ram, 0xdb3091, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x51ce28` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329880, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 517 | `0x51ce28` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xebf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x51ce28` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xebf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x51ce28` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xebf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x51ce28` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xebf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x51ce28` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xebf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x51ce28` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xebf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x51ce28` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xebf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x51ce28` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xebf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x51ce28` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0xebf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x51ce28` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0xebf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x51ce28` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0xebf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x51ce28` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xebf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x51ce28` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xebf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x51ce28` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xebf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x51ce28` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xebf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x51ce28` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xebf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x51ce28` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xebf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x51ce28` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xebf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x51ce28` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xebf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x51ce28` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xebf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x51ce28` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xebf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x51ce28` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xebf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x51ce28` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xebf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x51ce28` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xebf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x51ce28` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0xebf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x51ce28` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0xebf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x51ce28` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xebf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x51ce28` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xebf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x51ce28` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xebf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x51ce28` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xebf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x51ce28` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xebf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x51ce28` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xebf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x51ce28` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0xebf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x51ce34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 551 | `0x51ce38` | **COPY** | `(unique, 0x10001414, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 552 | `0x51ce38` | **COPY** | `(unique, 0x10001418, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 553 | `0x51ce3c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10001414, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x51ce3c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x10001418, 4), (unique, 0x1000141c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x51ce3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x51ce3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x51ce3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x51ce3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x51ce3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x51ce3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x51ce3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x51ce3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x51ce3c` | **MULTIEQUAL** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (ram, 0x95fba0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x51ce3c` | **MULTIEQUAL** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (ram, 0x95fba1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x51ce3c` | **MULTIEQUAL** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (ram, 0x98699c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x51ce3c` | **MULTIEQUAL** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (ram, 0xaff3a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x51ce3c` | **MULTIEQUAL** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (ram, 0xaff3a1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x51ce3c` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x51ce3c` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x51ce3c` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x51ce3c` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x51ce3c` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x51ce3c` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x51ce3c` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x51ce3c` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x51ce3c` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x51ce3c` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x51ce3c` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x51ce3c` | **MULTIEQUAL** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (ram, 0xb001d4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x51ce3c` | **MULTIEQUAL** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (ram, 0xb001dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x51ce3c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x51ce3c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x51ce3c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x51ce3c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x51ce3c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 586 | `0x51ce3c` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x51ce3c` | **MULTIEQUAL** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (ram, 0xdb3091, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x51ce40` | **INT_SLESSEQUAL** | `(unique, 0x5400, 1)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | Signed integer less-than-or-equal (<=) |
| 589 | `0x51ce44` | **BRANCH** | `` | `(ram, 0x51dbc0, 1)` | Unconditional jump to target address |
| 590 | `0x51ce50` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 591 | `0x51ce50` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xe84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x51ce50` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xe84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x51ce50` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xe84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x51ce50` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xe84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x51ce50` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xe84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x51ce50` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xe84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x51ce50` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xe84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x51ce50` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xe84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x51ce50` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0xe84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x51ce50` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0xe84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x51ce50` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0xe84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x51ce50` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xe84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x51ce50` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xe84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x51ce50` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xe84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x51ce50` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xe84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x51ce50` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xe84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x51ce50` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xe84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x51ce50` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xe84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x51ce50` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xe84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x51ce50` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xe84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x51ce50` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xe84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x51ce50` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xe84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x51ce50` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xe84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x51ce50` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xe84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x51ce50` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0xe84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x51ce50` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0xe84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x51ce50` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xe84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x51ce50` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x51ce50` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x51ce50` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xe84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x51ce50` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xe84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x51ce50` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xe84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x51ce50` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0xe84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x51ce6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100009f1, 8)` | Load value from memory address |
| 625 | `0x51ce6c` | **PTRSUB** | `(unique, 0x100009f1, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x51ce74` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100018f4, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 627 | `0x51ce74` | **CAST** | `(unique, 0x100018f4, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 628 | `0x51ce78` | **INT_SEXT** | `(register, 0x4050, 8)` | `(ram, 0xb001b0, 4)` | Sign-extend integer to a larger bit-width |
| 629 | `0x51ce7c` | **INT_ZEXT** | `(unique, 0x100012f4, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 630 | `0x51ce7c` | **INT_ZEXT** | `(unique, 0x100012fc, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 631 | `0x51ce80` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4050, 8), (const, 0x20, 8)` | Integer multiplication |
| 632 | `0x51ce84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100018f8, 8)` | Load value from memory address |
| 633 | `0x51ce84` | **INT_ADD** | `(unique, 0x10000da7, 8)` | `(unique, 0x8800, 8), (const, 0x710, 8)` | Integer addition |
| 634 | `0x51ce84` | **PTRADD** | `(unique, 0x10000daf, 8)` | `(register, 0x4040, 8), (unique, 0x100012f4, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 635 | `0x51ce84` | **PTRSUB** | `(unique, 0x10000db7, 8)` | `(unique, 0x10000daf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 636 | `0x51ce84` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000db7, 8), (unique, 0x10000da7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 637 | `0x51ce84` | **CAST** | `(unique, 0x100018f8, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 638 | `0x51ce88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001900, 8)` | Load value from memory address |
| 639 | `0x51ce88` | **INT_ADD** | `(unique, 0x10000dc7, 8)` | `(unique, 0x8800, 8), (const, 0x71c, 8)` | Integer addition |
| 640 | `0x51ce88` | **PTRADD** | `(unique, 0x10000dcf, 8)` | `(register, 0x4040, 8), (unique, 0x100012fc, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 641 | `0x51ce88` | **PTRSUB** | `(unique, 0x10000dd7, 8)` | `(unique, 0x10000dcf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 642 | `0x51ce88` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000dd7, 8), (unique, 0x10000dc7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 643 | `0x51ce88` | **CAST** | `(unique, 0x10001900, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 644 | `0x51ce90` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324b60, 8), (unique, 0x48f00, 4)` | Direct function call |
| 645 | `0x51ce90` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x51ce90` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x51ce90` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x51ce90` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x51ce90` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x51ce90` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x51ce90` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x51ce90` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x51ce90` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x51ce90` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x51ce90` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x51ce90` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x51ce90` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x51ce90` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x51ce90` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(unique, 0x48f00, 4), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x51ce90` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(unique, 0x48f00, 4), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x51ce90` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x51ce90` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x51ce90` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x51ce90` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x51ce90` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x51ce90` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x51ce90` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x51ce90` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x51ce90` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x51ce90` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x51ce90` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x51ce90` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x51ce90` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x51ce90` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x51ce90` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x51ce90` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x51ce90` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x51ce98` | **BRANCH** | `` | `(ram, 0x51e000, 1)` | Unconditional jump to target address |
| 679 | `0x51cea4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x5, 2)` | Direct function call |
| 680 | `0x51cea4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xde1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x51cea4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xde1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x51cea4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xde1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x51cea4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xde1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x51cea4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xde1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x51cea4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xde1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x51cea4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xde1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x51cea4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xde1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x51cea4` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0xde1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x51cea4` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0xde1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x51cea4` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0xde1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x51cea4` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xde1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x51cea4` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xde1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x51cea4` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xde1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x51cea4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xde1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x51cea4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xde1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x51cea4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xde1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x51cea4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xde1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x51cea4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xde1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x51cea4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xde1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x51cea4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xde1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x51cea4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xde1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x51cea4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xde1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x51cea4` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xde1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x51cea4` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0xde1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x51cea4` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0xde1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x51cea4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xde1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x51cea4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xde1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x51cea4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xde1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x51cea4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xde1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x51cea4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xde1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x51cea4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xde1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x51cea4` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0xde1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x51ceb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff64, 8)` | Pointer subtraction or struct field offset access |
| 714 | `0x51ceb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 715 | `0x51cec0` | **PIECE** | `(unique, 0x10000851, 8)` | `(unique, 0x10000855, 4), (unique, 0x10000851, 4)` | Concatenate two values into a larger one |
| 716 | `0x51cec0` | **PIECE** | `(unique, 0x10000851, 12)` | `(unique, 0x10000859, 4), (unique, 0x10000851, 8)` | Concatenate two values into a larger one |
| 717 | `0x51cec0` | **COPY** | `(unique, 0x10000859, 4)` | `(unique, 0x100018c0, 4)` | Direct copy/assignment of a value |
| 718 | `0x51cec0` | **COPY** | `(unique, 0x10000855, 4)` | `(unique, 0x100018b8, 4)` | Direct copy/assignment of a value |
| 719 | `0x51cec0` | **COPY** | `(unique, 0x10000851, 4)` | `(unique, 0x100018bc, 4)` | Direct copy/assignment of a value |
| 720 | `0x51cec0` | **CAST** | `(unique, 0x100018b8, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 721 | `0x51cec0` | **CAST** | `(unique, 0x100018bc, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 722 | `0x51cec0` | **CAST** | `(unique, 0x100018c0, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 723 | `0x51cecc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 724 | `0x51cee0` | **CALL** | `` | `(ram, 0x3191d0, 8), (unique, 0x10000919, 8), (unique, 0x10000851, 12)...` | Direct function call |
| 725 | `0x51cee0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xe22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x51cee0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xe22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x51cee0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xe22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x51cee0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xe22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x51cee0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xe22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x51cee0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xe22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x51cee0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xe22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x51cee0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xe22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x51cee0` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0xe22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x51cee0` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0xe22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x51cee0` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0xe22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x51cee0` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xe22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x51cee0` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xe22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x51cee0` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xe22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x51cee0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xe22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x51cee0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xe22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x51cee0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xe22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x51cee0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xe22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x51cee0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xe22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x51cee0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xe22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x51cee0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xe22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x51cee0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xe22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x51cee0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xe22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x51cee0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xe22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x51cee0` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0xe22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x51cee0` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0xe22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x51cee0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xe22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x51cee0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x51cee0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x51cee0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xe22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x51cee0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xe22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x51cee0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xe22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x51cee0` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0xe22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x51cee0` | **PTRSUB** | `(unique, 0x10000919, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 759 | `0x51cee0` | **CAST** | `(unique, 0x100018c4, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 760 | `0x51cee0` | **CAST** | `(unique, 0x100018c8, 4)` | `(ram, 0xb001bc, 4)` | Type cast without changing bit representation |
| 761 | `0x51cee4` | **SUBPIECE** | `(stack, 0xffffffffffffff64, 2)` | `(stack, 0xffffffffffffff64, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 762 | `0x51cee8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff64, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 763 | `0x51ceec` | **CBRANCH** | `` | `(ram, 0x51e200, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 764 | `0x51cf04` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3269d0, 8), (unique, 0x10000921, 8), (stack, 0xffffffffffffff...` | Direct function call |
| 765 | `0x51cf04` | **SUBPIECE** | `(unique, 0x100018cc, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 766 | `0x51cf04` | **SUBPIECE** | `(unique, 0x100018d0, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 767 | `0x51cf04` | **SUBPIECE** | `(unique, 0x100018d4, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 768 | `0x51cf04` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x51cf04` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x51cf04` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x51cf04` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x51cf04` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x51cf04` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x51cf04` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x51cf04` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x51cf04` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x51cf04` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x51cf04` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x51cf04` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x51cf04` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x51cf04` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x51cf04` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x51cf04` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x51cf04` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x51cf04` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x51cf04` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x51cf04` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x51cf04` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x51cf04` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x51cf04` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x51cf04` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x51cf04` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x51cf04` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x51cf04` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x51cf04` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x51cf04` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x51cf04` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x51cf04` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x51cf04` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x51cf04` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x51cf04` | **PTRSUB** | `(unique, 0x10000921, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 802 | `0x51cf04` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x100018cc, 4)` | Type cast without changing bit representation |
| 803 | `0x51cf04` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100018d0, 4)` | Type cast without changing bit representation |
| 804 | `0x51cf04` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100018d4, 4)` | Type cast without changing bit representation |
| 805 | `0x51cf0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 806 | `0x51cf1c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3269d0, 8), (unique, 0x10000929, 8), (stack, 0xffffffffffffff...` | Direct function call |
| 807 | `0x51cf1c` | **SUBPIECE** | `(unique, 0x100018e0, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 808 | `0x51cf1c` | **SUBPIECE** | `(unique, 0x100018e4, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 809 | `0x51cf1c` | **SUBPIECE** | `(unique, 0x100018e8, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 810 | `0x51cf1c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xe4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x51cf1c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xe4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x51cf1c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xe4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x51cf1c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xe4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x51cf1c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xe4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x51cf1c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xe4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x51cf1c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xe4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x51cf1c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xe4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x51cf1c` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0xe4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x51cf1c` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0xe4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x51cf1c` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0xe4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x51cf1c` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xe4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x51cf1c` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xe4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x51cf1c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xe4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x51cf1c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(register, 0x5000, 4), (const, 0xe4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x51cf1c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(register, 0x5020, 4), (const, 0xe4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x51cf1c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(register, 0x5040, 4), (const, 0xe4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x51cf1c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xe4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x51cf1c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xe4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x51cf1c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xe4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x51cf1c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xe4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x51cf1c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xe4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x51cf1c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xe4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x51cf1c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xe4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x51cf1c` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0xe4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x51cf1c` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0xe4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x51cf1c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xe4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x51cf1c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x51cf1c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x51cf1c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xe4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x51cf1c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xe4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x51cf1c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xe4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x51cf1c` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0xe4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x51cf1c` | **PTRSUB** | `(unique, 0x10000929, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 844 | `0x51cf1c` | **CAST** | `(unique, 0x100018d8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 845 | `0x51cf1c` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x100018e0, 4)` | Type cast without changing bit representation |
| 846 | `0x51cf1c` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100018e4, 4)` | Type cast without changing bit representation |
| 847 | `0x51cf1c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100018e8, 4)` | Type cast without changing bit representation |
| 848 | `0x51cf20` | **SUBPIECE** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 849 | `0x51cf24` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 850 | `0x51cf24` | **CBRANCH** | `` | `(ram, 0x51e27c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 851 | `0x51cf24` | **COPY** | `(unique, 0x10001424, 4)` | `(unique, 0x100018ec, 4)` | Direct copy/assignment of a value |
| 852 | `0x51cf24` | **CAST** | `(unique, 0x100018ec, 4)` | `(stack, 0xffffffffffffff5c, 4)` | Type cast without changing bit representation |
| 853 | `0x51cf44` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 854 | `0x51cf44` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xd70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x51cf44` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xd70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x51cf44` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xd70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x51cf44` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xd70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x51cf44` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xd70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x51cf44` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xd70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x51cf44` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xd70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x51cf44` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xd70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x51cf44` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0xd70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x51cf44` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0xd70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x51cf44` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0xd70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x51cf44` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xd70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x51cf44` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xd70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x51cf44` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xd70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x51cf44` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xd70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x51cf44` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xd70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x51cf44` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xd70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x51cf44` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xd70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x51cf44` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xd70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x51cf44` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xd70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x51cf44` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xd70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x51cf44` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xd70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x51cf44` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xd70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x51cf44` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xd70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x51cf44` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0xd70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x51cf44` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0xd70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x51cf44` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xd70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x51cf44` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x51cf44` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x51cf44` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xd70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x51cf44` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xd70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x51cf44` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xd70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x51cf44` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0xd70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x51cf6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a19, 8)` | Load value from memory address |
| 888 | `0x51cf6c` | **PTRSUB** | `(unique, 0x10000a19, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 889 | `0x51cf74` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001820, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 890 | `0x51cf74` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 891 | `0x51cf74` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 892 | `0x51cf74` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 893 | `0x51cf74` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 894 | `0x51cf74` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 895 | `0x51cf74` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 896 | `0x51cf74` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 897 | `0x51cf74` | **CAST** | `(unique, 0x10001820, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 898 | `0x51cf7c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10001824, 8)` | Load value from memory address |
| 899 | `0x51cf7c` | **PTRADD** | `(unique, 0x10000e37, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 900 | `0x51cf7c` | **PTRSUB** | `(unique, 0x10000e3f, 8)` | `(unique, 0x10000e37, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 901 | `0x51cf7c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000e3f, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 902 | `0x51cf7c` | **CAST** | `(unique, 0x10001824, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 903 | `0x51cf80` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(unique, 0x1000182c, 4), (const, 0x42700000, 4)` | Floating-point division |
| 904 | `0x51cf80` | **CAST** | `(unique, 0x1000182c, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 905 | `0x51cf84` | **INT_ADD** | `(unique, 0x10001830, 8)` | `(register, 0x4058, 8), (const, 0x10, 8)` | Integer addition |
| 906 | `0x51cf84` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 907 | `0x51cf84` | **INT_ADD** | `(unique, 0x10001838, 8)` | `(register, 0x4058, 8), (const, 0x14, 8)` | Integer addition |
| 908 | `0x51cf84` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 909 | `0x51cf84` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10001830, 8)` | Type cast without changing bit representation |
| 910 | `0x51cf84` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001838, 8)` | Type cast without changing bit representation |
| 911 | `0x51cf88` | **INT_ADD** | `(unique, 0x10001840, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Integer addition |
| 912 | `0x51cf88` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 913 | `0x51cf88` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001840, 8)` | Type cast without changing bit representation |
| 914 | `0x51cf8c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10001848, 8)` | Load value from memory address |
| 915 | `0x51cf8c` | **PTRADD** | `(unique, 0x10000e4f, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 916 | `0x51cf8c` | **PTRSUB** | `(unique, 0x10000e57, 8)` | `(unique, 0x10000e4f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 917 | `0x51cf8c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000e57, 8), (const, 0x4a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 918 | `0x51cf8c` | **CAST** | `(unique, 0x10001848, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 919 | `0x51cf90` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 920 | `0x51cf94` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 921 | `0x51cf98` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 922 | `0x51cf9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001850, 8), (register, 0x5020, 4)` | Store value to memory address |
| 923 | `0x51cf9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001858, 8), (register, 0x5040, 4)` | Store value to memory address |
| 924 | `0x51cf9c` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x51cf9c` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0xdbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x51cf9c` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x51cf9c` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0xdbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x51cf9c` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x51cf9c` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0xdbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x51cf9c` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x51cf9c` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xdbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x51cf9c` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x51cf9c` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xdbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x51cf9c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x51cf9c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xdbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x51cf9c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x51cf9c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xdbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x51cf9c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x51cf9c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xdbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x51cf9c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x51cf9c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xdbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x51cf9c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x51cf9c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xdbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x51cf9c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x51cf9c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xdbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x51cf9c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x51cf9c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xdbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x51cf9c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x51cf9c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xdbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x51cf9c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x51cf9c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xdbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x51cf9c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x51cf9c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xdbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x51cf9c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x51cf9c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xdbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x51cf9c` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x51cf9c` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0xdbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x51cf9c` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x51cf9c` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0xdbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x51cf9c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x51cf9c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xdbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x51cf9c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x51cf9c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xdbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x51cf9c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x51cf9c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xdbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x51cf9c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x51cf9c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xdbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x51cf9c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x51cf9c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xdbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x51cf9c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x51cf9c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xdbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x51cf9c` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x51cf9c` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0xdbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x51cf9c` | **PTRADD** | `(unique, 0x10000e67, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 975 | `0x51cf9c` | **PTRSUB** | `(unique, 0x10000e6f, 8)` | `(unique, 0x10000e67, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 976 | `0x51cf9c` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000e6f, 8), (const, 0x68, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 977 | `0x51cf9c` | **PTRADD** | `(unique, 0x10000e7f, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 978 | `0x51cf9c` | **PTRSUB** | `(unique, 0x10000e87, 8)` | `(unique, 0x10000e7f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 979 | `0x51cf9c` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x10000e87, 8), (const, 0x6c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 980 | `0x51cf9c` | **CAST** | `(unique, 0x10001850, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 981 | `0x51cf9c` | **CAST** | `(unique, 0x10001858, 8)` | `(unique, 0x282500, 8)` | Type cast without changing bit representation |
| 982 | `0x51cfa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001860, 8), (register, 0x5000, 4)` | Store value to memory address |
| 983 | `0x51cfa0` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0xdc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x51cfa0` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0xdc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x51cfa0` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0xdc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x51cfa0` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xdc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x51cfa0` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xdc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x51cfa0` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xdc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x51cfa0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xdc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x51cfa0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xdc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x51cfa0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xdc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x51cfa0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xdc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x51cfa0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xdc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x51cfa0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xdc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x51cfa0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xdc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x51cfa0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xdc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x51cfa0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xdc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x51cfa0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xdc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x51cfa0` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0xdc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x51cfa0` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0xdc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x51cfa0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xdc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x51cfa0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xdc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x51cfa0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xdc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x51cfa0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xdc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x51cfa0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xdc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x51cfa0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xdc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x51cfa0` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0xdc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x51cfa0` | **PTRADD** | `(unique, 0x10000e97, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1009 | `0x51cfa0` | **PTRSUB** | `(unique, 0x10000e9f, 8)` | `(unique, 0x10000e97, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1010 | `0x51cfa0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000e9f, 8), (const, 0x70, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1011 | `0x51cfa0` | **CAST** | `(unique, 0x10001860, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1012 | `0x51cfa4` | **INT_ADD** | `(unique, 0x10001868, 8)` | `(register, 0x4058, 8), (const, 0xcf, 8)` | Integer addition |
| 1013 | `0x51cfa4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1014 | `0x51cfa4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10001868, 8)` | Type cast without changing bit representation |
| 1015 | `0x51cfa8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000708, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1016 | `0x51cfa8` | **CBRANCH** | `` | `(ram, 0x51e00c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1017 | `0x51cfa8` | **INT_RIGHT** | `(unique, 0x10000707, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 1018 | `0x51cfa8` | **INT_AND** | `(unique, 0x10000708, 1)` | `(unique, 0x10000707, 1), (const, 0x1, 1)` | Bitwise AND |
| 1019 | `0x51cfb4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001870, 8)` | Load value from memory address |
| 1020 | `0x51cfb4` | **PTRADD** | `(unique, 0x10000eb7, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1021 | `0x51cfb4` | **PTRSUB** | `(unique, 0x10000ebf, 8)` | `(unique, 0x10000eb7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1022 | `0x51cfb4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000ebf, 8), (const, 0x734, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1023 | `0x51cfb4` | **CAST** | `(unique, 0x10001870, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1024 | `0x51cfb8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1025 | `0x51cfb8` | **CBRANCH** | `` | `(ram, 0x51e00c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1026 | `0x51cfcc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1027 | `0x51cfd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001304, 8), (const, 0xae, 1)` | Store value to memory address |
| 1028 | `0x51cfd0` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0xddc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x51cfd0` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0xddc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x51cfd0` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0xddc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x51cfd0` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xddc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x51cfd0` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xddc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x51cfd0` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xddc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x51cfd0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xddc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x51cfd0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xddc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x51cfd0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xddc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x51cfd0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xddc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x51cfd0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xddc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x51cfd0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xddc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x51cfd0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xddc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x51cfd0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xddc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x51cfd0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xddc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x51cfd0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xddc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x51cfd0` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0xddc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x51cfd0` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0xddc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x51cfd0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xddc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x51cfd0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xddc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x51cfd0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xddc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x51cfd0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xddc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x51cfd0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xddc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x51cfd0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xddc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x51cfd0` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0xddc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x51cfd0` | **PTRADD** | `(unique, 0x10000ed7, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1054 | `0x51cfd0` | **INT_ADD** | `(unique, 0x10001880, 8)` | `(unique, 0x10001878, 8), (const, 0xa68, 8)` | Integer addition |
| 1055 | `0x51cfd0` | **INT_ADD** | `(unique, 0x10001890, 8)` | `(unique, 0x10001888, 8), (const, 0xa69, 8)` | Integer addition |
| 1056 | `0x51cfd0` | **INT_ADD** | `(unique, 0x100018a0, 8)` | `(unique, 0x10001898, 8), (const, 0xa6a, 8)` | Integer addition |
| 1057 | `0x51cfd0` | **INT_ADD** | `(unique, 0x100018b0, 8)` | `(unique, 0x100018a8, 8), (const, 0xa6b, 8)` | Integer addition |
| 1058 | `0x51cfd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000130c, 8), (const, 0x47, 1)` | Store value to memory address |
| 1059 | `0x51cfd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001314, 8), (const, 0x61, 1)` | Store value to memory address |
| 1060 | `0x51cfd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000131c, 8), (const, 0x3e, 1)` | Store value to memory address |
| 1061 | `0x51cfd0` | **CAST** | `(unique, 0x10001878, 8)` | `(unique, 0x10000ed7, 8)` | Type cast without changing bit representation |
| 1062 | `0x51cfd0` | **CAST** | `(unique, 0x10001304, 8)` | `(unique, 0x10001880, 8)` | Type cast without changing bit representation |
| 1063 | `0x51cfd0` | **CAST** | `(unique, 0x10001888, 8)` | `(unique, 0x10000ed7, 8)` | Type cast without changing bit representation |
| 1064 | `0x51cfd0` | **CAST** | `(unique, 0x1000130c, 8)` | `(unique, 0x10001890, 8)` | Type cast without changing bit representation |
| 1065 | `0x51cfd0` | **CAST** | `(unique, 0x10001898, 8)` | `(unique, 0x10000ed7, 8)` | Type cast without changing bit representation |
| 1066 | `0x51cfd0` | **CAST** | `(unique, 0x10001314, 8)` | `(unique, 0x100018a0, 8)` | Type cast without changing bit representation |
| 1067 | `0x51cfd0` | **CAST** | `(unique, 0x100018a8, 8)` | `(unique, 0x10000ed7, 8)` | Type cast without changing bit representation |
| 1068 | `0x51cfd0` | **CAST** | `(unique, 0x1000131c, 8)` | `(unique, 0x100018b0, 8)` | Type cast without changing bit representation |
| 1069 | `0x51cfd4` | **BRANCH** | `` | `(ram, 0x51e010, 1)` | Unconditional jump to target address |
| 1070 | `0x51cfe0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1071 | `0x51cfe0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xd5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x51cfe0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xd5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x51cfe0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xd5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x51cfe0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xd5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x51cfe0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xd5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x51cfe0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xd5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x51cfe0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xd5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x51cfe0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xd5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x51cfe0` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0xd5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x51cfe0` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0xd5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x51cfe0` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0xd5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x51cfe0` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xd5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x51cfe0` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xd5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x51cfe0` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xd5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x51cfe0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xd5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x51cfe0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xd5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x51cfe0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xd5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x51cfe0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xd5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x51cfe0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xd5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x51cfe0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xd5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x51cfe0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xd5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x51cfe0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xd5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x51cfe0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xd5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x51cfe0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xd5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x51cfe0` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0xd5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x51cfe0` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0xd5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x51cfe0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xd5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x51cfe0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x51cfe0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x51cfe0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xd5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x51cfe0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xd5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x51cfe0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xd5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x51cfe0` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0xd5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x51cff8` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 1105 | `0x51cffc` | **CALL** | `` | `(ram, 0x319590, 8), (ram, 0xb001ac, 4)` | Direct function call |
| 1106 | `0x51cffc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x51cffc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x51cffc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x51cffc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x51cffc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x51cffc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x51cffc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x51cffc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x51cffc` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x51cffc` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x51cffc` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x51cffc` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x51cffc` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x51cffc` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x51cffc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x51cffc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x51cffc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x51cffc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x51cffc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x51cffc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x51cffc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x51cffc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x51cffc` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x51cffc` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x51cffc` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x51cffc` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x51cffc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x51cffc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x51cffc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x51cffc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x51cffc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x51cffc` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x51cffc` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x51d000` | **BRANCH** | `` | `(ram, 0x51e00c, 1)` | Unconditional jump to target address |
| 1140 | `0x51d00c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 1141 | `0x51d00c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xd30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x51d00c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xd30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x51d00c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xd30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x51d00c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xd30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x51d00c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xd30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x51d00c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xd30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x51d00c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xd30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x51d00c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xd30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x51d00c` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0xd30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x51d00c` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0xd30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x51d00c` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0xd30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x51d00c` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xd30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x51d00c` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xd30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x51d00c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xd30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x51d00c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xd30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x51d00c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xd30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x51d00c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xd30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x51d00c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xd30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x51d00c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xd30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x51d00c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xd30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x51d00c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xd30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x51d00c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xd30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x51d00c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xd30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x51d00c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xd30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x51d00c` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0xd30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x51d00c` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0xd30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x51d00c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xd30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x51d00c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x51d00c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x51d00c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xd30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x51d00c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xd30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x51d00c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xd30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x51d00c` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0xd30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x51d02c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a21, 8)` | Load value from memory address |
| 1175 | `0x51d02c` | **PTRSUB** | `(unique, 0x10000a21, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1176 | `0x51d034` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000180c, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1177 | `0x51d034` | **CAST** | `(unique, 0x1000180c, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1178 | `0x51d038` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1179 | `0x51d038` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1180 | `0x51d03c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10001810, 8)` | Load value from memory address |
| 1181 | `0x51d03c` | **PTRSUB** | `(unique, 0x10000ef7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1182 | `0x51d03c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000ef7, 8), (const, 0x568, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1183 | `0x51d03c` | **CAST** | `(unique, 0x10001810, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 1184 | `0x51d044` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4050, 8), (const, 0xfffffffff7ffffff, 8)` | Bitwise AND |
| 1185 | `0x51d048` | **INT_OR** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x8000000, 8)` | Bitwise OR |
| 1186 | `0x51d04c` | **BRANCH** | `` | `(ram, 0x51d69c, 1)` | Unconditional jump to target address |
| 1187 | `0x51d058` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x7, 2)` | Direct function call |
| 1188 | `0x51d058` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x51d058` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x51d058` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x51d058` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x51d058` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x51d058` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x51d058` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x51d058` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x51d058` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x51d058` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x51d058` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x51d058` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x51d058` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x51d058` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x51d058` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x51d058` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x51d058` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x51d058` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x51d058` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x51d058` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x51d058` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x51d058` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x51d058` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x51d058` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x51d058` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x51d058` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x51d058` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x51d058` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x51d058` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x51d058` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x51d058` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x51d058` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x51d058` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x51d06c` | **PIECE** | `(unique, 0x10000865, 8)` | `(unique, 0x10000869, 4), (unique, 0x10000865, 4)` | Concatenate two values into a larger one |
| 1222 | `0x51d06c` | **PIECE** | `(unique, 0x10000865, 12)` | `(unique, 0x1000086d, 4), (unique, 0x10000865, 8)` | Concatenate two values into a larger one |
| 1223 | `0x51d06c` | **COPY** | `(unique, 0x1000086d, 4)` | `(unique, 0x100017fc, 4)` | Direct copy/assignment of a value |
| 1224 | `0x51d06c` | **COPY** | `(unique, 0x10000869, 4)` | `(unique, 0x100017f4, 4)` | Direct copy/assignment of a value |
| 1225 | `0x51d06c` | **COPY** | `(unique, 0x10000865, 4)` | `(unique, 0x100017f8, 4)` | Direct copy/assignment of a value |
| 1226 | `0x51d06c` | **CAST** | `(unique, 0x100017f4, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 1227 | `0x51d06c` | **CAST** | `(unique, 0x100017f8, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1228 | `0x51d06c` | **CAST** | `(unique, 0x100017fc, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 1229 | `0x51d070` | **PIECE** | `(unique, 0x100008ad, 8)` | `(unique, 0x100008b1, 4), (unique, 0x100008ad, 4)` | Concatenate two values into a larger one |
| 1230 | `0x51d070` | **PIECE** | `(unique, 0x100008ad, 12)` | `(unique, 0x100008b5, 4), (unique, 0x100008ad, 8)` | Concatenate two values into a larger one |
| 1231 | `0x51d070` | **COPY** | `(unique, 0x100008b5, 4)` | `(unique, 0x10001808, 4)` | Direct copy/assignment of a value |
| 1232 | `0x51d070` | **COPY** | `(unique, 0x100008b1, 4)` | `(unique, 0x10001800, 4)` | Direct copy/assignment of a value |
| 1233 | `0x51d070` | **COPY** | `(unique, 0x100008ad, 4)` | `(unique, 0x10001804, 4)` | Direct copy/assignment of a value |
| 1234 | `0x51d070` | **CAST** | `(unique, 0x10001800, 4)` | `(ram, 0xb001bc, 4)` | Type cast without changing bit representation |
| 1235 | `0x51d070` | **CAST** | `(unique, 0x10001804, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 1236 | `0x51d070` | **CAST** | `(unique, 0x10001808, 4)` | `(ram, 0xb001c0, 4)` | Type cast without changing bit representation |
| 1237 | `0x51d074` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001c4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1238 | `0x51d07c` | **CALL** | `` | `(ram, 0x3241a0, 8), (unique, 0x10000865, 12), (unique, 0x100008ad, 12...` | Direct function call |
| 1239 | `0x51d07c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x51d07c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x51d07c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x51d07c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x51d07c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x51d07c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x51d07c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x51d07c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x51d07c` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x51d07c` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x51d07c` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x51d07c` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x51d07c` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x51d07c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x51d07c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x51d07c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x51d07c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x51d07c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x51d07c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x51d07c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x51d07c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x51d07c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x51d07c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x51d07c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x51d07c` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x51d07c` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x51d07c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x51d07c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x51d07c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x51d07c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x51d07c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x51d07c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x51d07c` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x51d080` | **BRANCH** | `` | `(ram, 0x51e00c, 1)` | Unconditional jump to target address |
| 1273 | `0x51d084` | **CALL** | `` | `(ram, 0x327e80, 8)` | Direct function call |
| 1274 | `0x51d084` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xcec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x51d084` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xcec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x51d084` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xcec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x51d084` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xcec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x51d084` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xcec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x51d084` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xcec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x51d084` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xcec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x51d084` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xcec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x51d084` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0xcec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x51d084` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0xcec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x51d084` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0xcec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x51d084` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xcec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x51d084` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xcec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x51d084` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xcec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x51d084` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xcec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x51d084` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xcec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x51d084` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xcec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x51d084` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xcec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x51d084` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xcec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x51d084` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xcec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x51d084` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xcec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x51d084` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xcec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x51d084` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xcec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x51d084` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xcec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x51d084` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0xcec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x51d084` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0xcec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x51d084` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xcec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x51d084` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xcec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x51d084` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xcec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x51d084` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xcec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x51d084` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xcec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x51d084` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xcec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x51d084` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0xcec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x51d088` | **BRANCH** | `` | `(ram, 0x51e00c, 1)` | Unconditional jump to target address |
| 1308 | `0x51d08c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 1309 | `0x51d090` | **BRANCH** | `` | `(ram, 0x51e010, 1)` | Unconditional jump to target address |
| 1310 | `0x51d09c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x4, 2)` | Direct function call |
| 1311 | `0x51d09c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x51d09c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x51d09c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x51d09c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x51d09c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x51d09c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x51d09c` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x51d09c` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x51d09c` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x51d09c` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x51d09c` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x51d09c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x51d09c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x51d09c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x51d09c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x51d09c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x51d09c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x51d09c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x51d09c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x51d09c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x51d09c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x51d09c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x51d09c` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x51d09c` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x51d09c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x51d09c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x51d09c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x51d09c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x51d09c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x51d09c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x51d09c` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x51d0ac` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1343 | `0x51d0ac` | **CBRANCH** | `` | `(ram, 0x51dfb0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1344 | `0x51d0b8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100017a0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1345 | `0x51d0b8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1346 | `0x51d0b8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1347 | `0x51d0b8` | **CAST** | `(unique, 0x100017a0, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1348 | `0x51d0c0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1349 | `0x51d0c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1350 | `0x51d0c4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1351 | `0x51d0c4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1352 | `0x51d0c8` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 1353 | `0x51d0c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 1354 | `0x51d0c8` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1355 | `0x51d0cc` | **CBRANCH** | `` | `(ram, 0x51dfb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1356 | `0x51d0d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a31, 8)` | Load value from memory address |
| 1357 | `0x51d0d0` | **PTRSUB** | `(unique, 0x10000a31, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1358 | `0x51d0d8` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 1359 | `0x51d0dc` | **BRANCH** | `` | `(ram, 0x51dfb4, 1)` | Unconditional jump to target address |
| 1360 | `0x51d0e8` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1361 | `0x51d0e8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x51d0e8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x51d0e8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x51d0e8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x51d0e8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x51d0e8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x51d0e8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x51d0e8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x51d0e8` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x51d0e8` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x51d0e8` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x51d0e8` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x51d0e8` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x51d0e8` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x51d0e8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x51d0e8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x51d0e8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x51d0e8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x51d0e8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x51d0e8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x51d0e8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x51d0e8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x51d0e8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x51d0e8` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x51d0e8` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x51d0e8` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x51d0e8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x51d0e8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x51d0e8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x51d0e8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x51d0e8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x51d0e8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x51d0e8` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x51d0f8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (ram, 0xb001ac, 4)` | Signed integer less-than (<) |
| 1395 | `0x51d0f8` | **CBRANCH** | `` | `(ram, 0x51d808, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1396 | `0x51d108` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000177c, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1397 | `0x51d108` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1398 | `0x51d108` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1399 | `0x51d108` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1400 | `0x51d108` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1401 | `0x51d108` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1402 | `0x51d108` | **CAST** | `(unique, 0x1000177c, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1403 | `0x51d10c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1404 | `0x51d10c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1405 | `0x51d110` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1406 | `0x51d110` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1407 | `0x51d114` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 1408 | `0x51d114` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer equality comparison (==) |
| 1409 | `0x51d114` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1410 | `0x51d118` | **CBRANCH** | `` | `(ram, 0x51d808, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1411 | `0x51d11c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a41, 8)` | Load value from memory address |
| 1412 | `0x51d11c` | **PTRSUB** | `(unique, 0x10000a41, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1413 | `0x51d124` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 1414 | `0x51d128` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1415 | `0x51d128` | **CBRANCH** | `` | `(ram, 0x51d808, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1416 | `0x51d134` | **PTRADD** | `(unique, 0x10000f47, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 1417 | `0x51d134` | **PTRSUB** | `(unique, 0x10000f4f, 8)` | `(unique, 0x10000f47, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1418 | `0x51d134` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000f4f, 8), (const, 0x584, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1419 | `0x51d138` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10001780, 8)` | Load value from memory address |
| 1420 | `0x51d138` | **CAST** | `(unique, 0x10001780, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1421 | `0x51d13c` | **INT_RIGHT** | `(unique, 0x30500, 8)` | `(register, 0x4050, 8), (const, 0x32, 4)` | Unsigned (logical) right bit shift |
| 1422 | `0x51d13c` | **INT_AND** | `(unique, 0x30600, 8)` | `(unique, 0x30500, 8), (const, 0x1, 8)` | Bitwise AND |
| 1423 | `0x51d13c` | **INT_NOTEQUAL** | `(unique, 0x30800, 1)` | `(unique, 0x30600, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1424 | `0x51d13c` | **CBRANCH** | `` | `(ram, 0x51d808, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 1425 | `0x51d140` | **PTRADD** | `(unique, 0x10000f5f, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 1426 | `0x51d140` | **PTRSUB** | `(unique, 0x10000f67, 8)` | `(unique, 0x10000f5f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1427 | `0x51d140` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000f67, 8), (const, 0x58c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1428 | `0x51d144` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10001788, 8)` | Load value from memory address |
| 1429 | `0x51d144` | **CAST** | `(unique, 0x10001788, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1430 | `0x51d148` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xfffbffffffffffff, 8)` | Bitwise AND |
| 1431 | `0x51d14c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001790, 8), (register, 0x4050, 8)` | Store value to memory address |
| 1432 | `0x51d14c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001798, 8), (register, 0x4048, 8)` | Store value to memory address |
| 1433 | `0x51d14c` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0xc57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x51d14c` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0xc59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x51d14c` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0xc57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x51d14c` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0xc59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x51d14c` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0xc57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x51d14c` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0xc59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x51d14c` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xc57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x51d14c` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xc59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x51d14c` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xc57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x51d14c` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xc59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x51d14c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xc57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x51d14c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xc59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x51d14c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xc57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x51d14c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xc59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x51d14c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xc57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x51d14c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xc59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x51d14c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xc57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x51d14c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xc59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x51d14c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xc57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x51d14c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xc59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x51d14c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xc57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x51d14c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xc59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x51d14c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xc57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x51d14c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xc59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x51d14c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xc57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x51d14c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xc59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x51d14c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xc57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x51d14c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xc59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x51d14c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xc57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x51d14c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xc59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x51d14c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xc57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x51d14c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xc59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x51d14c` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0xc57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x51d14c` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0xc59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x51d14c` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0xc57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x51d14c` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0xc59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x51d14c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xc57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x51d14c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xc59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x51d14c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x51d14c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x51d14c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x51d14c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x51d14c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x51d14c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x51d14c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x51d14c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x51d14c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xc57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x51d14c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xc59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x51d14c` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0xc57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x51d14c` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0xc59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x51d14c` | **PTRADD** | `(unique, 0x10000f77, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 1484 | `0x51d14c` | **PTRSUB** | `(unique, 0x10000f7f, 8)` | `(unique, 0x10000f77, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1485 | `0x51d14c` | **PTRADD** | `(unique, 0x74100, 8)` | `(unique, 0x10000f7f, 8), (const, 0x58c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1486 | `0x51d14c` | **CAST** | `(unique, 0x10001790, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1487 | `0x51d14c` | **CAST** | `(unique, 0x10001798, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 1488 | `0x51d150` | **BRANCH** | `` | `(ram, 0x51d1bc, 1)` | Unconditional jump to target address |
| 1489 | `0x51d15c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1490 | `0x51d15c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x51d15c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x51d15c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x51d15c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x51d15c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x51d15c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x51d15c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x51d15c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x51d15c` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x51d15c` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x51d15c` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x51d15c` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x51d15c` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x51d15c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x51d15c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x51d15c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x51d15c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x51d15c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x51d15c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x51d15c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x51d15c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x51d15c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x51d15c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x51d15c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x51d15c` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x51d15c` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x51d15c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x51d15c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x51d15c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x51d15c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x51d15c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x51d15c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x51d15c` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x51d178` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a49, 8)` | Load value from memory address |
| 1524 | `0x51d178` | **PTRSUB** | `(unique, 0x10000a49, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1525 | `0x51d180` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001768, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1526 | `0x51d180` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1527 | `0x51d180` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1528 | `0x51d180` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1529 | `0x51d180` | **CAST** | `(unique, 0x10001768, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1530 | `0x51d188` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1531 | `0x51d188` | **PTRADD** | `(unique, 0x10000f97, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 1532 | `0x51d188` | **PTRSUB** | `(unique, 0x10000f9f, 8)` | `(unique, 0x10000f97, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1533 | `0x51d188` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000f9f, 8), (const, 0x585, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1534 | `0x51d18c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000071d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1535 | `0x51d18c` | **CBRANCH** | `` | `(ram, 0x51d808, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1536 | `0x51d18c` | **INT_AND** | `(unique, 0x1000071d, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 1537 | `0x51d198` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000176c, 8)` | Load value from memory address |
| 1538 | `0x51d198` | **PTRADD** | `(unique, 0x10000fcf, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 1539 | `0x51d198` | **PTRSUB** | `(unique, 0x10000fd7, 8)` | `(unique, 0x10000fcf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1540 | `0x51d198` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000fd7, 8), (const, 0x708, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1541 | `0x51d198` | **CAST** | `(unique, 0x1000176c, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 1542 | `0x51d19c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324530, 8), (register, 0x4000, 8)` | Direct function call |
| 1543 | `0x51d19c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x51d19c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x51d19c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x51d19c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x51d19c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x51d19c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x51d19c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x51d19c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x51d19c` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x51d19c` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x51d19c` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x51d19c` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x51d19c` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x51d19c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x51d19c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x51d19c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x51d19c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x51d19c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x51d19c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x51d19c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x51d19c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x51d19c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x51d19c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x51d19c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x51d19c` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x51d19c` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x51d19c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x51d19c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x51d19c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x51d19c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x51d19c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x51d19c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x51d19c` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x51d1a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 1577 | `0x51d1a4` | **CBRANCH** | `` | `(ram, 0x51d1bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1578 | `0x51d1a8` | **PTRADD** | `(unique, 0x10000fe7, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 1579 | `0x51d1a8` | **PTRSUB** | `(unique, 0x10000fef, 8)` | `(unique, 0x10000fe7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1580 | `0x51d1a8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000fef, 8), (const, 0x708, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1581 | `0x51d1ac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10001774, 8)` | Load value from memory address |
| 1582 | `0x51d1ac` | **CAST** | `(unique, 0x10001774, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1583 | `0x51d1b0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324530, 8), (register, 0x4000, 8)` | Direct function call |
| 1584 | `0x51d1b0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x51d1b0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x51d1b0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x51d1b0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x51d1b0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x51d1b0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x51d1b0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x51d1b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x51d1b0` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x51d1b0` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x51d1b0` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x51d1b0` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x51d1b0` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x51d1b0` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x51d1b0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x51d1b0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x51d1b0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x51d1b0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x51d1b0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x51d1b0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x51d1b0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x51d1b0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x51d1b0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x51d1b0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x51d1b0` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x51d1b0` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x51d1b0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x51d1b0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x51d1b0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x51d1b0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x51d1b0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x51d1b0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x51d1b0` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x51d1b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 1618 | `0x51d1b8` | **CBRANCH** | `` | `(ram, 0x51d808, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1619 | `0x51d1bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1620 | `0x51d1bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1621 | `0x51d1bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1622 | `0x51d1bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1623 | `0x51d1bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1624 | `0x51d1bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1625 | `0x51d1bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1626 | `0x51d1bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1627 | `0x51d1bc` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1628 | `0x51d1bc` | **MULTIEQUAL** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (ram, 0x95fba0, 1), (ram, 0x95fba0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1629 | `0x51d1bc` | **MULTIEQUAL** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (ram, 0x95fba1, 1), (ram, 0x95fba1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1630 | `0x51d1bc` | **MULTIEQUAL** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (ram, 0x98699c, 4), (ram, 0x98699c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1631 | `0x51d1bc` | **MULTIEQUAL** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (ram, 0xaff3a0, 1), (ram, 0xaff3a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1632 | `0x51d1bc` | **MULTIEQUAL** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (ram, 0xaff3a1, 1), (ram, 0xaff3a1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1633 | `0x51d1bc` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1634 | `0x51d1bc` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1635 | `0x51d1bc` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1636 | `0x51d1bc` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1637 | `0x51d1bc` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1638 | `0x51d1bc` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1639 | `0x51d1bc` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1640 | `0x51d1bc` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1641 | `0x51d1bc` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1642 | `0x51d1bc` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1643 | `0x51d1bc` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4), (ram, 0xb001d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1644 | `0x51d1bc` | **MULTIEQUAL** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (ram, 0xb001d4, 8), (ram, 0xb001d4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1645 | `0x51d1bc` | **MULTIEQUAL** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (ram, 0xb001dc, 4), (ram, 0xb001dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1646 | `0x51d1bc` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1647 | `0x51d1bc` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1648 | `0x51d1bc` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1649 | `0x51d1bc` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1650 | `0x51d1bc` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1651 | `0x51d1bc` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1652 | `0x51d1bc` | **MULTIEQUAL** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (ram, 0xdb3091, 1), (ram, 0xdb3091, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1653 | `0x51d1c0` | **BRANCH** | `` | `(ram, 0x51dbc0, 1)` | Unconditional jump to target address |
| 1654 | `0x51d1cc` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x4, 2)` | Direct function call |
| 1655 | `0x51d1cc` | **INDIRECT** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x51d1cc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x51d1cc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x51d1cc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x51d1cc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x51d1cc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x51d1cc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x51d1cc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x51d1cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x51d1cc` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x51d1cc` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x51d1cc` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x51d1cc` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x51d1cc` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x51d1cc` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x51d1cc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x51d1cc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x51d1cc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x51d1cc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x51d1cc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x51d1cc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x51d1cc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x51d1cc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x51d1cc` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x51d1cc` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x51d1cc` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x51d1cc` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x51d1cc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x51d1cc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x51d1cc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x51d1cc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x51d1cc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x51d1cc` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x51d1cc` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x51d1e4` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1690 | `0x51d1e4` | **COPY** | `(register, 0x5020, 4)` | `(unique, 0x10001750, 4)` | Direct copy/assignment of a value |
| 1691 | `0x51d1e4` | **COPY** | `(register, 0x5000, 4)` | `(unique, 0x10001754, 4)` | Direct copy/assignment of a value |
| 1692 | `0x51d1e4` | **CAST** | `(unique, 0x10001750, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 1693 | `0x51d1e4` | **CAST** | `(unique, 0x10001754, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1694 | `0x51d1ec` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x10001758, 4), (const, 0xc2c80000, 4)` | Floating-point less-than-or-equal |
| 1695 | `0x51d1ec` | **CBRANCH** | `` | `(ram, 0x51d200, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1696 | `0x51d1ec` | **COPY** | `(unique, 0x10001428, 4)` | `(unique, 0x1000175c, 4)` | Direct copy/assignment of a value |
| 1697 | `0x51d1ec` | **CAST** | `(unique, 0x10001758, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 1698 | `0x51d1ec` | **CAST** | `(unique, 0x1000175c, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 1699 | `0x51d1f8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ab70, 8), (unique, 0x10001760, 4), (unique, 0x10001764, 4)` | Direct function call |
| 1700 | `0x51d1f8` | **INDIRECT** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x51d1f8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x51d1f8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x51d1f8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x51d1f8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x51d1f8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x51d1f8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x51d1f8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x51d1f8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x51d1f8` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x51d1f8` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x51d1f8` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x51d1f8` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x51d1f8` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x51d1f8` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x51d1f8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x51d1f8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x51d1f8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x51d1f8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x51d1f8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x51d1f8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x51d1f8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x51d1f8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x51d1f8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x51d1f8` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x51d1f8` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x51d1f8` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x51d1f8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x51d1f8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x51d1f8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x51d1f8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x51d1f8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x51d1f8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x51d1f8` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x51d1f8` | **CAST** | `(unique, 0x10001760, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1735 | `0x51d1f8` | **CAST** | `(unique, 0x10001764, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 1736 | `0x51d200` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (register, 0x4020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1737 | `0x51d200` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x10001428, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1738 | `0x51d200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1739 | `0x51d200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1740 | `0x51d200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1741 | `0x51d200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1742 | `0x51d200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1743 | `0x51d200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1744 | `0x51d200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1745 | `0x51d200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1746 | `0x51d200` | **MULTIEQUAL** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (ram, 0x95fba0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1747 | `0x51d200` | **MULTIEQUAL** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (ram, 0x95fba1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1748 | `0x51d200` | **MULTIEQUAL** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (ram, 0x98699c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1749 | `0x51d200` | **MULTIEQUAL** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (ram, 0xaff3a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1750 | `0x51d200` | **MULTIEQUAL** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (ram, 0xaff3a1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1751 | `0x51d200` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1752 | `0x51d200` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1753 | `0x51d200` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1754 | `0x51d200` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1755 | `0x51d200` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1756 | `0x51d200` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1757 | `0x51d200` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1758 | `0x51d200` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1759 | `0x51d200` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1760 | `0x51d200` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1761 | `0x51d200` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1762 | `0x51d200` | **MULTIEQUAL** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (ram, 0xb001d4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1763 | `0x51d200` | **MULTIEQUAL** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (ram, 0xb001dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1764 | `0x51d200` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1765 | `0x51d200` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1766 | `0x51d200` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1767 | `0x51d200` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1768 | `0x51d200` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1769 | `0x51d200` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1770 | `0x51d200` | **MULTIEQUAL** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (ram, 0xdb3091, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1771 | `0x51d204` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ecd0, 8), (register, 0x4000, 8)` | Direct function call |
| 1772 | `0x51d204` | **INDIRECT** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x51d204` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x51d204` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x51d204` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x51d204` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x51d204` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x51d204` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x51d204` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x51d204` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x51d204` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x51d204` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x51d204` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x51d204` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x51d204` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x51d204` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x51d204` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x51d204` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x51d204` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x51d204` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x51d204` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x51d204` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x51d204` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x51d204` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x51d204` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x51d204` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x51d204` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x51d204` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x51d204` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x51d204` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x51d204` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x51d204` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x51d204` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x51d204` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x51d204` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x51d208` | **CALL** | `` | `(ram, 0x31c8c0, 8), (register, 0x4000, 4)` | Direct function call |
| 1807 | `0x51d208` | **INDIRECT** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x51d208` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x51d208` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x51d208` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x51d208` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x51d208` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x51d208` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x51d208` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x51d208` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x51d208` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x51d208` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x51d208` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x51d208` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x51d208` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x51d208` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x51d208` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x51d208` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x51d208` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x51d208` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x51d208` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x51d208` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x51d208` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x51d208` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x51d208` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x51d208` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x51d208` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x51d208` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x51d208` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x51d208` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x51d208` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x51d208` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x51d208` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x51d208` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x51d208` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x51d20c` | **INT_ADD** | `(register, 0x4018, 4)` | `(unique, 0x10000722, 4), (const, 0x10, 4)` | Integer addition |
| 1842 | `0x51d228` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x322b40, 8), (const, 0x4, 8), (const, 0x5, 4), (VARIABLE, 0x0,...` | Direct function call |
| 1843 | `0x51d228` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 1844 | `0x51d228` | **SUBPIECE** | `(unique, 0x10000722, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1845 | `0x51d228` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x51d228` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x51d228` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x51d228` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x51d228` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x51d228` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x51d228` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x51d228` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x51d228` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x51d228` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x51d228` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x51d228` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x51d228` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x51d228` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x51d228` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x51d228` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x51d228` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x51d228` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x51d228` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x51d228` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x51d228` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x51d228` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x51d228` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x51d228` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x51d228` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x51d228` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x51d228` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x51d228` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x51d228` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x51d228` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x51d228` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x51d228` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x51d228` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x51d228` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 1879 | `0x51d234` | **CALL** | `` | `(ram, 0x330170, 8), (register, 0x4000, 4), (ram, 0xb001b8, 4)` | Direct function call |
| 1880 | `0x51d234` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x51d234` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x51d234` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x51d234` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x51d234` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x51d234` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x51d234` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x51d234` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x51d234` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x51d234` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x51d234` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x51d234` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x51d234` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x51d234` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x51d234` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x51d234` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x51d234` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x51d234` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x51d234` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x51d234` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x51d234` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x51d234` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x51d234` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x51d234` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x51d234` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x51d234` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x51d234` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x51d234` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x51d234` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x51d234` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x51d234` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x51d234` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x51d234` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x51d23c` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 1914 | `0x51d240` | **BRANCH** | `` | `(ram, 0x51e004, 1)` | Unconditional jump to target address |
| 1915 | `0x51d240` | **COPY** | `(unique, 0x10001444, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 1916 | `0x51d24c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 1917 | `0x51d24c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x51d24c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x51d24c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x51d24c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x51d24c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x51d24c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x51d24c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x51d24c` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x51d24c` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x51d24c` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x51d24c` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x51d24c` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x51d24c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x51d24c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x51d24c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x51d24c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x51d24c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x51d24c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x51d24c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x51d24c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x51d24c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x51d24c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x51d24c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x51d24c` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x51d24c` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x51d24c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x51d24c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x51d24c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x51d24c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x51d24c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x51d24c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x51d24c` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0xa99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x51d25c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1950 | `0x51d25c` | **CBRANCH** | `` | `(ram, 0x51e040, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1951 | `0x51d268` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001740, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1952 | `0x51d268` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1953 | `0x51d268` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1954 | `0x51d268` | **CAST** | `(unique, 0x10001740, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1955 | `0x51d270` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1956 | `0x51d270` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1957 | `0x51d274` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1958 | `0x51d274` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1959 | `0x51d278` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 1960 | `0x51d278` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 1961 | `0x51d278` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1962 | `0x51d27c` | **CBRANCH** | `` | `(ram, 0x51e040, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1963 | `0x51d280` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a59, 8)` | Load value from memory address |
| 1964 | `0x51d280` | **PTRSUB** | `(unique, 0x10000a59, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1965 | `0x51d288` | **PTRADD** | `(unique, 0x10001744, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1966 | `0x51d288` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001744, 8)` | Type cast without changing bit representation |
| 1967 | `0x51d28c` | **BRANCH** | `` | `(ram, 0x51e044, 1)` | Unconditional jump to target address |
| 1968 | `0x51d298` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1969 | `0x51d298` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xa62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x51d298` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xa62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x51d298` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xa62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x51d298` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xa62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x51d298` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xa62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x51d298` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xa62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x51d298` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xa62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x51d298` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xa62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x51d298` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0xa62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x51d298` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0xa62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x51d298` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0xa62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x51d298` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xa62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x51d298` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xa62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x51d298` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xa62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x51d298` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x51d298` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x51d298` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x51d298` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x51d298` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x51d298` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x51d298` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xa62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x51d298` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xa62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x51d298` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xa62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x51d298` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xa62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x51d298` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0xa62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x51d298` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0xa62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x51d298` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xa62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x51d298` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x51d298` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x51d298` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x51d298` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x51d298` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xa62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x51d298` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0xa62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x51d2a8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 2003 | `0x51d2a8` | **CBRANCH** | `` | `(ram, 0x51e0c0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2004 | `0x51d2b4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001734, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2005 | `0x51d2b4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2006 | `0x51d2b4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2007 | `0x51d2b4` | **CAST** | `(unique, 0x10001734, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2008 | `0x51d2bc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2009 | `0x51d2bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2010 | `0x51d2c0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2011 | `0x51d2c0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2012 | `0x51d2c4` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 2013 | `0x51d2c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 2014 | `0x51d2c4` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 2015 | `0x51d2c8` | **CBRANCH** | `` | `(ram, 0x51e0c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2016 | `0x51d2cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a69, 8)` | Load value from memory address |
| 2017 | `0x51d2cc` | **PTRSUB** | `(unique, 0x10000a69, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2018 | `0x51d2d4` | **PTRADD** | `(unique, 0x10001738, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 2019 | `0x51d2d4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001738, 8)` | Type cast without changing bit representation |
| 2020 | `0x51d2d8` | **BRANCH** | `` | `(ram, 0x51e0c4, 1)` | Unconditional jump to target address |
| 2021 | `0x51d2e4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x6, 2)` | Direct function call |
| 2022 | `0x51d2e4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x51d2e4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x51d2e4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x51d2e4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x51d2e4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x51d2e4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x51d2e4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x51d2e4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x51d2e4` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x51d2e4` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x51d2e4` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x51d2e4` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x51d2e4` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x51d2e4` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x51d2e4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x51d2e4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x51d2e4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x51d2e4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x51d2e4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x51d2e4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x51d2e4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x51d2e4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x51d2e4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x51d2e4` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x51d2e4` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x51d2e4` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2048 | `0x51d2e4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2049 | `0x51d2e4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2050 | `0x51d2e4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2051 | `0x51d2e4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2052 | `0x51d2e4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2053 | `0x51d2e4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x51d2e4` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2055 | `0x51d2f4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 2056 | `0x51d2f4` | **CBRANCH** | `` | `(ram, 0x51e0cc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2057 | `0x51d300` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001714, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2058 | `0x51d300` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2059 | `0x51d300` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2060 | `0x51d300` | **CAST** | `(unique, 0x10001714, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2061 | `0x51d308` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2062 | `0x51d308` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2063 | `0x51d30c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2064 | `0x51d30c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2065 | `0x51d310` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 2066 | `0x51d310` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 2067 | `0x51d310` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 2068 | `0x51d314` | **CBRANCH** | `` | `(ram, 0x51e0cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2069 | `0x51d318` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a79, 8)` | Load value from memory address |
| 2070 | `0x51d318` | **PTRSUB** | `(unique, 0x10000a79, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2071 | `0x51d320` | **PTRADD** | `(unique, 0x10001718, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 2072 | `0x51d320` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001718, 8)` | Type cast without changing bit representation |
| 2073 | `0x51d324` | **BRANCH** | `` | `(ram, 0x51e0d0, 1)` | Unconditional jump to target address |
| 2074 | `0x51d330` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x4, 2)` | Direct function call |
| 2075 | `0x51d330` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x985, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x51d330` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x985, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x51d330` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x985, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x51d330` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x985, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x51d330` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x985, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x51d330` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x985, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x51d330` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x985, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x51d330` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x985, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x51d330` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0x985, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x51d330` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0x985, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x51d330` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x985, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x51d330` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x985, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x51d330` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x985, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x51d330` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x985, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x51d330` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x985, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x51d330` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x985, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x51d330` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x985, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x51d330` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x985, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x51d330` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x985, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x51d330` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x985, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2095 | `0x51d330` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x985, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x51d330` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x985, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x51d330` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x985, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x51d330` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x985, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2099 | `0x51d330` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0x985, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2100 | `0x51d330` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0x985, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2101 | `0x51d330` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x985, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2102 | `0x51d330` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x985, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2103 | `0x51d330` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x985, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x51d330` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x985, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x51d330` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x985, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x51d330` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x985, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x51d330` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x985, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x51d348` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 2109 | `0x51d348` | **COPY** | `(register, 0x5020, 4)` | `(unique, 0x100016e8, 4)` | Direct copy/assignment of a value |
| 2110 | `0x51d348` | **COPY** | `(register, 0x5000, 4)` | `(unique, 0x100016ec, 4)` | Direct copy/assignment of a value |
| 2111 | `0x51d348` | **CAST** | `(unique, 0x100016e8, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 2112 | `0x51d348` | **CAST** | `(unique, 0x100016ec, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2113 | `0x51d350` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x100016f0, 4), (const, 0xc2c80000, 4)` | Floating-point less-than-or-equal |
| 2114 | `0x51d350` | **CBRANCH** | `` | `(ram, 0x51d364, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2115 | `0x51d350` | **COPY** | `(unique, 0x1000142c, 4)` | `(unique, 0x100016f4, 4)` | Direct copy/assignment of a value |
| 2116 | `0x51d350` | **CAST** | `(unique, 0x100016f0, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 2117 | `0x51d350` | **CAST** | `(unique, 0x100016f4, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 2118 | `0x51d35c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ab70, 8), (unique, 0x100016f8, 4), (unique, 0x100016fc, 4)` | Direct function call |
| 2119 | `0x51d35c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x51d35c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x51d35c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x51d35c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x51d35c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x51d35c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x51d35c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x51d35c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x51d35c` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x51d35c` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x51d35c` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x51d35c` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x51d35c` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x51d35c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x51d35c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x51d35c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x51d35c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x51d35c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x51d35c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x51d35c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x51d35c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x51d35c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x51d35c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x51d35c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x51d35c` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x51d35c` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x51d35c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x51d35c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x51d35c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x51d35c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2149 | `0x51d35c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2150 | `0x51d35c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2151 | `0x51d35c` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2152 | `0x51d35c` | **CAST** | `(unique, 0x100016f8, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2153 | `0x51d35c` | **CAST** | `(unique, 0x100016fc, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 2154 | `0x51d364` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x1000142c, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2155 | `0x51d364` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2156 | `0x51d364` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2157 | `0x51d364` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2158 | `0x51d364` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2159 | `0x51d364` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2160 | `0x51d364` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2161 | `0x51d364` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2162 | `0x51d364` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2163 | `0x51d364` | **MULTIEQUAL** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (ram, 0x95fba0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2164 | `0x51d364` | **MULTIEQUAL** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (ram, 0x95fba1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2165 | `0x51d364` | **MULTIEQUAL** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (ram, 0x98699c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2166 | `0x51d364` | **MULTIEQUAL** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (ram, 0xaff3a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2167 | `0x51d364` | **MULTIEQUAL** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (ram, 0xaff3a1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2168 | `0x51d364` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2169 | `0x51d364` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2170 | `0x51d364` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2171 | `0x51d364` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2172 | `0x51d364` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2173 | `0x51d364` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2174 | `0x51d364` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2175 | `0x51d364` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2176 | `0x51d364` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2177 | `0x51d364` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2178 | `0x51d364` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2179 | `0x51d364` | **MULTIEQUAL** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (ram, 0xb001d4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2180 | `0x51d364` | **MULTIEQUAL** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (ram, 0xb001dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2181 | `0x51d364` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2182 | `0x51d364` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2183 | `0x51d364` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2184 | `0x51d364` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2185 | `0x51d364` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2186 | `0x51d364` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2187 | `0x51d364` | **MULTIEQUAL** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (ram, 0xdb3091, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2188 | `0x51d374` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xb001b8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2189 | `0x51d3a0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31b040, 8), (unique, 0x10000931, 8), (VARIABLE, 0x0, 12), (co...` | Direct function call |
| 2190 | `0x51d3a0` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 2191 | `0x51d3a0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x9de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x51d3a0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x9de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x51d3a0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x9de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x51d3a0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x9de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2195 | `0x51d3a0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x9de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2196 | `0x51d3a0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x9de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2197 | `0x51d3a0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x9de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2198 | `0x51d3a0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x9de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2199 | `0x51d3a0` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0x9de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2200 | `0x51d3a0` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0x9de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x51d3a0` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x9de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2202 | `0x51d3a0` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x9de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x51d3a0` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x9de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x51d3a0` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x9de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2205 | `0x51d3a0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x9de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x51d3a0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x9de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x51d3a0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x9de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x51d3a0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x9de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x51d3a0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x9de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x51d3a0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x9de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x51d3a0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x9de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x51d3a0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x9de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2213 | `0x51d3a0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x9de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2214 | `0x51d3a0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x9de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2215 | `0x51d3a0` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0x9de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2216 | `0x51d3a0` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0x9de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2217 | `0x51d3a0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x9de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2218 | `0x51d3a0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2219 | `0x51d3a0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2220 | `0x51d3a0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x9de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2221 | `0x51d3a0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2222 | `0x51d3a0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x9de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2223 | `0x51d3a0` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x9de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2224 | `0x51d3a0` | **PTRSUB** | `(unique, 0x10000931, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 2225 | `0x51d3a0` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 2226 | `0x51d3a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 2227 | `0x51d3b0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3269d0, 8), (unique, 0x10000939, 8), (register, 0x4000, 4), (...` | Direct function call |
| 2228 | `0x51d3b0` | **SUBPIECE** | `(unique, 0x10001708, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2229 | `0x51d3b0` | **SUBPIECE** | `(unique, 0x1000170c, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2230 | `0x51d3b0` | **SUBPIECE** | `(unique, 0x10001710, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2231 | `0x51d3b0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2232 | `0x51d3b0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2233 | `0x51d3b0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2234 | `0x51d3b0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2235 | `0x51d3b0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x51d3b0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2237 | `0x51d3b0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x51d3b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2239 | `0x51d3b0` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2240 | `0x51d3b0` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2241 | `0x51d3b0` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2242 | `0x51d3b0` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2243 | `0x51d3b0` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2244 | `0x51d3b0` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2245 | `0x51d3b0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x51d3b0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x51d3b0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2248 | `0x51d3b0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2249 | `0x51d3b0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x51d3b0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2251 | `0x51d3b0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x51d3b0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2253 | `0x51d3b0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2254 | `0x51d3b0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2255 | `0x51d3b0` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2256 | `0x51d3b0` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2257 | `0x51d3b0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2258 | `0x51d3b0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2259 | `0x51d3b0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2260 | `0x51d3b0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2261 | `0x51d3b0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2262 | `0x51d3b0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2263 | `0x51d3b0` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2264 | `0x51d3b0` | **PTRSUB** | `(unique, 0x10000939, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 2265 | `0x51d3b0` | **CAST** | `(unique, 0x10001700, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2266 | `0x51d3b0` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10001708, 4)` | Type cast without changing bit representation |
| 2267 | `0x51d3b0` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x1000170c, 4)` | Type cast without changing bit representation |
| 2268 | `0x51d3b0` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10001710, 4)` | Type cast without changing bit representation |
| 2269 | `0x51d3b4` | **SUBPIECE** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2270 | `0x51d3b8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2271 | `0x51d3b8` | **CBRANCH** | `` | `(ram, 0x51e214, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2272 | `0x51d3d4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x9, 2)` | Direct function call |
| 2273 | `0x51d3d4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2274 | `0x51d3d4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2275 | `0x51d3d4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2276 | `0x51d3d4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2277 | `0x51d3d4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2278 | `0x51d3d4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2279 | `0x51d3d4` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2280 | `0x51d3d4` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2281 | `0x51d3d4` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2282 | `0x51d3d4` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2283 | `0x51d3d4` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2284 | `0x51d3d4` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2285 | `0x51d3d4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x51d3d4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2287 | `0x51d3d4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2288 | `0x51d3d4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2289 | `0x51d3d4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2290 | `0x51d3d4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2291 | `0x51d3d4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2292 | `0x51d3d4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2293 | `0x51d3d4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2294 | `0x51d3d4` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2295 | `0x51d3d4` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2296 | `0x51d3d4` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2297 | `0x51d3d4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2298 | `0x51d3d4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2299 | `0x51d3d4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2300 | `0x51d3d4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2301 | `0x51d3d4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2302 | `0x51d3d4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2303 | `0x51d3d4` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2304 | `0x51d3d4` | **COPY** | `(unique, 0x100013a8, 4)` | `(unique, 0x100016b8, 4)` | Direct copy/assignment of a value |
| 2305 | `0x51d3d4` | **COPY** | `(unique, 0x100013b0, 4)` | `(unique, 0x100016b4, 4)` | Direct copy/assignment of a value |
| 2306 | `0x51d3d4` | **CAST** | `(unique, 0x100016b4, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 2307 | `0x51d3d4` | **CAST** | `(unique, 0x100016b8, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2308 | `0x51d3f4` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x100016bc, 4), (const, 0xc2c80000, 4)` | Floating-point less-than-or-equal |
| 2309 | `0x51d3f4` | **CBRANCH** | `` | `(ram, 0x51d404, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2310 | `0x51d3f4` | **COPY** | `(unique, 0x10001430, 4)` | `(unique, 0x100016c0, 4)` | Direct copy/assignment of a value |
| 2311 | `0x51d3f4` | **CAST** | `(unique, 0x100016bc, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 2312 | `0x51d3f4` | **CAST** | `(unique, 0x100016c0, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 2313 | `0x51d400` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ab70, 8), (unique, 0x100016c4, 4), (unique, 0x100016c8, 4)` | Direct function call |
| 2314 | `0x51d400` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2315 | `0x51d400` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2316 | `0x51d400` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2317 | `0x51d400` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2318 | `0x51d400` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2319 | `0x51d400` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2320 | `0x51d400` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2321 | `0x51d400` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2322 | `0x51d400` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2323 | `0x51d400` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2324 | `0x51d400` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2325 | `0x51d400` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2326 | `0x51d400` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2327 | `0x51d400` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2328 | `0x51d400` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2329 | `0x51d400` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2330 | `0x51d400` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2331 | `0x51d400` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2332 | `0x51d400` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2333 | `0x51d400` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2334 | `0x51d400` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x51d400` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x51d400` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2337 | `0x51d400` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2338 | `0x51d400` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2339 | `0x51d400` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2340 | `0x51d400` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2341 | `0x51d400` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2342 | `0x51d400` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2343 | `0x51d400` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2344 | `0x51d400` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2345 | `0x51d400` | **CAST** | `(unique, 0x100016c4, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2346 | `0x51d400` | **CAST** | `(unique, 0x100016c8, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 2347 | `0x51d404` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2348 | `0x51d404` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10001430, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2349 | `0x51d404` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2350 | `0x51d404` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2351 | `0x51d404` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2352 | `0x51d404` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2353 | `0x51d404` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2354 | `0x51d404` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2355 | `0x51d404` | **MULTIEQUAL** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (ram, 0x95fba0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2356 | `0x51d404` | **MULTIEQUAL** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (ram, 0x95fba1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2357 | `0x51d404` | **MULTIEQUAL** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (ram, 0x98699c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2358 | `0x51d404` | **MULTIEQUAL** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (ram, 0xaff3a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2359 | `0x51d404` | **MULTIEQUAL** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (ram, 0xaff3a1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2360 | `0x51d404` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2361 | `0x51d404` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2362 | `0x51d404` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2363 | `0x51d404` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2364 | `0x51d404` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2365 | `0x51d404` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2366 | `0x51d404` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2367 | `0x51d404` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2368 | `0x51d404` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2369 | `0x51d404` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2370 | `0x51d404` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2371 | `0x51d404` | **MULTIEQUAL** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (ram, 0xb001d4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2372 | `0x51d404` | **MULTIEQUAL** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (ram, 0xb001dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2373 | `0x51d404` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2374 | `0x51d404` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2375 | `0x51d404` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2376 | `0x51d404` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2377 | `0x51d404` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2378 | `0x51d404` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2379 | `0x51d404` | **MULTIEQUAL** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (ram, 0xdb3091, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2380 | `0x51d404` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2381 | `0x51d414` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (unique, 0x100016cc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2382 | `0x51d414` | **CAST** | `(unique, 0x100016cc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2383 | `0x51d440` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 2384 | `0x51d450` | **PIECE** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff78, 4)` | Concatenate two values into a larger one |
| 2385 | `0x51d450` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x100013b0, 4)` | Direct copy/assignment of a value |
| 2386 | `0x51d450` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x100013a8, 4)` | Direct copy/assignment of a value |
| 2387 | `0x51d46c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(ram, 0xb001c0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2388 | `0x51d470` | **CALL** | `` | `(ram, 0x32ba80, 8), (unique, 0x100016d4, 8), (const, 0x0, 8), (regist...` | Direct function call |
| 2389 | `0x51d470` | **SUBPIECE** | `(register, 0x4010, 1)` | `(ram, 0xb001c4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2390 | `0x51d470` | **SUBPIECE** | `(register, 0x4018, 1)` | `(ram, 0xb001c8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2391 | `0x51d470` | **SUBPIECE** | `(register, 0x4020, 1)` | `(ram, 0xb001cc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2392 | `0x51d470` | **SUBPIECE** | `(register, 0x4038, 1)` | `(ram, 0xb001bc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2393 | `0x51d470` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2394 | `0x51d470` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2395 | `0x51d470` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2396 | `0x51d470` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2397 | `0x51d470` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2398 | `0x51d470` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2399 | `0x51d470` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5000, 4), (const, 0x980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2400 | `0x51d470` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2401 | `0x51d470` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0x980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2402 | `0x51d470` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0x980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2403 | `0x51d470` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2404 | `0x51d470` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2405 | `0x51d470` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2406 | `0x51d470` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2407 | `0x51d470` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2408 | `0x51d470` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2409 | `0x51d470` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2410 | `0x51d470` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2411 | `0x51d470` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2412 | `0x51d470` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2413 | `0x51d470` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2414 | `0x51d470` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2415 | `0x51d470` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2416 | `0x51d470` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2417 | `0x51d470` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0x980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2418 | `0x51d470` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0x980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2419 | `0x51d470` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2420 | `0x51d470` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2421 | `0x51d470` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2422 | `0x51d470` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2423 | `0x51d470` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2424 | `0x51d470` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2425 | `0x51d470` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2426 | `0x51d470` | **CAST** | `(unique, 0x100016d4, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 2427 | `0x51d470` | **CAST** | `(unique, 0x100016dc, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2428 | `0x51d470` | **CAST** | `(unique, 0x100016e4, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 2429 | `0x51d474` | **BRANCH** | `` | `(ram, 0x51e00c, 1)` | Unconditional jump to target address |
| 2430 | `0x51d480` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2431 | `0x51d480` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2432 | `0x51d480` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2433 | `0x51d480` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2434 | `0x51d480` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2435 | `0x51d480` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2436 | `0x51d480` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2437 | `0x51d480` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2438 | `0x51d480` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2439 | `0x51d480` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2440 | `0x51d480` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2441 | `0x51d480` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2442 | `0x51d480` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2443 | `0x51d480` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2444 | `0x51d480` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2445 | `0x51d480` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2446 | `0x51d480` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2447 | `0x51d480` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2448 | `0x51d480` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2449 | `0x51d480` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2450 | `0x51d480` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2451 | `0x51d480` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2452 | `0x51d480` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2453 | `0x51d480` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2454 | `0x51d480` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2455 | `0x51d480` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2456 | `0x51d480` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2457 | `0x51d480` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2458 | `0x51d480` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2459 | `0x51d480` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2460 | `0x51d480` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2461 | `0x51d480` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2462 | `0x51d480` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2463 | `0x51d480` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2464 | `0x51d490` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2465 | `0x51d49c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2466 | `0x51d4a8` | **BRANCH** | `` | `(ram, 0x51e010, 1)` | Unconditional jump to target address |
| 2467 | `0x51d4b4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 2468 | `0x51d4b4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x886, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2469 | `0x51d4b4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x886, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2470 | `0x51d4b4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x886, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2471 | `0x51d4b4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x886, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2472 | `0x51d4b4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x886, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2473 | `0x51d4b4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x886, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2474 | `0x51d4b4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x886, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2475 | `0x51d4b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x886, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2476 | `0x51d4b4` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0x886, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2477 | `0x51d4b4` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0x886, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2478 | `0x51d4b4` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x886, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2479 | `0x51d4b4` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x886, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2480 | `0x51d4b4` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x886, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2481 | `0x51d4b4` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x886, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2482 | `0x51d4b4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x886, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2483 | `0x51d4b4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x886, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2484 | `0x51d4b4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x886, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2485 | `0x51d4b4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x886, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2486 | `0x51d4b4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x886, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2487 | `0x51d4b4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x886, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2488 | `0x51d4b4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x886, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2489 | `0x51d4b4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x886, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2490 | `0x51d4b4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x886, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2491 | `0x51d4b4` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x886, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2492 | `0x51d4b4` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0x886, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2493 | `0x51d4b4` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0x886, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2494 | `0x51d4b4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x886, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2495 | `0x51d4b4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x886, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2496 | `0x51d4b4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x886, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2497 | `0x51d4b4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x886, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2498 | `0x51d4b4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x886, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2499 | `0x51d4b4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x886, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2500 | `0x51d4b4` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x886, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2501 | `0x51d4c8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2502 | `0x51d4d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a99, 8)` | Load value from memory address |
| 2503 | `0x51d4d4` | **PTRSUB** | `(unique, 0x10000a99, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2504 | `0x51d4dc` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100016a0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2505 | `0x51d4dc` | **CAST** | `(unique, 0x100016a0, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2506 | `0x51d4e0` | **INT_ZEXT** | `(unique, 0x10001037, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2507 | `0x51d4e0` | **INT_ZEXT** | `(unique, 0x1000103f, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2508 | `0x51d4e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100016a4, 8)` | Load value from memory address |
| 2509 | `0x51d4e4` | **PTRADD** | `(unique, 0x10001047, 8)` | `(register, 0x4040, 8), (unique, 0x10001037, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 2510 | `0x51d4e4` | **PTRSUB** | `(unique, 0x1000104f, 8)` | `(unique, 0x10001047, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2511 | `0x51d4e4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000104f, 8), (const, 0x64, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2512 | `0x51d4e4` | **CAST** | `(unique, 0x100016a4, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 2513 | `0x51d4e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2514 | `0x51d4ec` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xffffdfff, 4)` | Bitwise AND |
| 2515 | `0x51d4f0` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x2000, 4)` | Bitwise OR |
| 2516 | `0x51d4f4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2517 | `0x51d4f4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100013b8, 4), (unique, 0x100013bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2518 | `0x51d4f4` | **COPY** | `(unique, 0x100013b8, 4)` | `(unique, 0x59b00, 4)` | Direct copy/assignment of a value |
| 2519 | `0x51d4f4` | **COPY** | `(unique, 0x100013bc, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 2520 | `0x51d4f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100016ac, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 2521 | `0x51d4f8` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2522 | `0x51d4f8` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2523 | `0x51d4f8` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2524 | `0x51d4f8` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2525 | `0x51d4f8` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2526 | `0x51d4f8` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2527 | `0x51d4f8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2528 | `0x51d4f8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2529 | `0x51d4f8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2530 | `0x51d4f8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2531 | `0x51d4f8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2532 | `0x51d4f8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2533 | `0x51d4f8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2534 | `0x51d4f8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2535 | `0x51d4f8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2536 | `0x51d4f8` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2537 | `0x51d4f8` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2538 | `0x51d4f8` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2539 | `0x51d4f8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2540 | `0x51d4f8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2541 | `0x51d4f8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2542 | `0x51d4f8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2543 | `0x51d4f8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2544 | `0x51d4f8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2545 | `0x51d4f8` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2546 | `0x51d4f8` | **PTRADD** | `(unique, 0x1000105f, 8)` | `(register, 0x4040, 8), (unique, 0x1000103f, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 2547 | `0x51d4f8` | **PTRSUB** | `(unique, 0x10001067, 8)` | `(unique, 0x1000105f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2548 | `0x51d4f8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001067, 8), (const, 0x64, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2549 | `0x51d4f8` | **CAST** | `(unique, 0x100016ac, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 2550 | `0x51d4fc` | **BRANCH** | `` | `(ram, 0x51e010, 1)` | Unconditional jump to target address |
| 2551 | `0x51d508` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 2552 | `0x51d508` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2553 | `0x51d508` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2554 | `0x51d508` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2555 | `0x51d508` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2556 | `0x51d508` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2557 | `0x51d508` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2558 | `0x51d508` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2559 | `0x51d508` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2560 | `0x51d508` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2561 | `0x51d508` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2562 | `0x51d508` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2563 | `0x51d508` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2564 | `0x51d508` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2565 | `0x51d508` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2566 | `0x51d508` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2567 | `0x51d508` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2568 | `0x51d508` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2569 | `0x51d508` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2570 | `0x51d508` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2571 | `0x51d508` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2572 | `0x51d508` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2573 | `0x51d508` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2574 | `0x51d508` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2575 | `0x51d508` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2576 | `0x51d508` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2577 | `0x51d508` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2578 | `0x51d508` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2579 | `0x51d508` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2580 | `0x51d508` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2581 | `0x51d508` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2582 | `0x51d508` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2583 | `0x51d508` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2584 | `0x51d508` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2585 | `0x51d51c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2586 | `0x51d528` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000aa1, 8)` | Load value from memory address |
| 2587 | `0x51d528` | **PTRSUB** | `(unique, 0x10000aa1, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2588 | `0x51d530` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000168c, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2589 | `0x51d530` | **CAST** | `(unique, 0x1000168c, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2590 | `0x51d534` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2591 | `0x51d538` | **PTRADD** | `(unique, 0x1000107f, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 2592 | `0x51d538` | **PTRSUB** | `(unique, 0x10001087, 8)` | `(unique, 0x1000107f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2593 | `0x51d538` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10001087, 8), (const, 0x584, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2594 | `0x51d53c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10001690, 8)` | Load value from memory address |
| 2595 | `0x51d53c` | **CAST** | `(unique, 0x10001690, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2596 | `0x51d540` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2597 | `0x51d544` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4050, 8), (const, 0xffefffffffffffff, 8)` | Bitwise AND |
| 2598 | `0x51d548` | **INT_OR** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x10000000000000, 8)` | Bitwise OR |
| 2599 | `0x51d54c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2600 | `0x51d54c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100013f0, 8), (unique, 0x100013f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2601 | `0x51d54c` | **COPY** | `(unique, 0x100013f0, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 2602 | `0x51d54c` | **COPY** | `(unique, 0x100013f8, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 2603 | `0x51d550` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001698, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 2604 | `0x51d550` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2605 | `0x51d550` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2606 | `0x51d550` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2607 | `0x51d550` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2608 | `0x51d550` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2609 | `0x51d550` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2610 | `0x51d550` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2611 | `0x51d550` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2612 | `0x51d550` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2613 | `0x51d550` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2614 | `0x51d550` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2615 | `0x51d550` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2616 | `0x51d550` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2617 | `0x51d550` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2618 | `0x51d550` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2619 | `0x51d550` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2620 | `0x51d550` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2621 | `0x51d550` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2622 | `0x51d550` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2623 | `0x51d550` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2624 | `0x51d550` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2625 | `0x51d550` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2626 | `0x51d550` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2627 | `0x51d550` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2628 | `0x51d550` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2629 | `0x51d550` | **CAST** | `(unique, 0x10001698, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2630 | `0x51d554` | **BRANCH** | `` | `(ram, 0x51e010, 1)` | Unconditional jump to target address |
| 2631 | `0x51d560` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 2632 | `0x51d560` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2633 | `0x51d560` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2634 | `0x51d560` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2635 | `0x51d560` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2636 | `0x51d560` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2637 | `0x51d560` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2638 | `0x51d560` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2639 | `0x51d560` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2640 | `0x51d560` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2641 | `0x51d560` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2642 | `0x51d560` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2643 | `0x51d560` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2644 | `0x51d560` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2645 | `0x51d560` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2646 | `0x51d560` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2647 | `0x51d560` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2648 | `0x51d560` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2649 | `0x51d560` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2650 | `0x51d560` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2651 | `0x51d560` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2652 | `0x51d560` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2653 | `0x51d560` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2654 | `0x51d560` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2655 | `0x51d560` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2656 | `0x51d560` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2657 | `0x51d560` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2658 | `0x51d560` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2659 | `0x51d560` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2660 | `0x51d560` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2661 | `0x51d560` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2662 | `0x51d560` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2663 | `0x51d560` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2664 | `0x51d560` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2665 | `0x51d570` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2666 | `0x51d57c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000aa9, 8)` | Load value from memory address |
| 2667 | `0x51d57c` | **PTRSUB** | `(unique, 0x10000aa9, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2668 | `0x51d584` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001670, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2669 | `0x51d584` | **CAST** | `(unique, 0x10001670, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2670 | `0x51d58c` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2671 | `0x51d590` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x10001674, 8)` | Load value from memory address |
| 2672 | `0x51d590` | **PTRADD** | `(unique, 0x1000109f, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 2673 | `0x51d590` | **PTRSUB** | `(unique, 0x100010a7, 8)` | `(unique, 0x1000109f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2674 | `0x51d590` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100010a7, 8), (const, 0x64, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2675 | `0x51d590` | **CAST** | `(unique, 0x10001674, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 2676 | `0x51d594` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2677 | `0x51d594` | **CBRANCH** | `` | `(ram, 0x51e228, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2678 | `0x51d598` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x49300, 4), (const, 0x10000000, 4)` | Bitwise OR |
| 2679 | `0x51d59c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001684, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 2680 | `0x51d59c` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2681 | `0x51d59c` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2682 | `0x51d59c` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2683 | `0x51d59c` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2684 | `0x51d59c` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2685 | `0x51d59c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2686 | `0x51d59c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2687 | `0x51d59c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2688 | `0x51d59c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2689 | `0x51d59c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2690 | `0x51d59c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2691 | `0x51d59c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2692 | `0x51d59c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2693 | `0x51d59c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2694 | `0x51d59c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2695 | `0x51d59c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2696 | `0x51d59c` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2697 | `0x51d59c` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2698 | `0x51d59c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2699 | `0x51d59c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2700 | `0x51d59c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2701 | `0x51d59c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2702 | `0x51d59c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2703 | `0x51d59c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2704 | `0x51d59c` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2705 | `0x51d59c` | **CAST** | `(unique, 0x10001684, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 2706 | `0x51d5a0` | **BRANCH** | `` | `(ram, 0x51e010, 1)` | Unconditional jump to target address |
| 2707 | `0x51d5ac` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2708 | `0x51d5ac` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2709 | `0x51d5ac` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2710 | `0x51d5ac` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2711 | `0x51d5ac` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2712 | `0x51d5ac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2713 | `0x51d5ac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2714 | `0x51d5ac` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2715 | `0x51d5ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2716 | `0x51d5ac` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2717 | `0x51d5ac` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2718 | `0x51d5ac` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2719 | `0x51d5ac` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2720 | `0x51d5ac` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2721 | `0x51d5ac` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2722 | `0x51d5ac` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2723 | `0x51d5ac` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2724 | `0x51d5ac` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2725 | `0x51d5ac` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2726 | `0x51d5ac` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2727 | `0x51d5ac` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2728 | `0x51d5ac` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2729 | `0x51d5ac` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2730 | `0x51d5ac` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2731 | `0x51d5ac` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2732 | `0x51d5ac` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2733 | `0x51d5ac` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2734 | `0x51d5ac` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2735 | `0x51d5ac` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2736 | `0x51d5ac` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2737 | `0x51d5ac` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2738 | `0x51d5ac` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2739 | `0x51d5ac` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2740 | `0x51d5ac` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2741 | `0x51d5c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ab1, 8)` | Load value from memory address |
| 2742 | `0x51d5c8` | **PTRSUB** | `(unique, 0x10000ab1, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2743 | `0x51d5d0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000166c, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2744 | `0x51d5d0` | **CAST** | `(unique, 0x1000166c, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2745 | `0x51d5d4` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2746 | `0x51d5d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2747 | `0x51d5d8` | **PTRADD** | `(unique, 0x100010bf, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 2748 | `0x51d5d8` | **PTRSUB** | `(unique, 0x100010c7, 8)` | `(unique, 0x100010bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2749 | `0x51d5d8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100010c7, 8), (const, 0xe9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2750 | `0x51d5dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2751 | `0x51d5e4` | **BRANCH** | `` | `(ram, 0x51dbc0, 1)` | Unconditional jump to target address |
| 2752 | `0x51d5fc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 2753 | `0x51d608` | **PTRSUB** | `(unique, 0x10000961, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 2754 | `0x51d608` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000961, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 2755 | `0x51d60c` | **CALL** | `` | `(ram, 0x31b480, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 2756 | `0x51d60c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2757 | `0x51d60c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2758 | `0x51d60c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2759 | `0x51d60c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2760 | `0x51d60c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2761 | `0x51d60c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2762 | `0x51d60c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2763 | `0x51d60c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2764 | `0x51d60c` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2765 | `0x51d60c` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2766 | `0x51d60c` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2767 | `0x51d60c` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2768 | `0x51d60c` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2769 | `0x51d60c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2770 | `0x51d60c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2771 | `0x51d60c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2772 | `0x51d60c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2773 | `0x51d60c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2774 | `0x51d60c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2775 | `0x51d60c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2776 | `0x51d60c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2777 | `0x51d60c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2778 | `0x51d60c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2779 | `0x51d60c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2780 | `0x51d60c` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2781 | `0x51d60c` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2782 | `0x51d60c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2783 | `0x51d60c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2784 | `0x51d60c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2785 | `0x51d60c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2786 | `0x51d60c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2787 | `0x51d60c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2788 | `0x51d60c` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2789 | `0x51d610` | **BRANCH** | `` | `(ram, 0x51e00c, 1)` | Unconditional jump to target address |
| 2790 | `0x51d61c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2791 | `0x51d61c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2792 | `0x51d61c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2793 | `0x51d61c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2794 | `0x51d61c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2795 | `0x51d61c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2796 | `0x51d61c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2797 | `0x51d61c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2798 | `0x51d61c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2799 | `0x51d61c` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2800 | `0x51d61c` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2801 | `0x51d61c` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2802 | `0x51d61c` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2803 | `0x51d61c` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2804 | `0x51d61c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2805 | `0x51d61c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2806 | `0x51d61c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2807 | `0x51d61c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2808 | `0x51d61c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2809 | `0x51d61c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2810 | `0x51d61c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2811 | `0x51d61c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2812 | `0x51d61c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2813 | `0x51d61c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2814 | `0x51d61c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2815 | `0x51d61c` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2816 | `0x51d61c` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2817 | `0x51d61c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2818 | `0x51d61c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2819 | `0x51d61c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2820 | `0x51d61c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2821 | `0x51d61c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2822 | `0x51d61c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2823 | `0x51d61c` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2824 | `0x51d638` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ac1, 8)` | Load value from memory address |
| 2825 | `0x51d638` | **PTRSUB** | `(unique, 0x10000ac1, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2826 | `0x51d640` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001660, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2827 | `0x51d640` | **CAST** | `(unique, 0x10001660, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2828 | `0x51d644` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2829 | `0x51d648` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001664, 8)` | Load value from memory address |
| 2830 | `0x51d648` | **PTRADD** | `(unique, 0x100010df, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 2831 | `0x51d648` | **PTRSUB** | `(unique, 0x100010e7, 8)` | `(unique, 0x100010df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2832 | `0x51d648` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100010e7, 8), (const, 0x6b4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2833 | `0x51d648` | **CAST** | `(unique, 0x10001664, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 2834 | `0x51d64c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 2835 | `0x51d650` | **BRANCH** | `` | `(ram, 0x51df18, 1)` | Unconditional jump to target address |
| 2836 | `0x51d65c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 2837 | `0x51d65c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2838 | `0x51d65c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2839 | `0x51d65c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2840 | `0x51d65c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2841 | `0x51d65c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2842 | `0x51d65c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2843 | `0x51d65c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2844 | `0x51d65c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2845 | `0x51d65c` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2846 | `0x51d65c` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2847 | `0x51d65c` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2848 | `0x51d65c` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2849 | `0x51d65c` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2850 | `0x51d65c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2851 | `0x51d65c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2852 | `0x51d65c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2853 | `0x51d65c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2854 | `0x51d65c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2855 | `0x51d65c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2856 | `0x51d65c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2857 | `0x51d65c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2858 | `0x51d65c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2859 | `0x51d65c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2860 | `0x51d65c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2861 | `0x51d65c` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2862 | `0x51d65c` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2863 | `0x51d65c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2864 | `0x51d65c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2865 | `0x51d65c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2866 | `0x51d65c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2867 | `0x51d65c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2868 | `0x51d65c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2869 | `0x51d65c` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2870 | `0x51d670` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2871 | `0x51d67c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ac9, 8)` | Load value from memory address |
| 2872 | `0x51d67c` | **PTRSUB** | `(unique, 0x10000ac9, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2873 | `0x51d684` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001654, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2874 | `0x51d684` | **CAST** | `(unique, 0x10001654, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2875 | `0x51d688` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2876 | `0x51d688` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 2877 | `0x51d68c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10001658, 8)` | Load value from memory address |
| 2878 | `0x51d68c` | **PTRSUB** | `(unique, 0x100010ff, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2879 | `0x51d68c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100010ff, 8), (const, 0x568, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2880 | `0x51d68c` | **CAST** | `(unique, 0x10001658, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 2881 | `0x51d690` | **INT_EQUAL** | `(register, 0x101, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2882 | `0x51d694` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4050, 8), (const, 0xffffffffefffffff, 8)` | Bitwise AND |
| 2883 | `0x51d698` | **INT_OR** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x10000000, 8)` | Bitwise OR |
| 2884 | `0x51d69c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 2885 | `0x51d69c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100013e0, 8), (unique, 0x100013e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2886 | `0x51d69c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2887 | `0x51d69c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2888 | `0x51d69c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2889 | `0x51d69c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2890 | `0x51d69c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2891 | `0x51d69c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2892 | `0x51d69c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2893 | `0x51d69c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2894 | `0x51d69c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2895 | `0x51d69c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2896 | `0x51d69c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2897 | `0x51d69c` | **MULTIEQUAL** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (ram, 0x95fba0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2898 | `0x51d69c` | **MULTIEQUAL** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (ram, 0x95fba1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2899 | `0x51d69c` | **MULTIEQUAL** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (ram, 0x98699c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2900 | `0x51d69c` | **MULTIEQUAL** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (ram, 0xaff3a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2901 | `0x51d69c` | **MULTIEQUAL** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (ram, 0xaff3a1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2902 | `0x51d69c` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2903 | `0x51d69c` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2904 | `0x51d69c` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2905 | `0x51d69c` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2906 | `0x51d69c` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2907 | `0x51d69c` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2908 | `0x51d69c` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2909 | `0x51d69c` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2910 | `0x51d69c` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2911 | `0x51d69c` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2912 | `0x51d69c` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2913 | `0x51d69c` | **MULTIEQUAL** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (ram, 0xb001d4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2914 | `0x51d69c` | **MULTIEQUAL** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (ram, 0xb001dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2915 | `0x51d69c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2916 | `0x51d69c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2917 | `0x51d69c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2918 | `0x51d69c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2919 | `0x51d69c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2920 | `0x51d69c` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2921 | `0x51d69c` | **MULTIEQUAL** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (ram, 0xdb3091, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2922 | `0x51d69c` | **COPY** | `(unique, 0x100013e0, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 2923 | `0x51d69c` | **COPY** | `(unique, 0x100013e8, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 2924 | `0x51d6a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001818, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 2925 | `0x51d6a0` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2926 | `0x51d6a0` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2927 | `0x51d6a0` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2928 | `0x51d6a0` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2929 | `0x51d6a0` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2930 | `0x51d6a0` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2931 | `0x51d6a0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2932 | `0x51d6a0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2933 | `0x51d6a0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2934 | `0x51d6a0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2935 | `0x51d6a0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2936 | `0x51d6a0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2937 | `0x51d6a0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2938 | `0x51d6a0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2939 | `0x51d6a0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2940 | `0x51d6a0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2941 | `0x51d6a0` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2942 | `0x51d6a0` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2943 | `0x51d6a0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2944 | `0x51d6a0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2945 | `0x51d6a0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2946 | `0x51d6a0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2947 | `0x51d6a0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2948 | `0x51d6a0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2949 | `0x51d6a0` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2950 | `0x51d6a0` | **PTRSUB** | `(unique, 0x1000110f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2951 | `0x51d6a0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000110f, 8), (const, 0x568, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2952 | `0x51d6a0` | **CAST** | `(unique, 0x10001818, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 2953 | `0x51d6a4` | **BRANCH** | `` | `(ram, 0x51e010, 1)` | Unconditional jump to target address |
| 2954 | `0x51d6b0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 2955 | `0x51d6b0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x76a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2956 | `0x51d6b0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x76a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2957 | `0x51d6b0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x76a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2958 | `0x51d6b0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x76a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2959 | `0x51d6b0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x76a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2960 | `0x51d6b0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x76a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2961 | `0x51d6b0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x76a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2962 | `0x51d6b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x76a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2963 | `0x51d6b0` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0x76a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2964 | `0x51d6b0` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0x76a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2965 | `0x51d6b0` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x76a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2966 | `0x51d6b0` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x76a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2967 | `0x51d6b0` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x76a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2968 | `0x51d6b0` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x76a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2969 | `0x51d6b0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x76a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2970 | `0x51d6b0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x76a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2971 | `0x51d6b0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x76a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2972 | `0x51d6b0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x76a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2973 | `0x51d6b0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x76a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2974 | `0x51d6b0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x76a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2975 | `0x51d6b0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x76a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2976 | `0x51d6b0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x76a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2977 | `0x51d6b0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x76a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2978 | `0x51d6b0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x76a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2979 | `0x51d6b0` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0x76a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2980 | `0x51d6b0` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0x76a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2981 | `0x51d6b0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x76a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2982 | `0x51d6b0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x76a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2983 | `0x51d6b0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x76a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2984 | `0x51d6b0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x76a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2985 | `0x51d6b0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x76a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2986 | `0x51d6b0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x76a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2987 | `0x51d6b0` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x76a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2988 | `0x51d6c4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2989 | `0x51d6d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ad1, 8)` | Load value from memory address |
| 2990 | `0x51d6d0` | **PTRSUB** | `(unique, 0x10000ad1, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2991 | `0x51d6d8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001650, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2992 | `0x51d6d8` | **CAST** | `(unique, 0x10001650, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2993 | `0x51d6dc` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2994 | `0x51d6e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 2995 | `0x51d6e0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2996 | `0x51d6e0` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2997 | `0x51d6e0` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2998 | `0x51d6e0` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2999 | `0x51d6e0` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3000 | `0x51d6e0` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3001 | `0x51d6e0` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3002 | `0x51d6e0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3003 | `0x51d6e0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3004 | `0x51d6e0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3005 | `0x51d6e0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3006 | `0x51d6e0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3007 | `0x51d6e0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3008 | `0x51d6e0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3009 | `0x51d6e0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3010 | `0x51d6e0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3011 | `0x51d6e0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3012 | `0x51d6e0` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3013 | `0x51d6e0` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3014 | `0x51d6e0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3015 | `0x51d6e0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3016 | `0x51d6e0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3017 | `0x51d6e0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3018 | `0x51d6e0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3019 | `0x51d6e0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3020 | `0x51d6e0` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x788, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3021 | `0x51d6e0` | **PTRADD** | `(unique, 0x10001127, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 3022 | `0x51d6e0` | **PTRSUB** | `(unique, 0x1000112f, 8)` | `(unique, 0x10001127, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3023 | `0x51d6e0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000112f, 8), (const, 0x50d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3024 | `0x51d6e4` | **BRANCH** | `` | `(ram, 0x51e010, 1)` | Unconditional jump to target address |
| 3025 | `0x51d6f0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 3026 | `0x51d6f0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3027 | `0x51d6f0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3028 | `0x51d6f0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3029 | `0x51d6f0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3030 | `0x51d6f0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3031 | `0x51d6f0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3032 | `0x51d6f0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3033 | `0x51d6f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3034 | `0x51d6f0` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3035 | `0x51d6f0` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3036 | `0x51d6f0` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3037 | `0x51d6f0` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3038 | `0x51d6f0` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3039 | `0x51d6f0` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3040 | `0x51d6f0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3041 | `0x51d6f0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3042 | `0x51d6f0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3043 | `0x51d6f0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3044 | `0x51d6f0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3045 | `0x51d6f0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3046 | `0x51d6f0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3047 | `0x51d6f0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3048 | `0x51d6f0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3049 | `0x51d6f0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3050 | `0x51d6f0` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3051 | `0x51d6f0` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3052 | `0x51d6f0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3053 | `0x51d6f0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3054 | `0x51d6f0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3055 | `0x51d6f0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3056 | `0x51d6f0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3057 | `0x51d6f0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3058 | `0x51d6f0` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3059 | `0x51d700` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 3060 | `0x51d700` | **CBRANCH** | `` | `(ram, 0x51e0e4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3061 | `0x51d70c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001644, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3062 | `0x51d70c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3063 | `0x51d70c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3064 | `0x51d70c` | **CAST** | `(unique, 0x10001644, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 3065 | `0x51d714` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3066 | `0x51d714` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3067 | `0x51d718` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3068 | `0x51d718` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3069 | `0x51d71c` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 3070 | `0x51d71c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 3071 | `0x51d71c` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 3072 | `0x51d720` | **CBRANCH** | `` | `(ram, 0x51e0e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3073 | `0x51d724` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ae1, 8)` | Load value from memory address |
| 3074 | `0x51d724` | **PTRSUB** | `(unique, 0x10000ae1, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3075 | `0x51d72c` | **PTRADD** | `(unique, 0x10001648, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 3076 | `0x51d72c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001648, 8)` | Type cast without changing bit representation |
| 3077 | `0x51d730` | **BRANCH** | `` | `(ram, 0x51e0e8, 1)` | Unconditional jump to target address |
| 3078 | `0x51d73c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 3079 | `0x51d73c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3080 | `0x51d73c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3081 | `0x51d73c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3082 | `0x51d73c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3083 | `0x51d73c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3084 | `0x51d73c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3085 | `0x51d73c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3086 | `0x51d73c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3087 | `0x51d73c` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3088 | `0x51d73c` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3089 | `0x51d73c` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3090 | `0x51d73c` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3091 | `0x51d73c` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3092 | `0x51d73c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3093 | `0x51d73c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3094 | `0x51d73c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3095 | `0x51d73c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3096 | `0x51d73c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3097 | `0x51d73c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3098 | `0x51d73c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3099 | `0x51d73c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3100 | `0x51d73c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3101 | `0x51d73c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3102 | `0x51d73c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3103 | `0x51d73c` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3104 | `0x51d73c` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3105 | `0x51d73c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3106 | `0x51d73c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3107 | `0x51d73c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3108 | `0x51d73c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3109 | `0x51d73c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3110 | `0x51d73c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3111 | `0x51d73c` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3112 | `0x51d740` | **BRANCH** | `` | `(ram, 0x51e00c, 1)` | Unconditional jump to target address |
| 3113 | `0x51d74c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x3, 2)` | Direct function call |
| 3114 | `0x51d74c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3115 | `0x51d74c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3116 | `0x51d74c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3117 | `0x51d74c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3118 | `0x51d74c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3119 | `0x51d74c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3120 | `0x51d74c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3121 | `0x51d74c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3122 | `0x51d74c` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3123 | `0x51d74c` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3124 | `0x51d74c` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3125 | `0x51d74c` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3126 | `0x51d74c` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3127 | `0x51d74c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3128 | `0x51d74c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3129 | `0x51d74c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3130 | `0x51d74c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3131 | `0x51d74c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3132 | `0x51d74c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3133 | `0x51d74c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3134 | `0x51d74c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3135 | `0x51d74c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3136 | `0x51d74c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3137 | `0x51d74c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3138 | `0x51d74c` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3139 | `0x51d74c` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3140 | `0x51d74c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3141 | `0x51d74c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3142 | `0x51d74c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3143 | `0x51d74c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3144 | `0x51d74c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3145 | `0x51d74c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3146 | `0x51d74c` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3147 | `0x51d768` | **CALL** | `` | `(ram, 0x31fa90, 8), (register, 0x4000, 2), (ram, 0xb001b4, 4), (const...` | Direct function call |
| 3148 | `0x51d768` | **SUBPIECE** | `(register, 0x4000, 2)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3149 | `0x51d768` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3150 | `0x51d768` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3151 | `0x51d768` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3152 | `0x51d768` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3153 | `0x51d768` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3154 | `0x51d768` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3155 | `0x51d768` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3156 | `0x51d768` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3157 | `0x51d768` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3158 | `0x51d768` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3159 | `0x51d768` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3160 | `0x51d768` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3161 | `0x51d768` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3162 | `0x51d768` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3163 | `0x51d768` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3164 | `0x51d768` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3165 | `0x51d768` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3166 | `0x51d768` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3167 | `0x51d768` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3168 | `0x51d768` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3169 | `0x51d768` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3170 | `0x51d768` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3171 | `0x51d768` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3172 | `0x51d768` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3173 | `0x51d768` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3174 | `0x51d768` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3175 | `0x51d768` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3176 | `0x51d768` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3177 | `0x51d768` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3178 | `0x51d768` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3179 | `0x51d768` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3180 | `0x51d768` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3181 | `0x51d768` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3182 | `0x51d76c` | **BRANCH** | `` | `(ram, 0x51e00c, 1)` | Unconditional jump to target address |
| 3183 | `0x51d778` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 3184 | `0x51d778` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3185 | `0x51d778` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3186 | `0x51d778` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3187 | `0x51d778` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3188 | `0x51d778` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3189 | `0x51d778` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3190 | `0x51d778` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3191 | `0x51d778` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3192 | `0x51d778` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3193 | `0x51d778` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3194 | `0x51d778` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3195 | `0x51d778` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3196 | `0x51d778` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3197 | `0x51d778` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3198 | `0x51d778` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3199 | `0x51d778` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3200 | `0x51d778` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3201 | `0x51d778` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3202 | `0x51d778` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3203 | `0x51d778` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3204 | `0x51d778` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3205 | `0x51d778` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3206 | `0x51d778` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3207 | `0x51d778` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3208 | `0x51d778` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3209 | `0x51d778` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3210 | `0x51d778` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3211 | `0x51d778` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3212 | `0x51d778` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3213 | `0x51d778` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3214 | `0x51d778` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3215 | `0x51d788` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 3216 | `0x51d794` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3217 | `0x51d798` | **PIECE** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff78, 4)` | Concatenate two values into a larger one |
| 3218 | `0x51d798` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10001634, 4)` | Direct copy/assignment of a value |
| 3219 | `0x51d798` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10001638, 4)` | Direct copy/assignment of a value |
| 3220 | `0x51d798` | **CAST** | `(unique, 0x10001634, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 3221 | `0x51d798` | **CAST** | `(unique, 0x10001638, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 3222 | `0x51d7a0` | **CALL** | `` | `(ram, 0x31bb90, 8), (unique, 0x1000163c, 8), (ram, 0xcc2418, 4)` | Direct function call |
| 3223 | `0x51d7a0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3224 | `0x51d7a0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3225 | `0x51d7a0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3226 | `0x51d7a0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3227 | `0x51d7a0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3228 | `0x51d7a0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3229 | `0x51d7a0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3230 | `0x51d7a0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3231 | `0x51d7a0` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3232 | `0x51d7a0` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3233 | `0x51d7a0` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3234 | `0x51d7a0` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3235 | `0x51d7a0` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3236 | `0x51d7a0` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3237 | `0x51d7a0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3238 | `0x51d7a0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3239 | `0x51d7a0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3240 | `0x51d7a0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3241 | `0x51d7a0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3242 | `0x51d7a0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3243 | `0x51d7a0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3244 | `0x51d7a0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3245 | `0x51d7a0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3246 | `0x51d7a0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3247 | `0x51d7a0` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3248 | `0x51d7a0` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3249 | `0x51d7a0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3250 | `0x51d7a0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3251 | `0x51d7a0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3252 | `0x51d7a0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3253 | `0x51d7a0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3254 | `0x51d7a0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3255 | `0x51d7a0` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3256 | `0x51d7a0` | **CAST** | `(unique, 0x1000163c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3257 | `0x51d7a4` | **BRANCH** | `` | `(ram, 0x51e00c, 1)` | Unconditional jump to target address |
| 3258 | `0x51d7b0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 3259 | `0x51d7b0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3260 | `0x51d7b0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3261 | `0x51d7b0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3262 | `0x51d7b0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3263 | `0x51d7b0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3264 | `0x51d7b0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3265 | `0x51d7b0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3266 | `0x51d7b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3267 | `0x51d7b0` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3268 | `0x51d7b0` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3269 | `0x51d7b0` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3270 | `0x51d7b0` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3271 | `0x51d7b0` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3272 | `0x51d7b0` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3273 | `0x51d7b0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3274 | `0x51d7b0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3275 | `0x51d7b0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3276 | `0x51d7b0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3277 | `0x51d7b0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3278 | `0x51d7b0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3279 | `0x51d7b0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3280 | `0x51d7b0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3281 | `0x51d7b0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3282 | `0x51d7b0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3283 | `0x51d7b0` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3284 | `0x51d7b0` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3285 | `0x51d7b0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3286 | `0x51d7b0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3287 | `0x51d7b0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3288 | `0x51d7b0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3289 | `0x51d7b0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3290 | `0x51d7b0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3291 | `0x51d7b0` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3292 | `0x51d7c0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 3293 | `0x51d7c0` | **CBRANCH** | `` | `(ram, 0x51d808, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3294 | `0x51d7d0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001624, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3295 | `0x51d7d0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3296 | `0x51d7d0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3297 | `0x51d7d0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3298 | `0x51d7d0` | **CAST** | `(unique, 0x10001624, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 3299 | `0x51d7d4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3300 | `0x51d7d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3301 | `0x51d7d8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3302 | `0x51d7d8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3303 | `0x51d7dc` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 3304 | `0x51d7dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 3305 | `0x51d7dc` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 3306 | `0x51d7e0` | **CBRANCH** | `` | `(ram, 0x51d808, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3307 | `0x51d7e4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000af9, 8)` | Load value from memory address |
| 3308 | `0x51d7e4` | **PTRSUB** | `(unique, 0x10000af9, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3309 | `0x51d7ec` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 3310 | `0x51d7f0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3311 | `0x51d7f0` | **CBRANCH** | `` | `(ram, 0x51d808, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3312 | `0x51d7fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001628, 8)` | Load value from memory address |
| 3313 | `0x51d7fc` | **PTRADD** | `(unique, 0x10001157, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 3314 | `0x51d7fc` | **PTRSUB** | `(unique, 0x1000115f, 8)` | `(unique, 0x10001157, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3315 | `0x51d7fc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000115f, 8), (const, 0x64, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3316 | `0x51d7fc` | **CAST** | `(unique, 0x10001628, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 3317 | `0x51d800` | **INT_AND** | `(unique, 0x81f00, 1)` | `(unique, 0x10000835, 1), (const, 0x1, 1)` | Bitwise AND |
| 3318 | `0x51d800` | **SUBPIECE** | `(unique, 0x10000835, 1)` | `(unique, 0x10001324, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3319 | `0x51d800` | **INT_RIGHT** | `(unique, 0x10001324, 4)` | `(unique, 0x10001630, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3320 | `0x51d800` | **CAST** | `(unique, 0x10001630, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 3321 | `0x51d804` | **BRANCH** | `` | `(ram, 0x51dbc0, 1)` | Unconditional jump to target address |
| 3322 | `0x51d808` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3323 | `0x51d808` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3324 | `0x51d808` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3325 | `0x51d808` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3326 | `0x51d808` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3327 | `0x51d808` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3328 | `0x51d808` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3329 | `0x51d808` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3330 | `0x51d808` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3331 | `0x51d808` | **MULTIEQUAL** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (ram, 0x95fba0, 1), (ram, 0x95fba0, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3332 | `0x51d808` | **MULTIEQUAL** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (ram, 0x95fba1, 1), (ram, 0x95fba1, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3333 | `0x51d808` | **MULTIEQUAL** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (ram, 0x98699c, 4), (ram, 0x98699c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3334 | `0x51d808` | **MULTIEQUAL** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (ram, 0xaff3a0, 1), (ram, 0xaff3a0, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3335 | `0x51d808` | **MULTIEQUAL** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (ram, 0xaff3a1, 1), (ram, 0xaff3a1, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3336 | `0x51d808` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3337 | `0x51d808` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3338 | `0x51d808` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3339 | `0x51d808` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3340 | `0x51d808` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3341 | `0x51d808` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3342 | `0x51d808` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3343 | `0x51d808` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3344 | `0x51d808` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3345 | `0x51d808` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4), (ram, 0xb001cc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3346 | `0x51d808` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4), (ram, 0xb001d0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3347 | `0x51d808` | **MULTIEQUAL** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (ram, 0xb001d4, 8), (ram, 0xb001d4, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3348 | `0x51d808` | **MULTIEQUAL** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (ram, 0xb001dc, 4), (ram, 0xb001dc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3349 | `0x51d808` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3350 | `0x51d808` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3351 | `0x51d808` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3352 | `0x51d808` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3353 | `0x51d808` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3354 | `0x51d808` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3355 | `0x51d808` | **MULTIEQUAL** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (ram, 0xdb3091, 1), (ram, 0xdb3091, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3356 | `0x51d80c` | **BRANCH** | `` | `(ram, 0x51dbc0, 1)` | Unconditional jump to target address |
| 3357 | `0x51d818` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 3358 | `0x51d818` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3359 | `0x51d818` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3360 | `0x51d818` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3361 | `0x51d818` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3362 | `0x51d818` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3363 | `0x51d818` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3364 | `0x51d818` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3365 | `0x51d818` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3366 | `0x51d818` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3367 | `0x51d818` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3368 | `0x51d818` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3369 | `0x51d818` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3370 | `0x51d818` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3371 | `0x51d818` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3372 | `0x51d818` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3373 | `0x51d818` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3374 | `0x51d818` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3375 | `0x51d818` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3376 | `0x51d818` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3377 | `0x51d818` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3378 | `0x51d818` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3379 | `0x51d818` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3380 | `0x51d818` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3381 | `0x51d818` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3382 | `0x51d818` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3383 | `0x51d818` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3384 | `0x51d818` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3385 | `0x51d818` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3386 | `0x51d818` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3387 | `0x51d818` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3388 | `0x51d818` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3389 | `0x51d818` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3390 | `0x51d818` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3391 | `0x51d820` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x18, 8)` | Direct function call |
| 3392 | `0x51d820` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3393 | `0x51d820` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3394 | `0x51d820` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3395 | `0x51d820` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3396 | `0x51d820` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3397 | `0x51d820` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3398 | `0x51d820` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3399 | `0x51d820` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3400 | `0x51d820` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3401 | `0x51d820` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3402 | `0x51d820` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3403 | `0x51d820` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3404 | `0x51d820` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3405 | `0x51d820` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3406 | `0x51d820` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3407 | `0x51d820` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3408 | `0x51d820` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3409 | `0x51d820` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3410 | `0x51d820` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3411 | `0x51d820` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3412 | `0x51d820` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3413 | `0x51d820` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3414 | `0x51d820` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3415 | `0x51d820` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3416 | `0x51d820` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3417 | `0x51d820` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3418 | `0x51d820` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3419 | `0x51d820` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3420 | `0x51d820` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3421 | `0x51d820` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3422 | `0x51d820` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3423 | `0x51d820` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3424 | `0x51d820` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3425 | `0x51d834` | **CALL** | `` | `(ram, 0x324130, 8), (register, 0x4000, 8), (ram, 0xb001b0, 4)` | Direct function call |
| 3426 | `0x51d834` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3427 | `0x51d834` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3428 | `0x51d834` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3429 | `0x51d834` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x68e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3430 | `0x51d834` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3431 | `0x51d834` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x68e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3432 | `0x51d834` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3433 | `0x51d834` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x68e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3434 | `0x51d834` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0x68e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3435 | `0x51d834` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0x68e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3436 | `0x51d834` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3437 | `0x51d834` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x68e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3438 | `0x51d834` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x68e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3439 | `0x51d834` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x68e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3440 | `0x51d834` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3441 | `0x51d834` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3442 | `0x51d834` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3443 | `0x51d834` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3444 | `0x51d834` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3445 | `0x51d834` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3446 | `0x51d834` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3447 | `0x51d834` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3448 | `0x51d834` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3449 | `0x51d834` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3450 | `0x51d834` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0x68e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3451 | `0x51d834` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3452 | `0x51d834` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3453 | `0x51d834` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x68e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3454 | `0x51d834` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x68e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3455 | `0x51d834` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x68e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3456 | `0x51d834` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x68e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3457 | `0x51d834` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3458 | `0x51d834` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x68e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3459 | `0x51d848` | **CALL** | `` | `(ram, 0x31a0d0, 8), (register, 0x4000, 8), (ram, 0xb001ac, 4), (uniqu...` | Direct function call |
| 3460 | `0x51d848` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3461 | `0x51d848` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3462 | `0x51d848` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3463 | `0x51d848` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3464 | `0x51d848` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3465 | `0x51d848` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3466 | `0x51d848` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3467 | `0x51d848` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3468 | `0x51d848` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3469 | `0x51d848` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3470 | `0x51d848` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3471 | `0x51d848` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3472 | `0x51d848` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3473 | `0x51d848` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3474 | `0x51d848` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3475 | `0x51d848` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3476 | `0x51d848` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3477 | `0x51d848` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3478 | `0x51d848` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3479 | `0x51d848` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3480 | `0x51d848` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3481 | `0x51d848` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3482 | `0x51d848` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3483 | `0x51d848` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3484 | `0x51d848` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3485 | `0x51d848` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3486 | `0x51d848` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3487 | `0x51d848` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3488 | `0x51d848` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3489 | `0x51d848` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3490 | `0x51d848` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3491 | `0x51d848` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3492 | `0x51d848` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3493 | `0x51d848` | **CAST** | `(unique, 0x1000161c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3494 | `0x51d84c` | **BRANCH** | `` | `(ram, 0x51e00c, 1)` | Unconditional jump to target address |
| 3495 | `0x51d850` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 3496 | `0x51d85c` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (unique, 0x1000160c, 8), (...` | Direct function call |
| 3497 | `0x51d85c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3498 | `0x51d85c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3499 | `0x51d85c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3500 | `0x51d85c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3501 | `0x51d85c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3502 | `0x51d85c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3503 | `0x51d85c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3504 | `0x51d85c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3505 | `0x51d85c` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3506 | `0x51d85c` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3507 | `0x51d85c` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3508 | `0x51d85c` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3509 | `0x51d85c` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3510 | `0x51d85c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3511 | `0x51d85c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3512 | `0x51d85c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3513 | `0x51d85c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3514 | `0x51d85c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3515 | `0x51d85c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3516 | `0x51d85c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3517 | `0x51d85c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3518 | `0x51d85c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3519 | `0x51d85c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3520 | `0x51d85c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3521 | `0x51d85c` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3522 | `0x51d85c` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3523 | `0x51d85c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3524 | `0x51d85c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3525 | `0x51d85c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3526 | `0x51d85c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3527 | `0x51d85c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3528 | `0x51d85c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3529 | `0x51d85c` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3530 | `0x51d85c` | **CAST** | `(unique, 0x1000160c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3531 | `0x51d860` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 3532 | `0x51d864` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e940, 8), (unique, 0x10001614, 8)` | Direct function call |
| 3533 | `0x51d864` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3534 | `0x51d864` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3535 | `0x51d864` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3536 | `0x51d864` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3537 | `0x51d864` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3538 | `0x51d864` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3539 | `0x51d864` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3540 | `0x51d864` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3541 | `0x51d864` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3542 | `0x51d864` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3543 | `0x51d864` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3544 | `0x51d864` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3545 | `0x51d864` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3546 | `0x51d864` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3547 | `0x51d864` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3548 | `0x51d864` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3549 | `0x51d864` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3550 | `0x51d864` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3551 | `0x51d864` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3552 | `0x51d864` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3553 | `0x51d864` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3554 | `0x51d864` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3555 | `0x51d864` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3556 | `0x51d864` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3557 | `0x51d864` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3558 | `0x51d864` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3559 | `0x51d864` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3560 | `0x51d864` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3561 | `0x51d864` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3562 | `0x51d864` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3563 | `0x51d864` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3564 | `0x51d864` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3565 | `0x51d864` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3566 | `0x51d864` | **CAST** | `(unique, 0x10001614, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3567 | `0x51d870` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (const, 0x63e7, 4)` | Integer addition |
| 3568 | `0x51d878` | **CALL** | `` | `(ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x4, 4)` | Direct function call |
| 3569 | `0x51d878` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3570 | `0x51d878` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3571 | `0x51d878` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3572 | `0x51d878` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3573 | `0x51d878` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3574 | `0x51d878` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3575 | `0x51d878` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3576 | `0x51d878` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3577 | `0x51d878` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3578 | `0x51d878` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3579 | `0x51d878` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3580 | `0x51d878` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3581 | `0x51d878` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3582 | `0x51d878` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3583 | `0x51d878` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3584 | `0x51d878` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3585 | `0x51d878` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3586 | `0x51d878` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3587 | `0x51d878` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3588 | `0x51d878` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3589 | `0x51d878` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3590 | `0x51d878` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3591 | `0x51d878` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3592 | `0x51d878` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3593 | `0x51d878` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3594 | `0x51d878` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3595 | `0x51d878` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3596 | `0x51d878` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3597 | `0x51d878` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3598 | `0x51d878` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3599 | `0x51d878` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3600 | `0x51d878` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3601 | `0x51d878` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3602 | `0x51d890` | **CALL** | `` | `(ram, 0x32bd90, 8), (unique, 0x10000949, 8), (register, 0x4000, 4), (...` | Direct function call |
| 3603 | `0x51d890` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3604 | `0x51d890` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3605 | `0x51d890` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3606 | `0x51d890` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3607 | `0x51d890` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3608 | `0x51d890` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3609 | `0x51d890` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3610 | `0x51d890` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3611 | `0x51d890` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3612 | `0x51d890` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3613 | `0x51d890` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3614 | `0x51d890` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3615 | `0x51d890` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3616 | `0x51d890` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3617 | `0x51d890` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3618 | `0x51d890` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3619 | `0x51d890` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3620 | `0x51d890` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3621 | `0x51d890` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3622 | `0x51d890` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3623 | `0x51d890` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3624 | `0x51d890` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3625 | `0x51d890` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3626 | `0x51d890` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3627 | `0x51d890` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3628 | `0x51d890` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3629 | `0x51d890` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3630 | `0x51d890` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3631 | `0x51d890` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3632 | `0x51d890` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3633 | `0x51d890` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3634 | `0x51d890` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3635 | `0x51d890` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3636 | `0x51d890` | **PTRSUB** | `(unique, 0x10000949, 8)` | `(const, 0x0, 8), (const, 0xaf66b8, 8)` | Pointer subtraction or struct field offset access |
| 3637 | `0x51d894` | **BRANCH** | `` | `(ram, 0x51e00c, 1)` | Unconditional jump to target address |
| 3638 | `0x51d898` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 3639 | `0x51d8a4` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (unique, 0x100015fc, 8), (...` | Direct function call |
| 3640 | `0x51d8a4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3641 | `0x51d8a4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3642 | `0x51d8a4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3643 | `0x51d8a4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3644 | `0x51d8a4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3645 | `0x51d8a4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3646 | `0x51d8a4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3647 | `0x51d8a4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3648 | `0x51d8a4` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3649 | `0x51d8a4` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3650 | `0x51d8a4` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3651 | `0x51d8a4` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3652 | `0x51d8a4` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3653 | `0x51d8a4` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3654 | `0x51d8a4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3655 | `0x51d8a4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3656 | `0x51d8a4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3657 | `0x51d8a4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3658 | `0x51d8a4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3659 | `0x51d8a4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3660 | `0x51d8a4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3661 | `0x51d8a4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3662 | `0x51d8a4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3663 | `0x51d8a4` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3664 | `0x51d8a4` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3665 | `0x51d8a4` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3666 | `0x51d8a4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3667 | `0x51d8a4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3668 | `0x51d8a4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3669 | `0x51d8a4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3670 | `0x51d8a4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3671 | `0x51d8a4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3672 | `0x51d8a4` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3673 | `0x51d8a4` | **CAST** | `(unique, 0x100015fc, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3674 | `0x51d8a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 3675 | `0x51d8ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329840, 8), (unique, 0x10001604, 8)` | Direct function call |
| 3676 | `0x51d8ac` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3677 | `0x51d8ac` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3678 | `0x51d8ac` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3679 | `0x51d8ac` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3680 | `0x51d8ac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3681 | `0x51d8ac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3682 | `0x51d8ac` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3683 | `0x51d8ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3684 | `0x51d8ac` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3685 | `0x51d8ac` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3686 | `0x51d8ac` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3687 | `0x51d8ac` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3688 | `0x51d8ac` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3689 | `0x51d8ac` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3690 | `0x51d8ac` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3691 | `0x51d8ac` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3692 | `0x51d8ac` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3693 | `0x51d8ac` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3694 | `0x51d8ac` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3695 | `0x51d8ac` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3696 | `0x51d8ac` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3697 | `0x51d8ac` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3698 | `0x51d8ac` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3699 | `0x51d8ac` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3700 | `0x51d8ac` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3701 | `0x51d8ac` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3702 | `0x51d8ac` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3703 | `0x51d8ac` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3704 | `0x51d8ac` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3705 | `0x51d8ac` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3706 | `0x51d8ac` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3707 | `0x51d8ac` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3708 | `0x51d8ac` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3709 | `0x51d8ac` | **CAST** | `(unique, 0x10001604, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3710 | `0x51d8b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3711 | `0x51d8b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3712 | `0x51d8b4` | **BRANCH** | `` | `(ram, 0x51dbc0, 1)` | Unconditional jump to target address |
| 3713 | `0x51d8b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 3714 | `0x51d8c4` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (unique, 0x100015ec, 8), (...` | Direct function call |
| 3715 | `0x51d8c4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3716 | `0x51d8c4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3717 | `0x51d8c4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3718 | `0x51d8c4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3719 | `0x51d8c4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3720 | `0x51d8c4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3721 | `0x51d8c4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3722 | `0x51d8c4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3723 | `0x51d8c4` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3724 | `0x51d8c4` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3725 | `0x51d8c4` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3726 | `0x51d8c4` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3727 | `0x51d8c4` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3728 | `0x51d8c4` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3729 | `0x51d8c4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3730 | `0x51d8c4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3731 | `0x51d8c4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3732 | `0x51d8c4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3733 | `0x51d8c4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3734 | `0x51d8c4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3735 | `0x51d8c4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3736 | `0x51d8c4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3737 | `0x51d8c4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3738 | `0x51d8c4` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3739 | `0x51d8c4` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3740 | `0x51d8c4` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3741 | `0x51d8c4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3742 | `0x51d8c4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3743 | `0x51d8c4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3744 | `0x51d8c4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3745 | `0x51d8c4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3746 | `0x51d8c4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3747 | `0x51d8c4` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3748 | `0x51d8c4` | **CAST** | `(unique, 0x100015ec, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3749 | `0x51d8c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 3750 | `0x51d8cc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e940, 8), (unique, 0x100015f4, 8)` | Direct function call |
| 3751 | `0x51d8cc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3752 | `0x51d8cc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3753 | `0x51d8cc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3754 | `0x51d8cc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3755 | `0x51d8cc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3756 | `0x51d8cc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3757 | `0x51d8cc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3758 | `0x51d8cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3759 | `0x51d8cc` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3760 | `0x51d8cc` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3761 | `0x51d8cc` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3762 | `0x51d8cc` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3763 | `0x51d8cc` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3764 | `0x51d8cc` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3765 | `0x51d8cc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3766 | `0x51d8cc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3767 | `0x51d8cc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3768 | `0x51d8cc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3769 | `0x51d8cc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3770 | `0x51d8cc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3771 | `0x51d8cc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3772 | `0x51d8cc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3773 | `0x51d8cc` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3774 | `0x51d8cc` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3775 | `0x51d8cc` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3776 | `0x51d8cc` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3777 | `0x51d8cc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3778 | `0x51d8cc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3779 | `0x51d8cc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3780 | `0x51d8cc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3781 | `0x51d8cc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3782 | `0x51d8cc` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3783 | `0x51d8cc` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3784 | `0x51d8cc` | **CAST** | `(unique, 0x100015f4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3785 | `0x51d8d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 3786 | `0x51d8d8` | **CBRANCH** | `` | `(ram, 0x51e00c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3787 | `0x51d8f0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32caf0, 8), (unique, 0x10000951, 8), (register, 0x4000, 4), (...` | Direct function call |
| 3788 | `0x51d8f0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3789 | `0x51d8f0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3790 | `0x51d8f0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3791 | `0x51d8f0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3792 | `0x51d8f0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3793 | `0x51d8f0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3794 | `0x51d8f0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3795 | `0x51d8f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3796 | `0x51d8f0` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3797 | `0x51d8f0` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3798 | `0x51d8f0` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3799 | `0x51d8f0` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3800 | `0x51d8f0` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3801 | `0x51d8f0` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3802 | `0x51d8f0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3803 | `0x51d8f0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3804 | `0x51d8f0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3805 | `0x51d8f0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3806 | `0x51d8f0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3807 | `0x51d8f0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3808 | `0x51d8f0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3809 | `0x51d8f0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3810 | `0x51d8f0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3811 | `0x51d8f0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3812 | `0x51d8f0` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3813 | `0x51d8f0` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3814 | `0x51d8f0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3815 | `0x51d8f0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3816 | `0x51d8f0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3817 | `0x51d8f0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3818 | `0x51d8f0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3819 | `0x51d8f0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3820 | `0x51d8f0` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3821 | `0x51d8f0` | **PTRSUB** | `(unique, 0x10000951, 8)` | `(const, 0x0, 8), (const, 0xaf66b8, 8)` | Pointer subtraction or struct field offset access |
| 3822 | `0x51d8f8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3823 | `0x51d8f8` | **CBRANCH** | `` | `(ram, 0x51e00c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3824 | `0x51d900` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (const, 0x63e7, 4)` | Integer addition |
| 3825 | `0x51d904` | **CALL** | `` | `(ram, 0x320d80, 8), (unique, 0x23d00, 4)` | Direct function call |
| 3826 | `0x51d904` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3827 | `0x51d904` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3828 | `0x51d904` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3829 | `0x51d904` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3830 | `0x51d904` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3831 | `0x51d904` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3832 | `0x51d904` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3833 | `0x51d904` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3834 | `0x51d904` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3835 | `0x51d904` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3836 | `0x51d904` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3837 | `0x51d904` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3838 | `0x51d904` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3839 | `0x51d904` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3840 | `0x51d904` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3841 | `0x51d904` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3842 | `0x51d904` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3843 | `0x51d904` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3844 | `0x51d904` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3845 | `0x51d904` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3846 | `0x51d904` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3847 | `0x51d904` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3848 | `0x51d904` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3849 | `0x51d904` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3850 | `0x51d904` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3851 | `0x51d904` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3852 | `0x51d904` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3853 | `0x51d904` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3854 | `0x51d904` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3855 | `0x51d904` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3856 | `0x51d904` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3857 | `0x51d904` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3858 | `0x51d904` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3859 | `0x51d908` | **BRANCH** | `` | `(ram, 0x51e00c, 1)` | Unconditional jump to target address |
| 3860 | `0x51d914` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 3861 | `0x51d914` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3862 | `0x51d914` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3863 | `0x51d914` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3864 | `0x51d914` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3865 | `0x51d914` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3866 | `0x51d914` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3867 | `0x51d914` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3868 | `0x51d914` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3869 | `0x51d914` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3870 | `0x51d914` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3871 | `0x51d914` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3872 | `0x51d914` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3873 | `0x51d914` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3874 | `0x51d914` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3875 | `0x51d914` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3876 | `0x51d914` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3877 | `0x51d914` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3878 | `0x51d914` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3879 | `0x51d914` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3880 | `0x51d914` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3881 | `0x51d914` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3882 | `0x51d914` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3883 | `0x51d914` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3884 | `0x51d914` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3885 | `0x51d914` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3886 | `0x51d914` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3887 | `0x51d914` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3888 | `0x51d914` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3889 | `0x51d914` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3890 | `0x51d914` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3891 | `0x51d914` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3892 | `0x51d914` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3893 | `0x51d914` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3894 | `0x51d91c` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xcc3bb8, 8)` | Pointer subtraction or struct field offset access |
| 3895 | `0x51d924` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x9c8, 8)` | Direct copy/assignment of a value |
| 3896 | `0x51d928` | **BRANCH** | `` | `(ram, 0x51d948, 1)` | Unconditional jump to target address |
| 3897 | `0x51d928` | **COPY** | `(unique, 0x10001400, 8)` | `(unique, 0x100015d8, 8)` | Direct copy/assignment of a value |
| 3898 | `0x51d928` | **CAST** | `(unique, 0x100015d8, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 3899 | `0x51d934` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 3900 | `0x51d934` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3901 | `0x51d934` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3902 | `0x51d934` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3903 | `0x51d934` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3904 | `0x51d934` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3905 | `0x51d934` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3906 | `0x51d934` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3907 | `0x51d934` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3908 | `0x51d934` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3909 | `0x51d934` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3910 | `0x51d934` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3911 | `0x51d934` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3912 | `0x51d934` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3913 | `0x51d934` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3914 | `0x51d934` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3915 | `0x51d934` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3916 | `0x51d934` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3917 | `0x51d934` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3918 | `0x51d934` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3919 | `0x51d934` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3920 | `0x51d934` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3921 | `0x51d934` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3922 | `0x51d934` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3923 | `0x51d934` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3924 | `0x51d934` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3925 | `0x51d934` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3926 | `0x51d934` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3927 | `0x51d934` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3928 | `0x51d934` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3929 | `0x51d934` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3930 | `0x51d934` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3931 | `0x51d934` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3932 | `0x51d934` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3933 | `0x51d93c` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xcc3bc0, 8)` | Pointer subtraction or struct field offset access |
| 3934 | `0x51d944` | **COPY** | `(register, 0x4050, 8)` | `(const, 0xc68, 8)` | Direct copy/assignment of a value |
| 3935 | `0x51d948` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 3936 | `0x51d948` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x10001400, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3937 | `0x51d948` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3938 | `0x51d948` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3939 | `0x51d948` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3940 | `0x51d948` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3941 | `0x51d948` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3942 | `0x51d948` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3943 | `0x51d948` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3944 | `0x51d948` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3945 | `0x51d948` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3946 | `0x51d948` | **MULTIEQUAL** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (ram, 0x95fba0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3947 | `0x51d948` | **MULTIEQUAL** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (ram, 0x95fba1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3948 | `0x51d948` | **MULTIEQUAL** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (ram, 0x98699c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3949 | `0x51d948` | **MULTIEQUAL** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (ram, 0xaff3a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3950 | `0x51d948` | **MULTIEQUAL** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (ram, 0xaff3a1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3951 | `0x51d948` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3952 | `0x51d948` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3953 | `0x51d948` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3954 | `0x51d948` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3955 | `0x51d948` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3956 | `0x51d948` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3957 | `0x51d948` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3958 | `0x51d948` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3959 | `0x51d948` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3960 | `0x51d948` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3961 | `0x51d948` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3962 | `0x51d948` | **MULTIEQUAL** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (ram, 0xb001d4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3963 | `0x51d948` | **MULTIEQUAL** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (ram, 0xb001dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3964 | `0x51d948` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3965 | `0x51d948` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3966 | `0x51d948` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3967 | `0x51d948` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3968 | `0x51d948` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3969 | `0x51d948` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3970 | `0x51d948` | **MULTIEQUAL** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (ram, 0xdb3091, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3971 | `0x51d950` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000116f, 8)` | Load value from memory address |
| 3972 | `0x51d950` | **PTRSUB** | `(unique, 0x1000116f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3973 | `0x51d958` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100015e0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3974 | `0x51d958` | **CAST** | `(unique, 0x100015e0, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 3975 | `0x51d95c` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3976 | `0x51d95c` | **INT_MULT** | `(unique, 0x83700, 8)` | `(unique, 0x83300, 8), (register, 0x4050, 8)` | Integer multiplication |
| 3977 | `0x51d960` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100015e4, 8)` | Load value from memory address |
| 3978 | `0x51d960` | **INT_ADD** | `(unique, 0x10001288, 8)` | `(unique, 0x83700, 8), (const, 0x28, 8)` | Integer addition |
| 3979 | `0x51d960` | **PTRSUB** | `(unique, 0x10001290, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3980 | `0x51d960` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001290, 8), (unique, 0x10001288, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3981 | `0x51d960` | **CAST** | `(unique, 0x100015e4, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 3982 | `0x51d964` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x48f00, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| 3983 | `0x51d964` | **INT_AND** | `(unique, 0x81f00, 1)` | `(unique, 0x10000837, 1), (const, 0x1, 1)` | Bitwise AND |
| 3984 | `0x51d964` | **SUBPIECE** | `(unique, 0x10000837, 1)` | `(unique, 0x81900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3985 | `0x51d968` | **BRANCH** | `` | `(ram, 0x51dbc0, 1)` | Unconditional jump to target address |
| 3986 | `0x51d974` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x8, 2)` | Direct function call |
| 3987 | `0x51d974` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3988 | `0x51d974` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3989 | `0x51d974` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3990 | `0x51d974` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3991 | `0x51d974` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3992 | `0x51d974` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3993 | `0x51d974` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3994 | `0x51d974` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3995 | `0x51d974` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3996 | `0x51d974` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3997 | `0x51d974` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3998 | `0x51d974` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3999 | `0x51d974` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4000 | `0x51d974` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4001 | `0x51d974` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4002 | `0x51d974` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4003 | `0x51d974` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4004 | `0x51d974` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4005 | `0x51d974` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4006 | `0x51d974` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4007 | `0x51d974` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4008 | `0x51d974` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4009 | `0x51d974` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4010 | `0x51d974` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4011 | `0x51d974` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4012 | `0x51d974` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4013 | `0x51d974` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4014 | `0x51d974` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4015 | `0x51d974` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4016 | `0x51d974` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4017 | `0x51d974` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4018 | `0x51d974` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4019 | `0x51d974` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4020 | `0x51d984` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 4021 | `0x51d984` | **CBRANCH** | `` | `(ram, 0x51e0f0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4022 | `0x51d990` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100015b0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 4023 | `0x51d990` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 4024 | `0x51d990` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 4025 | `0x51d990` | **CAST** | `(unique, 0x100015b0, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 4026 | `0x51d998` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4027 | `0x51d998` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4028 | `0x51d99c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4029 | `0x51d99c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4030 | `0x51d9a0` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 4031 | `0x51d9a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 4032 | `0x51d9a0` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 4033 | `0x51d9a4` | **CBRANCH** | `` | `(ram, 0x51e0f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4034 | `0x51d9a8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b41, 8)` | Load value from memory address |
| 4035 | `0x51d9a8` | **PTRSUB** | `(unique, 0x10000b41, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4036 | `0x51d9b0` | **PTRADD** | `(unique, 0x100015b4, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 4037 | `0x51d9b0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100015b4, 8)` | Type cast without changing bit representation |
| 4038 | `0x51d9b8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 4039 | `0x51d9b8` | **CBRANCH** | `` | `(ram, 0x51e0fc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4040 | `0x51d9c4` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32d8a0, 8), (register, 0x4000, 8)` | Direct function call |
| 4041 | `0x51d9c4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4042 | `0x51d9c4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4043 | `0x51d9c4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4044 | `0x51d9c4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4045 | `0x51d9c4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4046 | `0x51d9c4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4047 | `0x51d9c4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4048 | `0x51d9c4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4049 | `0x51d9c4` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4050 | `0x51d9c4` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4051 | `0x51d9c4` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4052 | `0x51d9c4` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4053 | `0x51d9c4` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4054 | `0x51d9c4` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4055 | `0x51d9c4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4056 | `0x51d9c4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4057 | `0x51d9c4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4058 | `0x51d9c4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4059 | `0x51d9c4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4060 | `0x51d9c4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4061 | `0x51d9c4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4062 | `0x51d9c4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4063 | `0x51d9c4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4064 | `0x51d9c4` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4065 | `0x51d9c4` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4066 | `0x51d9c4` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4067 | `0x51d9c4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4068 | `0x51d9c4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4069 | `0x51d9c4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4070 | `0x51d9c4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4071 | `0x51d9c4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4072 | `0x51d9c4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4073 | `0x51d9c4` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4074 | `0x51d9d4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 4075 | `0x51d9d4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4076 | `0x51d9d4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4077 | `0x51d9d4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4078 | `0x51d9d4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4079 | `0x51d9d4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4080 | `0x51d9d4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4081 | `0x51d9d4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4082 | `0x51d9d4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4083 | `0x51d9d4` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4084 | `0x51d9d4` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4085 | `0x51d9d4` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4086 | `0x51d9d4` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4087 | `0x51d9d4` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4088 | `0x51d9d4` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4089 | `0x51d9d4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4090 | `0x51d9d4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4091 | `0x51d9d4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4092 | `0x51d9d4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4093 | `0x51d9d4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4094 | `0x51d9d4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4095 | `0x51d9d4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4096 | `0x51d9d4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4097 | `0x51d9d4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4098 | `0x51d9d4` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4099 | `0x51d9d4` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4100 | `0x51d9d4` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4101 | `0x51d9d4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4102 | `0x51d9d4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4103 | `0x51d9d4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4104 | `0x51d9d4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4105 | `0x51d9d4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4106 | `0x51d9d4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4107 | `0x51d9d4` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4108 | `0x51d9d8` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8c, 8)` | Pointer subtraction or struct field offset access |
| 4109 | `0x51d9e4` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 4110 | `0x51d9e4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4111 | `0x51d9e4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4112 | `0x51d9e4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4113 | `0x51d9e4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4114 | `0x51d9e4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4115 | `0x51d9e4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4116 | `0x51d9e4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4117 | `0x51d9e4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4118 | `0x51d9e4` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4119 | `0x51d9e4` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4120 | `0x51d9e4` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4121 | `0x51d9e4` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4122 | `0x51d9e4` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4123 | `0x51d9e4` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4124 | `0x51d9e4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4125 | `0x51d9e4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4126 | `0x51d9e4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4127 | `0x51d9e4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4128 | `0x51d9e4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4129 | `0x51d9e4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4130 | `0x51d9e4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4131 | `0x51d9e4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4132 | `0x51d9e4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4133 | `0x51d9e4` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4134 | `0x51d9e4` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4135 | `0x51d9e4` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4136 | `0x51d9e4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4137 | `0x51d9e4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4138 | `0x51d9e4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4139 | `0x51d9e4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4140 | `0x51d9e4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4141 | `0x51d9e4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4142 | `0x51d9e4` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4143 | `0x51d9f0` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8c, 8)` | Pointer subtraction or struct field offset access |
| 4144 | `0x51d9f4` | **CALL** | `` | `(ram, 0x319730, 8), (unique, 0x100009e1, 8), (unique, 0x100015a8, 8)` | Direct function call |
| 4145 | `0x51d9f4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4146 | `0x51d9f4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4147 | `0x51d9f4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4148 | `0x51d9f4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4149 | `0x51d9f4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4150 | `0x51d9f4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4151 | `0x51d9f4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4152 | `0x51d9f4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4153 | `0x51d9f4` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4154 | `0x51d9f4` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4155 | `0x51d9f4` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4156 | `0x51d9f4` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4157 | `0x51d9f4` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4158 | `0x51d9f4` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4159 | `0x51d9f4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4160 | `0x51d9f4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4161 | `0x51d9f4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4162 | `0x51d9f4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4163 | `0x51d9f4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4164 | `0x51d9f4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4165 | `0x51d9f4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4166 | `0x51d9f4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4167 | `0x51d9f4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4168 | `0x51d9f4` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4169 | `0x51d9f4` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4170 | `0x51d9f4` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4171 | `0x51d9f4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4172 | `0x51d9f4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4173 | `0x51d9f4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4174 | `0x51d9f4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4175 | `0x51d9f4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4176 | `0x51d9f4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4177 | `0x51d9f4` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4178 | `0x51d9f4` | **PTRSUB** | `(unique, 0x100009e1, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 4179 | `0x51d9f4` | **CAST** | `(unique, 0x100015a8, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 4180 | `0x51da08` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8c, 8)` | Pointer subtraction or struct field offset access |
| 4181 | `0x51da18` | **INT_SUB** | `(register, 0x4020, 2)` | `(unique, 0x1000074e, 2), (const, 0x1, 2)` | Integer subtraction |
| 4182 | `0x51da1c` | **CALL** | `` | `(ram, 0x31f640, 8), (unique, 0x10000959, 8), (register, 0x4008, 4), (...` | Direct function call |
| 4183 | `0x51da1c` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(register, 0x4000, 2)` | Zero-extend integer to a larger bit-width |
| 4184 | `0x51da1c` | **SUBPIECE** | `(register, 0x4010, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4185 | `0x51da1c` | **SUBPIECE** | `(unique, 0x1000074e, 2)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4186 | `0x51da1c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4187 | `0x51da1c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4188 | `0x51da1c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4189 | `0x51da1c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4190 | `0x51da1c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4191 | `0x51da1c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4192 | `0x51da1c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4193 | `0x51da1c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4194 | `0x51da1c` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4195 | `0x51da1c` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4196 | `0x51da1c` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4197 | `0x51da1c` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4198 | `0x51da1c` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4199 | `0x51da1c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4200 | `0x51da1c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4201 | `0x51da1c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4202 | `0x51da1c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4203 | `0x51da1c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4204 | `0x51da1c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4205 | `0x51da1c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4206 | `0x51da1c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4207 | `0x51da1c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4208 | `0x51da1c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4209 | `0x51da1c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4210 | `0x51da1c` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4211 | `0x51da1c` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4212 | `0x51da1c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4213 | `0x51da1c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4214 | `0x51da1c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4215 | `0x51da1c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4216 | `0x51da1c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4217 | `0x51da1c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4218 | `0x51da1c` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4219 | `0x51da1c` | **PTRSUB** | `(unique, 0x10000959, 8)` | `(const, 0x0, 8), (const, 0xcdc5d0, 8)` | Pointer subtraction or struct field offset access |
| 4220 | `0x51da20` | **BRANCH** | `` | `(ram, 0x51e00c, 1)` | Unconditional jump to target address |
| 4221 | `0x51da2c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0xd, 2)` | Direct function call |
| 4222 | `0x51da2c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4223 | `0x51da2c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4224 | `0x51da2c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4225 | `0x51da2c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4226 | `0x51da2c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4227 | `0x51da2c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4228 | `0x51da2c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4229 | `0x51da2c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4230 | `0x51da2c` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4231 | `0x51da2c` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4232 | `0x51da2c` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4233 | `0x51da2c` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4234 | `0x51da2c` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4235 | `0x51da2c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4236 | `0x51da2c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4237 | `0x51da2c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4238 | `0x51da2c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4239 | `0x51da2c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4240 | `0x51da2c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4241 | `0x51da2c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4242 | `0x51da2c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4243 | `0x51da2c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4244 | `0x51da2c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4245 | `0x51da2c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4246 | `0x51da2c` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4247 | `0x51da2c` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4248 | `0x51da2c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4249 | `0x51da2c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4250 | `0x51da2c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4251 | `0x51da2c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4252 | `0x51da2c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4253 | `0x51da2c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4254 | `0x51da2c` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4255 | `0x51da38` | **PIECE** | `(unique, 0x10000879, 8)` | `(unique, 0x1000087d, 4), (unique, 0x10000879, 4)` | Concatenate two values into a larger one |
| 4256 | `0x51da38` | **COPY** | `(unique, 0x1000087d, 4)` | `(unique, 0x10001580, 4)` | Direct copy/assignment of a value |
| 4257 | `0x51da38` | **COPY** | `(unique, 0x10000879, 4)` | `(unique, 0x10001584, 4)` | Direct copy/assignment of a value |
| 4258 | `0x51da38` | **CAST** | `(unique, 0x10001580, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 4259 | `0x51da38` | **CAST** | `(unique, 0x10001584, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 4260 | `0x51da3c` | **PIECE** | `(unique, 0x100008a5, 8)` | `(unique, 0x100008a9, 4), (unique, 0x100008a5, 4)` | Concatenate two values into a larger one |
| 4261 | `0x51da3c` | **COPY** | `(unique, 0x100008a9, 4)` | `(unique, 0x10001588, 4)` | Direct copy/assignment of a value |
| 4262 | `0x51da3c` | **COPY** | `(unique, 0x100008a5, 4)` | `(unique, 0x1000158c, 4)` | Direct copy/assignment of a value |
| 4263 | `0x51da3c` | **CAST** | `(unique, 0x10001588, 4)` | `(ram, 0xb001bc, 4)` | Type cast without changing bit representation |
| 4264 | `0x51da3c` | **CAST** | `(unique, 0x1000158c, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 4265 | `0x51da40` | **PIECE** | `(unique, 0x100008c1, 8)` | `(unique, 0x100008c5, 4), (unique, 0x100008c1, 4)` | Concatenate two values into a larger one |
| 4266 | `0x51da40` | **COPY** | `(unique, 0x100008c5, 4)` | `(unique, 0x10001590, 4)` | Direct copy/assignment of a value |
| 4267 | `0x51da40` | **COPY** | `(unique, 0x100008c1, 4)` | `(unique, 0x10001594, 4)` | Direct copy/assignment of a value |
| 4268 | `0x51da40` | **CAST** | `(unique, 0x10001590, 4)` | `(ram, 0xb001c4, 4)` | Type cast without changing bit representation |
| 4269 | `0x51da40` | **CAST** | `(unique, 0x10001594, 4)` | `(ram, 0xb001c0, 4)` | Type cast without changing bit representation |
| 4270 | `0x51da44` | **PIECE** | `(unique, 0x10000911, 8)` | `(unique, 0x10000915, 4), (unique, 0x10000911, 4)` | Concatenate two values into a larger one |
| 4271 | `0x51da44` | **COPY** | `(unique, 0x10000915, 4)` | `(unique, 0x10001598, 4)` | Direct copy/assignment of a value |
| 4272 | `0x51da44` | **COPY** | `(unique, 0x10000911, 4)` | `(unique, 0x1000159c, 4)` | Direct copy/assignment of a value |
| 4273 | `0x51da44` | **CAST** | `(unique, 0x10001598, 4)` | `(ram, 0xb001cc, 4)` | Type cast without changing bit representation |
| 4274 | `0x51da44` | **CAST** | `(unique, 0x1000159c, 4)` | `(ram, 0xb001c8, 4)` | Type cast without changing bit representation |
| 4275 | `0x51da5c` | **SUBPIECE** | `(stack, 0xffffffffffffff14, 4)` | `(ram, 0xb001d4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4276 | `0x51da5c` | **SUBPIECE** | `(stack, 0xffffffffffffff18, 4)` | `(ram, 0xb001d4, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4277 | `0x51da64` | **CALL** | `` | `(ram, 0x327440, 8), (register, 0x4000, 1), (unique, 0x10000879, 8), (...` | Direct function call |
| 4278 | `0x51da64` | **SUBPIECE** | `(register, 0x4000, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4279 | `0x51da64` | **PIECE** | `(unique, 0x100007d7, 8)` | `(unique, 0x100007db, 4), (unique, 0x100007d7, 4)` | Concatenate two values into a larger one |
| 4280 | `0x51da64` | **PIECE** | `(unique, 0x100007e7, 8)` | `(unique, 0x100007eb, 4), (unique, 0x100007e7, 4)` | Concatenate two values into a larger one |
| 4281 | `0x51da64` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4282 | `0x51da64` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4283 | `0x51da64` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4284 | `0x51da64` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4285 | `0x51da64` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4286 | `0x51da64` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4287 | `0x51da64` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4288 | `0x51da64` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4289 | `0x51da64` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4290 | `0x51da64` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4291 | `0x51da64` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4292 | `0x51da64` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4293 | `0x51da64` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4294 | `0x51da64` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4295 | `0x51da64` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4296 | `0x51da64` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4297 | `0x51da64` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4298 | `0x51da64` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4299 | `0x51da64` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4300 | `0x51da64` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4301 | `0x51da64` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4302 | `0x51da64` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4303 | `0x51da64` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4304 | `0x51da64` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4305 | `0x51da64` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4306 | `0x51da64` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4307 | `0x51da64` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4308 | `0x51da64` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4309 | `0x51da64` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4310 | `0x51da64` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4311 | `0x51da64` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4312 | `0x51da64` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4313 | `0x51da64` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4314 | `0x51da64` | **COPY** | `(unique, 0x100007db, 4)` | `(stack, 0xffffffffffffff14, 4)` | Direct copy/assignment of a value |
| 4315 | `0x51da64` | **COPY** | `(unique, 0x100007d7, 4)` | `(unique, 0x100015a0, 4)` | Direct copy/assignment of a value |
| 4316 | `0x51da64` | **COPY** | `(unique, 0x100007eb, 4)` | `(unique, 0x100015a4, 4)` | Direct copy/assignment of a value |
| 4317 | `0x51da64` | **COPY** | `(unique, 0x100007e7, 4)` | `(stack, 0xffffffffffffff18, 4)` | Direct copy/assignment of a value |
| 4318 | `0x51da64` | **CAST** | `(unique, 0x100015a0, 4)` | `(ram, 0xb001d0, 4)` | Type cast without changing bit representation |
| 4319 | `0x51da64` | **CAST** | `(unique, 0x100015a4, 4)` | `(ram, 0xb001dc, 4)` | Type cast without changing bit representation |
| 4320 | `0x51da68` | **BRANCH** | `` | `(ram, 0x51e00c, 1)` | Unconditional jump to target address |
| 4321 | `0x51da74` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 4322 | `0x51da74` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4323 | `0x51da74` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4324 | `0x51da74` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4325 | `0x51da74` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4326 | `0x51da74` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4327 | `0x51da74` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4328 | `0x51da74` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4329 | `0x51da74` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4330 | `0x51da74` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4331 | `0x51da74` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4332 | `0x51da74` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4333 | `0x51da74` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4334 | `0x51da74` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4335 | `0x51da74` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4336 | `0x51da74` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4337 | `0x51da74` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4338 | `0x51da74` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4339 | `0x51da74` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4340 | `0x51da74` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4341 | `0x51da74` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4342 | `0x51da74` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4343 | `0x51da74` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4344 | `0x51da74` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4345 | `0x51da74` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4346 | `0x51da74` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4347 | `0x51da74` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4348 | `0x51da74` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4349 | `0x51da74` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4350 | `0x51da74` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4351 | `0x51da74` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4352 | `0x51da74` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4353 | `0x51da74` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4354 | `0x51da74` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4355 | `0x51da84` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xb001ac, 4), (const, 0xffffffff, 4)` | Integer addition |
| 4356 | `0x51da88` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4357 | `0x51da9c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 4358 | `0x51da9c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4359 | `0x51da9c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4360 | `0x51da9c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4361 | `0x51da9c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4362 | `0x51da9c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4363 | `0x51da9c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4364 | `0x51da9c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4365 | `0x51da9c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4366 | `0x51da9c` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4367 | `0x51da9c` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4368 | `0x51da9c` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4369 | `0x51da9c` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4370 | `0x51da9c` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4371 | `0x51da9c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4372 | `0x51da9c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4373 | `0x51da9c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4374 | `0x51da9c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4375 | `0x51da9c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4376 | `0x51da9c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4377 | `0x51da9c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4378 | `0x51da9c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4379 | `0x51da9c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4380 | `0x51da9c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4381 | `0x51da9c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4382 | `0x51da9c` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4383 | `0x51da9c` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4384 | `0x51da9c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4385 | `0x51da9c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4386 | `0x51da9c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4387 | `0x51da9c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4388 | `0x51da9c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4389 | `0x51da9c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4390 | `0x51da9c` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4391 | `0x51daac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4392 | `0x51dac0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 4393 | `0x51dac0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4394 | `0x51dac0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4395 | `0x51dac0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4396 | `0x51dac0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4397 | `0x51dac0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4398 | `0x51dac0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4399 | `0x51dac0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4400 | `0x51dac0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4401 | `0x51dac0` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4402 | `0x51dac0` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4403 | `0x51dac0` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4404 | `0x51dac0` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4405 | `0x51dac0` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4406 | `0x51dac0` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4407 | `0x51dac0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4408 | `0x51dac0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4409 | `0x51dac0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4410 | `0x51dac0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4411 | `0x51dac0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4412 | `0x51dac0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4413 | `0x51dac0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4414 | `0x51dac0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4415 | `0x51dac0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4416 | `0x51dac0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4417 | `0x51dac0` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4418 | `0x51dac0` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4419 | `0x51dac0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4420 | `0x51dac0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4421 | `0x51dac0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4422 | `0x51dac0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4423 | `0x51dac0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4424 | `0x51dac0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4425 | `0x51dac0` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4426 | `0x51dad8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xb001ac, 4)` | Sign-extend integer to a larger bit-width |
| 4427 | `0x51dae8` | **PTRSUB** | `(unique, 0x10000979, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 4428 | `0x51dae8` | **PTRADD** | `(unique, 0x10000d01, 8)` | `(unique, 0x10000979, 8), (register, 0x4048, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 4429 | `0x51daec` | **PTRSUB** | `(unique, 0x10000989, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 4430 | `0x51daec` | **PTRADD** | `(unique, 0x10000d11, 8)` | `(unique, 0x10000989, 8), (register, 0x4048, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 4431 | `0x51daec` | **PTRSUB** | `(unique, 0x10001328, 8)` | `(unique, 0x10000d11, 8), (const, 0x15c, 8)` | Pointer subtraction or struct field offset access |
| 4432 | `0x51daec` | **PTRSUB** | `(unique, 0x10001330, 8)` | `(unique, 0x10000d11, 8), (const, 0x160, 8)` | Pointer subtraction or struct field offset access |
| 4433 | `0x51daec` | **LOAD** | `(register, 0x5008, 4)` | `(const, 0x1b1, 4), (unique, 0x10001328, 8)` | Load value from memory address |
| 4434 | `0x51daec` | **LOAD** | `(register, 0x500c, 4)` | `(const, 0x1b1, 4), (unique, 0x10001330, 8)` | Load value from memory address |
| 4435 | `0x51daec` | **PTRSUB** | `(unique, 0x10001338, 8)` | `(unique, 0x10000d01, 8), (const, 0x154, 8)` | Pointer subtraction or struct field offset access |
| 4436 | `0x51daec` | **PTRSUB** | `(unique, 0x10001340, 8)` | `(unique, 0x10000d01, 8), (const, 0x158, 8)` | Pointer subtraction or struct field offset access |
| 4437 | `0x51daec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001338, 8)` | Load value from memory address |
| 4438 | `0x51daec` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10001340, 8)` | Load value from memory address |
| 4439 | `0x51daf0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4440 | `0x51daf0` | **PTRSUB** | `(unique, 0x100009a9, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 4441 | `0x51daf0` | **PTRADD** | `(unique, 0x10000d21, 8)` | `(unique, 0x100009a9, 8), (register, 0x4048, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 4442 | `0x51daf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d21, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 4443 | `0x51daf4` | **LOAD** | `(unique, 0x1000157c, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4444 | `0x51daf4` | **PTRSUB** | `(unique, 0x100009c9, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 4445 | `0x51daf4` | **PTRADD** | `(unique, 0x10000d31, 8)` | `(unique, 0x100009c9, 8), (register, 0x4048, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 4446 | `0x51daf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d31, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 4447 | `0x51daf4` | **CAST** | `(unique, 0x48f00, 4)` | `(unique, 0x1000157c, 4)` | Type cast without changing bit representation |
| 4448 | `0x51daf8` | **PTRSUB** | `(unique, 0x100009b9, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 4449 | `0x51daf8` | **PTRADD** | `(unique, 0x10000d41, 8)` | `(unique, 0x100009b9, 8), (register, 0x4048, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 4450 | `0x51db04` | **CALL** | `` | `(ram, 0x32a650, 8), (register, 0x4000, 8), (const, 0x6, 2)` | Direct function call |
| 4451 | `0x51db04` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4452 | `0x51db04` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4453 | `0x51db04` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4454 | `0x51db04` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4455 | `0x51db04` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4456 | `0x51db04` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4457 | `0x51db04` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4458 | `0x51db04` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4459 | `0x51db04` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4460 | `0x51db04` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4461 | `0x51db04` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4462 | `0x51db04` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4463 | `0x51db04` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4464 | `0x51db04` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4465 | `0x51db04` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(unique, 0x10001438, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4466 | `0x51db04` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(unique, 0x10001448, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4467 | `0x51db04` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(unique, 0x1000144c, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4468 | `0x51db04` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(unique, 0x10001450, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4469 | `0x51db04` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(unique, 0x48f00, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4470 | `0x51db04` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(unique, 0x48f00, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4471 | `0x51db04` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4472 | `0x51db04` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4473 | `0x51db04` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4474 | `0x51db04` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4475 | `0x51db04` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4476 | `0x51db04` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4477 | `0x51db04` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4478 | `0x51db04` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4479 | `0x51db04` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4480 | `0x51db04` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4481 | `0x51db04` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4482 | `0x51db04` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4483 | `0x51db04` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4484 | `0x51db04` | **COPY** | `(unique, 0x10001438, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 4485 | `0x51db04` | **COPY** | `(unique, 0x10001448, 4)` | `(register, 0x5004, 4)` | Direct copy/assignment of a value |
| 4486 | `0x51db04` | **COPY** | `(unique, 0x1000144c, 4)` | `(register, 0x5008, 4)` | Direct copy/assignment of a value |
| 4487 | `0x51db04` | **COPY** | `(unique, 0x10001450, 4)` | `(register, 0x500c, 4)` | Direct copy/assignment of a value |
| 4488 | `0x51db08` | **PTRSUB** | `(unique, 0x10000999, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 4489 | `0x51db08` | **PTRADD** | `(unique, 0x10000d51, 8)` | `(unique, 0x10000999, 8), (register, 0x4048, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 4490 | `0x51db0c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4491 | `0x51db10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001348, 8), (const, 0x0, 4)` | Store value to memory address |
| 4492 | `0x51db10` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4493 | `0x51db10` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4494 | `0x51db10` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4495 | `0x51db10` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4496 | `0x51db10` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4497 | `0x51db10` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4498 | `0x51db10` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4499 | `0x51db10` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4500 | `0x51db10` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4501 | `0x51db10` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4502 | `0x51db10` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4503 | `0x51db10` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4504 | `0x51db10` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4505 | `0x51db10` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4506 | `0x51db10` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4507 | `0x51db10` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4508 | `0x51db10` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4509 | `0x51db10` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4510 | `0x51db10` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4511 | `0x51db10` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4512 | `0x51db10` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4513 | `0x51db10` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4514 | `0x51db10` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4515 | `0x51db10` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4516 | `0x51db10` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4517 | `0x51db10` | **PTRSUB** | `(unique, 0x10001348, 8)` | `(unique, 0x10000d41, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 4518 | `0x51db10` | **PTRSUB** | `(unique, 0x10001350, 8)` | `(unique, 0x10000d41, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 4519 | `0x51db10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001350, 8), (const, 0x0, 4)` | Store value to memory address |
| 4520 | `0x51db14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001358, 8), (const, 0x0, 4)` | Store value to memory address |
| 4521 | `0x51db14` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4522 | `0x51db14` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4523 | `0x51db14` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4524 | `0x51db14` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4525 | `0x51db14` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4526 | `0x51db14` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4527 | `0x51db14` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4528 | `0x51db14` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4529 | `0x51db14` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4530 | `0x51db14` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4531 | `0x51db14` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4532 | `0x51db14` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4533 | `0x51db14` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4534 | `0x51db14` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4535 | `0x51db14` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4536 | `0x51db14` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4537 | `0x51db14` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4538 | `0x51db14` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4539 | `0x51db14` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4540 | `0x51db14` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4541 | `0x51db14` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4542 | `0x51db14` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4543 | `0x51db14` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4544 | `0x51db14` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4545 | `0x51db14` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4546 | `0x51db14` | **PTRSUB** | `(unique, 0x10001358, 8)` | `(unique, 0x10000d51, 8), (const, 0x15c, 8)` | Pointer subtraction or struct field offset access |
| 4547 | `0x51db14` | **PTRSUB** | `(unique, 0x10001360, 8)` | `(unique, 0x10000d51, 8), (const, 0x160, 8)` | Pointer subtraction or struct field offset access |
| 4548 | `0x51db14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001360, 8), (const, 0x0, 4)` | Store value to memory address |
| 4549 | `0x51db18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001368, 8), (const, 0x0, 4)` | Store value to memory address |
| 4550 | `0x51db18` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4551 | `0x51db18` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4552 | `0x51db18` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4553 | `0x51db18` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4554 | `0x51db18` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4555 | `0x51db18` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4556 | `0x51db18` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4557 | `0x51db18` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4558 | `0x51db18` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4559 | `0x51db18` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4560 | `0x51db18` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4561 | `0x51db18` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4562 | `0x51db18` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4563 | `0x51db18` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4564 | `0x51db18` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4565 | `0x51db18` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4566 | `0x51db18` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4567 | `0x51db18` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4568 | `0x51db18` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4569 | `0x51db18` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4570 | `0x51db18` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4571 | `0x51db18` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4572 | `0x51db18` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4573 | `0x51db18` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4574 | `0x51db18` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4575 | `0x51db18` | **PTRSUB** | `(unique, 0x10001368, 8)` | `(unique, 0x10000d01, 8), (const, 0x154, 8)` | Pointer subtraction or struct field offset access |
| 4576 | `0x51db18` | **PTRSUB** | `(unique, 0x10001370, 8)` | `(unique, 0x10000d01, 8), (const, 0x158, 8)` | Pointer subtraction or struct field offset access |
| 4577 | `0x51db18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001370, 8), (const, 0x0, 4)` | Store value to memory address |
| 4578 | `0x51db1c` | **BRANCH** | `` | `(ram, 0x51e010, 1)` | Unconditional jump to target address |
| 4579 | `0x51db28` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 4580 | `0x51db28` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4581 | `0x51db28` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4582 | `0x51db28` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4583 | `0x51db28` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4584 | `0x51db28` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4585 | `0x51db28` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4586 | `0x51db28` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4587 | `0x51db28` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4588 | `0x51db28` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4589 | `0x51db28` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4590 | `0x51db28` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4591 | `0x51db28` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4592 | `0x51db28` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4593 | `0x51db28` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4594 | `0x51db28` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4595 | `0x51db28` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4596 | `0x51db28` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4597 | `0x51db28` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4598 | `0x51db28` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4599 | `0x51db28` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4600 | `0x51db28` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4601 | `0x51db28` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4602 | `0x51db28` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4603 | `0x51db28` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4604 | `0x51db28` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4605 | `0x51db28` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4606 | `0x51db28` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4607 | `0x51db28` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4608 | `0x51db28` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4609 | `0x51db28` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4610 | `0x51db28` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4611 | `0x51db28` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4612 | `0x51db28` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4613 | `0x51db38` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 4614 | `0x51db38` | **CBRANCH** | `` | `(ram, 0x51e12c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4615 | `0x51db44` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001550, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 4616 | `0x51db44` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 4617 | `0x51db44` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 4618 | `0x51db44` | **CAST** | `(unique, 0x10001550, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 4619 | `0x51db4c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4620 | `0x51db4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4621 | `0x51db50` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4622 | `0x51db50` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4623 | `0x51db54` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 4624 | `0x51db54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 4625 | `0x51db54` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 4626 | `0x51db58` | **CBRANCH** | `` | `(ram, 0x51e12c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4627 | `0x51db5c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b99, 8)` | Load value from memory address |
| 4628 | `0x51db5c` | **PTRSUB** | `(unique, 0x10000b99, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4629 | `0x51db64` | **PTRADD** | `(register, 0x4000, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 4630 | `0x51db68` | **BRANCH** | `` | `(ram, 0x51e130, 1)` | Unconditional jump to target address |
| 4631 | `0x51db74` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 4632 | `0x51db74` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4633 | `0x51db74` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4634 | `0x51db74` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4635 | `0x51db74` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4636 | `0x51db74` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4637 | `0x51db74` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4638 | `0x51db74` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4639 | `0x51db74` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4640 | `0x51db74` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4641 | `0x51db74` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4642 | `0x51db74` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4643 | `0x51db74` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4644 | `0x51db74` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4645 | `0x51db74` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4646 | `0x51db74` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4647 | `0x51db74` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4648 | `0x51db74` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4649 | `0x51db74` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4650 | `0x51db74` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4651 | `0x51db74` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4652 | `0x51db74` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4653 | `0x51db74` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4654 | `0x51db74` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4655 | `0x51db74` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4656 | `0x51db74` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4657 | `0x51db74` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4658 | `0x51db74` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4659 | `0x51db74` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4660 | `0x51db74` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4661 | `0x51db74` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4662 | `0x51db74` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4663 | `0x51db74` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4664 | `0x51db74` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4665 | `0x51db88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 4666 | `0x51db8c` | **INT_SEXT** | `(unique, 0x48a00, 8)` | `(ram, 0xb001ac, 4)` | Sign-extend integer to a larger bit-width |
| 4667 | `0x51db8c` | **INT_SEXT** | `(unique, 0x48e00, 8)` | `(ram, 0xb001b0, 4)` | Sign-extend integer to a larger bit-width |
| 4668 | `0x51dba0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4669 | `0x51dba0` | **PTRSUB** | `(unique, 0x10000969, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 4670 | `0x51dba0` | **PTRADD** | `(unique, 0x10000d61, 8)` | `(unique, 0x10000969, 8), (unique, 0x48a00, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 4671 | `0x51dba0` | **PTRSUB** | `(unique, 0x10000d69, 8)` | `(unique, 0x10000d61, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4672 | `0x51dba0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d69, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4673 | `0x51dba8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4674 | `0x51dba8` | **PTRSUB** | `(unique, 0x1000119f, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 4675 | `0x51dba8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000119f, 8), (unique, 0x48e00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4676 | `0x51dbac` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (unique, 0x10001540, 8), (...` | Direct function call |
| 4677 | `0x51dbac` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4678 | `0x51dbac` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4679 | `0x51dbac` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4680 | `0x51dbac` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4681 | `0x51dbac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4682 | `0x51dbac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4683 | `0x51dbac` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4684 | `0x51dbac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4685 | `0x51dbac` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4686 | `0x51dbac` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4687 | `0x51dbac` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4688 | `0x51dbac` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4689 | `0x51dbac` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4690 | `0x51dbac` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4691 | `0x51dbac` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4692 | `0x51dbac` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4693 | `0x51dbac` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4694 | `0x51dbac` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4695 | `0x51dbac` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4696 | `0x51dbac` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4697 | `0x51dbac` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4698 | `0x51dbac` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4699 | `0x51dbac` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4700 | `0x51dbac` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4701 | `0x51dbac` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4702 | `0x51dbac` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4703 | `0x51dbac` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4704 | `0x51dbac` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4705 | `0x51dbac` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4706 | `0x51dbac` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4707 | `0x51dbac` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4708 | `0x51dbac` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4709 | `0x51dbac` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4710 | `0x51dbac` | **CAST** | `(unique, 0x10001540, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4711 | `0x51dbb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 4712 | `0x51dbb4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x10001548, 8)` | Direct function call |
| 4713 | `0x51dbb4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4714 | `0x51dbb4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4715 | `0x51dbb4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4716 | `0x51dbb4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4717 | `0x51dbb4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4718 | `0x51dbb4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4719 | `0x51dbb4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4720 | `0x51dbb4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4721 | `0x51dbb4` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4722 | `0x51dbb4` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4723 | `0x51dbb4` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4724 | `0x51dbb4` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4725 | `0x51dbb4` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4726 | `0x51dbb4` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4727 | `0x51dbb4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4728 | `0x51dbb4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4729 | `0x51dbb4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4730 | `0x51dbb4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4731 | `0x51dbb4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4732 | `0x51dbb4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4733 | `0x51dbb4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4734 | `0x51dbb4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4735 | `0x51dbb4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4736 | `0x51dbb4` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4737 | `0x51dbb4` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4738 | `0x51dbb4` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4739 | `0x51dbb4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4740 | `0x51dbb4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4741 | `0x51dbb4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4742 | `0x51dbb4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4743 | `0x51dbb4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4744 | `0x51dbb4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4745 | `0x51dbb4` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4746 | `0x51dbb4` | **CAST** | `(unique, 0x10001548, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4747 | `0x51dbb8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 4748 | `0x51dbc4` | **CALL** | `` | `(ram, 0x330ac0, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 4749 | `0x51dbc4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4750 | `0x51dbc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4751 | `0x51dbc4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4752 | `0x51dbc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4753 | `0x51dbc4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4754 | `0x51dbc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4755 | `0x51dbc4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4756 | `0x51dbc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4757 | `0x51dbc4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4758 | `0x51dbc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4759 | `0x51dbc4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4760 | `0x51dbc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4761 | `0x51dbc4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4762 | `0x51dbc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4763 | `0x51dbc4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4764 | `0x51dbc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4765 | `0x51dbc4` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(register, 0x40a0, 1), (register, 0x108, 1), (unique, 0x81f00, 1), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 4766 | `0x51dbc4` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4767 | `0x51dbc4` | **MULTIEQUAL** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (ram, 0x95fba0, 1), (ram, 0x95fba0, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4768 | `0x51dbc4` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4769 | `0x51dbc4` | **MULTIEQUAL** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (ram, 0x95fba1, 1), (ram, 0x95fba1, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4770 | `0x51dbc4` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4771 | `0x51dbc4` | **MULTIEQUAL** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (ram, 0x98699c, 4), (ram, 0x98699c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4772 | `0x51dbc4` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4773 | `0x51dbc4` | **MULTIEQUAL** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (ram, 0xaff3a0, 1), (ram, 0xaff3a0, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4774 | `0x51dbc4` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4775 | `0x51dbc4` | **MULTIEQUAL** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (ram, 0xaff3a1, 1), (ram, 0xaff3a1, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4776 | `0x51dbc4` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4777 | `0x51dbc4` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4778 | `0x51dbc4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4779 | `0x51dbc4` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4780 | `0x51dbc4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4781 | `0x51dbc4` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4782 | `0x51dbc4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4783 | `0x51dbc4` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4784 | `0x51dbc4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4785 | `0x51dbc4` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4786 | `0x51dbc4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4787 | `0x51dbc4` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4788 | `0x51dbc4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4789 | `0x51dbc4` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4790 | `0x51dbc4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4791 | `0x51dbc4` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4792 | `0x51dbc4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4793 | `0x51dbc4` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4794 | `0x51dbc4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4795 | `0x51dbc4` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4), (ram, 0xb001cc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4796 | `0x51dbc4` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4797 | `0x51dbc4` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4), (ram, 0xb001d0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4798 | `0x51dbc4` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4799 | `0x51dbc4` | **MULTIEQUAL** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (ram, 0xb001d4, 8), (ram, 0xb001d4, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4800 | `0x51dbc4` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4801 | `0x51dbc4` | **MULTIEQUAL** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (ram, 0xb001dc, 4), (ram, 0xb001dc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4802 | `0x51dbc4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4803 | `0x51dbc4` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4804 | `0x51dbc4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4805 | `0x51dbc4` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4806 | `0x51dbc4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4807 | `0x51dbc4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4808 | `0x51dbc4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4809 | `0x51dbc4` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4810 | `0x51dbc4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4811 | `0x51dbc4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4812 | `0x51dbc4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4813 | `0x51dbc4` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 4814 | `0x51dbc4` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4815 | `0x51dbc4` | **MULTIEQUAL** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (ram, 0xdb3091, 1), (ram, 0xdb3091, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 4816 | `0x51dbc8` | **BRANCH** | `` | `(ram, 0x51e00c, 1)` | Unconditional jump to target address |
| 4817 | `0x51dbd4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 4818 | `0x51dbd4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4819 | `0x51dbd4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4820 | `0x51dbd4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4821 | `0x51dbd4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4822 | `0x51dbd4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4823 | `0x51dbd4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4824 | `0x51dbd4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4825 | `0x51dbd4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4826 | `0x51dbd4` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4827 | `0x51dbd4` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4828 | `0x51dbd4` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4829 | `0x51dbd4` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4830 | `0x51dbd4` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4831 | `0x51dbd4` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4832 | `0x51dbd4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4833 | `0x51dbd4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4834 | `0x51dbd4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4835 | `0x51dbd4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4836 | `0x51dbd4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4837 | `0x51dbd4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4838 | `0x51dbd4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4839 | `0x51dbd4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4840 | `0x51dbd4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4841 | `0x51dbd4` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4842 | `0x51dbd4` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4843 | `0x51dbd4` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4844 | `0x51dbd4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4845 | `0x51dbd4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4846 | `0x51dbd4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4847 | `0x51dbd4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4848 | `0x51dbd4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4849 | `0x51dbd4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4850 | `0x51dbd4` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4851 | `0x51dbe8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4852 | `0x51dbf4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4853 | `0x51dbf8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xb001ac, 4)` | Sign-extend integer to a larger bit-width |
| 4854 | `0x51dc00` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0x1d8, 8)` | Integer multiplication |
| 4855 | `0x51dc04` | **INT_ADD** | `(unique, 0xbc00, 8)` | `(unique, 0x51700, 8), (const, 0xcdc8c7, 8)` | Integer addition |
| 4856 | `0x51dc04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001538, 8), (register, 0x108, 1)` | Store value to memory address |
| 4857 | `0x51dc04` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4858 | `0x51dc04` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4859 | `0x51dc04` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4860 | `0x51dc04` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4861 | `0x51dc04` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4862 | `0x51dc04` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4863 | `0x51dc04` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4864 | `0x51dc04` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4865 | `0x51dc04` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4866 | `0x51dc04` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4867 | `0x51dc04` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4868 | `0x51dc04` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4869 | `0x51dc04` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4870 | `0x51dc04` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4871 | `0x51dc04` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4872 | `0x51dc04` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4873 | `0x51dc04` | **INDIRECT** | `(ram, 0xb001d4, 8)` | `(ram, 0xb001d4, 8), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4874 | `0x51dc04` | **INDIRECT** | `(ram, 0xb001dc, 4)` | `(ram, 0xb001dc, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4875 | `0x51dc04` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4876 | `0x51dc04` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4877 | `0x51dc04` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4878 | `0x51dc04` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4879 | `0x51dc04` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4880 | `0x51dc04` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4881 | `0x51dc04` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4882 | `0x51dc04` | **CAST** | `(unique, 0x10001538, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 4883 | `0x51dc08` | **BRANCH** | `` | `(ram, 0x51e010, 1)` | Unconditional jump to target address |
| 4884 | `0x51dc14` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x5, 2)` | Direct function call |
| 4885 | `0x51dc14` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4886 | `0x51dc14` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4887 | `0x51dc14` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4888 | `0x51dc14` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4889 | `0x51dc14` | **INDIRECT** | `(ram, 0x95fba0, 1)` | `(ram, 0x95fba0, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4890 | `0x51dc14` | **INDIRECT** | `(ram, 0x95fba1, 1)` | `(ram, 0x95fba1, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4891 | `0x51dc14` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4892 | `0x51dc14` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4893 | `0x51dc14` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4894 | `0x51dc14` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4895 | `0x51dc14` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4896 | `0x51dc14` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |

---

[Next part →](CRunningScript_ProcessCommands1200To1299_0x51ccd0_2.md)