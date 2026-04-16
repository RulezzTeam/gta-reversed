# Function: `CTrain`

> **Qualified Name:** `CTrain::CTrain`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79fdf8` |
| **Signature** | `void CTrain(CTrain * this, int nModelIndex, UInt8 CreatedBy)` |
| **Return Type** | `void` |
| **Namespace** | `CTrain` |
| **Class** | `CTrain` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 154 |
| **Body Range** | `0x79fdf8` .. `0x7a005f` |

## Function Metadata

**Comment:**

train.cpp:126
DWARF DIE: 1191eb7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTrain(CTrain * this, int nModelIndex, UInt8 CreatedBy)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x79fdf8
 * Qualified namespace: CTrain
 * Class / struct (namespace): CTrain
 * Signature: void CTrain(CTrain * this, int nModelIndex, UInt8 CreatedBy)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CVehicle @ 0x324060 | CVehicle
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: SetModelIndex @ 0x326130 | CVehicle
 * CALLEE: FillFrameArray @ 0x319d50 | CClumpModelInfo
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: ChooseVehicleColour @ 0x31b590 | CVehicleModelInfo
 * CALLEE: Initialise @ 0x31baf0 | CAEVehicleAudioEntity
 * TYPE: /DWARF/Physical.h/CPhysical/CPhysicalFlags
pack()
Structure CPhysicalFlags {
   0   uint32:1(0)   1  | /DWARF/Physical.h/CPhysical/CPhysicalFlags
pack()
Structure CPhysicalFlags {
   0   uint32:1(0)   1   bExtraHeavy   ""
   0   uint32:1(1)   1   bDoGravity   ""
   0   uint32:1(2)   1   bInfiniteMass   ""
   0   uint32:1(3)   1   bInfiniteMassFixed   ""
   0   uint32:1(4)   1   bPedPhysics   ""
   0   uint32:1(5)   1   bDoorPhysics   ""
   0   uint32:1(6)   1   bHangingPhysics   ""
   0   uint32:1(7)   1   bPoolBallPhysics   ""
   1   uint32:1(0)   1   bIsInWater   ""
   1   uint32:1(1)   1   bCollidedThisFrame   ""
   1   uint32:1(2)   1   bUnFreezable   ""
   1   uint32:1(3)   1   bTrainForceCol   ""
   1   uint32:1(4)   1   bSkipLineCol   ""
   1   uint32:1(5)   1   bCoorsFrozenByScript   ""
   1   uint32:1(6)   1   bDontLoadCollision   ""
   1   uint32:1(7)   1   bHalfSpeedCollision   ""
   2   uint32:1(0)   1   bForceHitReturnFalse   ""
   2   uint32:1(1)   1   bDontProcessCollisionOurSelves   ""
   2   uint32:1(2)   1   bNotDamagedByBullets   ""
   2   uint32:1(3)   1   bNotDamagedByFlames   ""
   2   uint32:1(4)   1   bNotDamagedByCollisions   ""
   2   uint32:1(5)   1   bNotDamagedByMelee   ""
   2   uint32:1(6)   1   bOnlyDamagedByPlayer   ""
   2   uint32:1(7)   1   bIgnoresExplosions   ""
   3   uint32:1(0)   1   bFlyer   ""
   3   uint32:1(1)   1   bNeverGoStatic   ""
   3   uint32:1(2)   1   bUsingSpecialColModel   ""
   3   uint32:1(3)   1   bForceFullWaterCheck   ""
   3   uint32:1(4)   1   bUsesCollisionRecords   ""
   3   uint32:1(5)   1   bRenderScorched   ""
   3   uint32:1(6)   1   bDoorHitEndStop   ""
   3   uint32:1(7)   1   bCarriedByRope   ""
}
Length: 4 Alignment: 4
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CTrain * | CTrain
 * TYPE: int | int
 * TYPE: tHandlingData * | tHandlingData
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: bool | bool
 * TYPE: /DWARF/Train.h/CTrain/CTrainFlags
pack()
Structure CTrainFlags {
   0   UInt8:1(0)   1   bDoorsReady | /DWARF/Train.h/CTrain/CTrainFlags
pack()
Structure CTrainFlags {
   0   UInt8:1(0)   1   bDoorsReady   ""
   0   UInt8:1(1)   1   bAtStation   ""
   0   UInt8:1(2)   1   bPassengersCanBoard   ""
   0   UInt8:1(3)   1   bEngine   ""
   0   UInt8:1(4)   1   bCaboose   ""
   0   UInt8:1(5)   1   bMissionTrain   ""
   0   UInt8:1(6)   1   bDirection   ""
   0   UInt8:1(7)   1   bStopForStations   ""
   1   UInt8:1(0)   1   bDerailed   ""
   1   UInt8:1(1)   1   bIsForcedToSlowDown   ""
   1   UInt8:1(2)   1   bHasPassengerCarriages   ""
}
Length: 2 Alignment: 1
 * TYPE: float | float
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
 * TYPE: CVehicleModelInfo * | CVehicleModelInfo
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* train.cpp:126
   DWARF DIE: 1191eb7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTrain(CTrain * this, int nModelIndex, UInt8 CreatedBy) */

void __thiscall CTrain::CTrain(CTrain *this,int nModelIndex,UInt8 CreatedBy)

{
  CPhysicalFlags CVar1;
  RwReal RVar2;
  byte bVar3;
  CEntityInfo CVar4;
  CTrainFlags CVar5;
  float fVar6;
  uint32 uVar7;
  bool bVar8;
  int iVar9;
  tHandlingData *ptVar10;
  CFlags CVar11;
  CVehicleModelInfo *this_00;
  float fVar12;
  float fVar13;
  
  CVehicle::CVehicle(&this->super_CVehicle,CreatedBy);
                    /* Begin: inline void CDoor(CDoor * this) */
  (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable =
       (_func_int **)&PTR__CTrain_0093d058;
  memset(this->Door,0,0x90);
                    /* Begin: lexical_block_1
                       Unresolved local var: CVehicleModelInfo * pModelInfo@[???]
                       Unresolved local var: int32 nHandlingIndex@[???]
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline tHandlingData * GetPointer(cHandlingDataMgr * this, uint8
                       vehicle) */
                    /* Begin: inline void SetModelIndex(CTrain * this, uint32 index) */
  this_00 = (CVehicleModelInfo *)CModelInfo::ms_modelInfoPtrs[nModelIndex];
  (this->super_CVehicle).m_baseVehicleType = 6;
  (this->super_CVehicle).m_vehicleType = 6;
  bVar3 = (byte)this_00->m_handlingId;
  (this->super_CVehicle).pHandling = mod_HandlingManager.m_aHandlingData + bVar3;
  (this->super_CVehicle).hFlagsLocal = mod_HandlingManager.m_aHandlingData[bVar3].hFlags;
  CVehicle::SetModelIndex(&this->super_CVehicle,nModelIndex);
                    /* Begin: lexical_block_1_2_0
                       Unresolved local var: int32 i@[???] */
  memset(this->m_aTrainNodes,0,0x88);
  CClumpModelInfo::FillFrameArray
            ((RpClump *)(this->super_CVehicle).super_CPhysical.super_CEntity.m_pRwObject,
             this->m_aTrainNodes);
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
  bVar8 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex != 0x23a;
                    /* Begin: inline void Init(CDoor * this, float fOpen, float fClosed, uint8
                       nDirn, uint8 nAxis, uint16 nExtraFlags) */
  this->Door[2].m_nAxis = '\x02';
                    /* Begin: inline void Init(CDoor * this, float fOpen, float fClosed, uint8
                       nDirn, uint8 nAxis, uint16 nExtraFlags) */
  this->Door[3].m_nAxis = '\x02';
  CVar5 = this->m_nTrainFlags;
  fVar13 = 0.25;
  if (bVar8) {
    fVar13 = 0.0;
  }
  this->Door[2].m_nDirn = 0x14;
  this->Door[3].m_nDirn = 0x14;
  fVar12 = 1.25;
  fVar6 = 1.25;
  if (bVar8) {
    fVar12 = 1.2566371;
    fVar6 = -1.2566371;
  }
  this->Door[2].m_fOpenAngle = fVar6;
  this->Door[2].m_fClosedAngle = fVar13;
  this->Door[3].m_fOpenAngle = fVar12;
  this->Door[3].m_fClosedAngle = fVar13;
  this->m_nTrainFlags = (CTrainFlags)((ushort)CVar5 & 0xf858 | 0x281);
  this->m_PassengersMode = '\0';
  iVar9 = rand();
  this->field_0x783 = this->field_0x783 & 0xf0 | (byte)iVar9 & 3;
  iVar9 = rand();
  bVar3 = this->field_0x783;
  this->m_pRandomPedForTrain = (CPed *)0x0;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  (this->super_CVehicle).m_nMaxPassengers = '\x05';
  this->field_0x783 = ((byte)iVar9 & 3) * '\x10' + 0x10 | bVar3 & 0xf;
  uVar7 = CTimer::m_snTimeInMilliseconds;
  this->DoorState = 0;
  this->TrainType = '\0';
  this->m_nDoorTimer = uVar7;
  this->LinearSpeed = 0.0;
  this->PositionOnTrack = 0.0;
                    /* Begin: inline void SetUsesCollision(CEntity * this, bool bUsesCollision) */
  CVar1 = (this->super_CVehicle).super_CPhysical.m_nPhysicalFlags;
  (this->super_CVehicle).super_CPhysical.super_CEntity.m_nFlags =
       (CFlags)((ulong)(this->super_CVehicle).super_CPhysical.super_CEntity.m_nFlags | 1);
  this->m_StopAtStationTimer = 0;
  (this->super_CVehicle).super_CPhysical.m_nPhysicalFlags = (CPhysicalFlags)((uint)CVar1 | 0x20000);
  CVehicleModelInfo::ChooseVehicleColour
            (this_00,&(this->super_CVehicle).m_colour1,&(this->super_CVehicle).m_colour2,
             &(this->super_CVehicle).m_colour3,&(this->super_CVehicle).m_colour4,1);
  ptVar10 = (this->super_CVehicle).pHandling;
  (this->super_CVehicle).super_CPhysical.m_fMass = ptVar10->fMass;
  (this->super_CVehicle).super_CPhysical.m_fTurnMass = ptVar10->fTurnMass;
  RVar2 = (ptVar10->CentreOfMass).super_RwV3d.y;
  (this->super_CVehicle).super_CPhysical.m_vecCOM.super_RwV3d.x =
       (ptVar10->CentreOfMass).super_RwV3d.x;
  (this->super_CVehicle).super_CPhysical.m_vecCOM.super_RwV3d.y = RVar2;
  RVar2 = (ptVar10->CentreOfMass).super_RwV3d.z;
  (this->super_CVehicle).super_CPhysical.m_fElasticity = 0.05;
  (this->super_CVehicle).super_CPhysical.m_vecCOM.super_RwV3d.z = RVar2;
  (this->super_CVehicle).super_CPhysical.m_fBuoyancyConstant = ptVar10->fBuoyancyConstant;
  fVar13 = ptVar10->fDragCoeff;
  if (0.01 < fVar13) {
    fVar13 = (fVar13 * 0.5) / 1000.0;
  }
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
  CVar4 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_info;
  CVar11 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_nFlags;
  (this->super_CVehicle).super_CPhysical.m_fAirResistance = fVar13;
  (this->super_CVehicle).super_CPhysical.super_CEntity.m_nFlags =
       (CFlags)((ulong)CVar11 | 0x80000000);
  CVar1 = (this->super_CVehicle).super_CPhysical.m_nPhysicalFlags;
  (this->super_CVehicle).AutoPilot.ActualSpeed = 0.0;
  (this->super_CVehicle).super_CPhysical.super_CEntity.m_info =
       (CEntityInfo)((byte)CVar4 & 7 | 0x30);
  this->pLinkedToBackward = (CTrain *)0x0;
  this->pLinkedToForward = (CTrain *)0x0;
  (this->super_CVehicle).super_CPhysical.m_nPhysicalFlags =
       (CPhysicalFlags)((uint)CVar1 & 0xfffffff3 | 4);
  (this->super_CVehicle).AutoPilot.CruiseSpeed = '\0';
  CAEVehicleAudioEntity::Initialise(&(this->super_CVehicle).m_VehicleAudioEntity,(CEntity *)this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x79fe14` | **CALL** | `` | `(ram, 0x324060, 8), (unique, 0x100008d4, 8), (register, 0x4010, 1)` | Direct function call |
| 1 | `0x79fe14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x79fe14` | **PTRSUB** | `(unique, 0x100008d4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x79fe20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x7a0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x79fe30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000806, 8), (unique, 0x100008dc, 8)` | Store value to memory address |
| 5 | `0x79fe30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x79fe30` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(const, 0x0, 8), (const, 0x93d058, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x79fe30` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x79fe30` | **PTRSUB** | `(unique, 0x1000046e, 8)` | `(unique, 0x100000ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x79fe30` | **PTRSUB** | `(unique, 0x100006ae, 8)` | `(unique, 0x1000046e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x79fe30` | **PTRSUB** | `(unique, 0x100007ae, 8)` | `(unique, 0x100006ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x79fe30` | **PTRSUB** | `(unique, 0x10000806, 8)` | `(unique, 0x100007ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x79fe30` | **CAST** | `(unique, 0x100008dc, 8)` | `(unique, 0x10000096, 8)` | Type cast without changing bit representation |
| 13 | `0x79fe34` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 14 | `0x79fe34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x79fe4c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 16 | `0x79fe4c` | **LOAD** | `(unique, 0x100008e4, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 17 | `0x79fe4c` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x79fe4c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000009e, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x79fe4c` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x100008e4, 8)` | Type cast without changing bit representation |
| 20 | `0x79fe54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000081e, 8), (const, 0x6, 4)` | Store value to memory address |
| 21 | `0x79fe54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x79fe54` | **PTRSUB** | `(unique, 0x10000816, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x79fe54` | **PTRSUB** | `(unique, 0x1000081e, 8)` | `(unique, 0x10000816, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x79fe54` | **PTRSUB** | `(unique, 0x10000826, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x79fe54` | **PTRSUB** | `(unique, 0x1000082e, 8)` | `(unique, 0x10000826, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x79fe54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000082e, 8), (const, 0x6, 4)` | Store value to memory address |
| 27 | `0x79fe5c` | **LOAD** | `(unique, 0x10000836, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 28 | `0x79fe5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x7a, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x79fe5c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000836, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 30 | `0x79fe5c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 31 | `0x79fe5c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 32 | `0x79fe6c` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(const, 0x0, 8), (const, 0xda6844, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x79fe6c` | **PTRSUB** | `(unique, 0x10000446, 8)` | `(unique, 0x100000a6, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x79fe6c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000446, 8), (register, 0x4040, 8), (const, 0xe0, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x79fe70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 36 | `0x79fe70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x79fe70` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x79fe70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000fe, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x79fe74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x79fe74` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(const, 0x0, 8), (const, 0xda6844, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x79fe74` | **PTRSUB** | `(unique, 0x1000045e, 8)` | `(unique, 0x100000b6, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x79fe74` | **PTRADD** | `(unique, 0x1000048e, 8)` | `(unique, 0x1000045e, 8), (register, 0x4040, 8), (const, 0xe0, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x79fe74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000048e, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x79fe78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 45 | `0x79fe78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x79fe78` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x79fe78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000116, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x79fe7c` | **CALL** | `` | `(ram, 0x326130, 8), (unique, 0x100008ec, 8), (register, 0x4008, 4)` | Direct function call |
| 49 | `0x79fe7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x79fe7c` | **PTRSUB** | `(unique, 0x100008ec, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 51 | `0x79fe80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x830, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x79fe90` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 53 | `0x79fe90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x79fe94` | **LOAD** | `(unique, 0x100008f4, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x79fe94` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x79fe94` | **PTRSUB** | `(unique, 0x100004a6, 8)` | `(unique, 0x1000012e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x79fe94` | **PTRSUB** | `(unique, 0x100006b6, 8)` | `(unique, 0x100004a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x79fe94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006b6, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x79fe94` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100008f4, 8)` | Type cast without changing bit representation |
| 60 | `0x79fe9c` | **CALL** | `` | `(ram, 0x319d50, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 61 | `0x79fe9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x79fea0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 63 | `0x79fea0` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x79fea0` | **PTRSUB** | `(unique, 0x100004b6, 8)` | `(unique, 0x1000013e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x79fea0` | **PTRSUB** | `(unique, 0x100006c6, 8)` | `(unique, 0x100004b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x79fea0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100006c6, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x79feb0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x23a, 2)` | Integer inequality comparison (!=) |
| 68 | `0x79feb8` | **COPY** | `(register, 0x5060, 4)` | `(const, 0xbfa0d97c, 4)` | Direct copy/assignment of a value |
| 69 | `0x79fec0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1)` | Store value to memory address |
| 70 | `0x79fec0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x79fec0` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(register, 0x4000, 8), (const, 0x7a0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x79fec0` | **PTRADD** | `(unique, 0x100004c6, 8)` | `(unique, 0x1000014e, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x79fec0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004c6, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x79fec4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1)` | Store value to memory address |
| 75 | `0x79fec4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x79fec4` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(register, 0x4000, 8), (const, 0x7a0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x79fec4` | **PTRADD** | `(unique, 0x100004d6, 8)` | `(unique, 0x1000015e, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x79fec4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004d6, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x79fec8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 80 | `0x79fec8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x79fecc` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3e800000, 4)` | Direct copy/assignment of a value |
| 82 | `0x79fecc` | **CBRANCH** | `` | `(ram, 0x79fed0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 83 | `0x79fecc` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 84 | `0x79fed0` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3fa0d97c, 4)` | Direct copy/assignment of a value |
| 85 | `0x79fed0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x79fed8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x14, 2)` | Store value to memory address |
| 87 | `0x79fed8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x79fed8` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(register, 0x4000, 8), (const, 0x7a0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x79fed8` | **PTRADD** | `(unique, 0x100004e6, 8)` | `(unique, 0x10000176, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x79fed8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100004e6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x79fedc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x14, 2)` | Store value to memory address |
| 92 | `0x79fedc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x79fedc` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(register, 0x4000, 8), (const, 0x7a0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x79fedc` | **PTRADD** | `(unique, 0x100004f6, 8)` | `(unique, 0x10000186, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x79fedc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100004f6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x79fee4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3fa00000, 4)` | Direct copy/assignment of a value |
| 97 | `0x79fee4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3fa00000, 4)` | Direct copy/assignment of a value |
| 98 | `0x79fee8` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x100008fc, 2), (const, 0xf858, 2)` | Bitwise AND |
| 99 | `0x79fee8` | **CAST** | `(unique, 0x100008fc, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 100 | `0x79fef0` | **CBRANCH** | `` | `(ram, 0x79fef4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 101 | `0x79fef0` | **COPY** | `(unique, 0x100008c4, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 102 | `0x79fef0` | **COPY** | `(unique, 0x100008cc, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 103 | `0x79fef4` | **COPY** | `(unique, 0x100008c8, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 104 | `0x79fef4` | **COPY** | `(unique, 0x100008d0, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 105 | `0x79fef8` | **INT_OR** | `(unique, 0x5a100, 2)` | `(unique, 0x24900, 2), (const, 0x281, 2)` | Bitwise OR |
| 106 | `0x79fef8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100008c4, 4), (unique, 0x100008c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x79fef8` | **MULTIEQUAL** | `(unique, 0x1000008c, 4)` | `(unique, 0x100008cc, 4), (unique, 0x100008d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x79fefc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a6, 8), (unique, 0x1000008c, 4)` | Store value to memory address |
| 109 | `0x79fefc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x79fefc` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(register, 0x4000, 8), (const, 0x7a0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x79fefc` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x79fefc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000196, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x79ff00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 114 | `0x79ff00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x79ff00` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(register, 0x4000, 8), (const, 0x7a0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x79ff00` | **PTRADD** | `(unique, 0x1000050e, 8)` | `(unique, 0x100001ae, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x79ff00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000050e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x79ff04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ce, 8), (register, 0x5000, 4)` | Store value to memory address |
| 119 | `0x79ff04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x79ff04` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(register, 0x4000, 8), (const, 0x7a0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x79ff04` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x79ff04` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001be, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x79ff08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 124 | `0x79ff08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x79ff08` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(register, 0x4000, 8), (const, 0x7a0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x79ff08` | **PTRADD** | `(unique, 0x10000526, 8)` | `(unique, 0x100001d6, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x79ff08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000526, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x79ff0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x100008fe, 2)` | Store value to memory address |
| 129 | `0x79ff0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x79ff0c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x79ff0c` | **CAST** | `(unique, 0x100008fe, 2)` | `(unique, 0x5a100, 2)` | Type cast without changing bit representation |
| 132 | `0x79ff10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 133 | `0x79ff10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x79ff10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x782, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x79ff14` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 136 | `0x79ff14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x79ff18` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 138 | `0x79ff18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x783, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x79ff20` | **INT_AND** | `(unique, 0x10000070, 1)` | `(unique, 0x10000073, 1), (const, 0x3, 1)` | Bitwise AND |
| 140 | `0x79ff20` | **INT_AND** | `(unique, 0x1000006f, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 141 | `0x79ff20` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x1000006f, 1), (unique, 0x10000070, 1)` | Bitwise OR |
| 142 | `0x79ff24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 143 | `0x79ff24` | **SUBPIECE** | `(unique, 0x10000073, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 144 | `0x79ff24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x79ff24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x783, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x79ff28` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 147 | `0x79ff28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x79ff2c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 149 | `0x79ff2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x783, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x79ff30` | **INT_AND** | `(unique, 0x10000081, 1)` | `(unique, 0x10000083, 1), (const, 0x3, 1)` | Bitwise AND |
| 151 | `0x79ff34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 152 | `0x79ff34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x79ff34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x788, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x79ff40` | **INT_MULT** | `(unique, 0x1000007e, 1)` | `(unique, 0x10000081, 1), (const, 0x10, 1)` | Integer multiplication |
| 155 | `0x79ff44` | **INT_ADD** | `(unique, 0x1000007a, 1)` | `(unique, 0x1000007e, 1), (const, 0x10, 1)` | Integer addition |
| 156 | `0x79ff4c` | **INT_AND** | `(unique, 0x10000079, 1)` | `(unique, 0x4a100, 1), (const, 0xf, 1)` | Bitwise AND |
| 157 | `0x79ff4c` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x1000007a, 1), (unique, 0x10000079, 1)` | Bitwise OR |
| 158 | `0x79ff50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x5, 1)` | Store value to memory address |
| 159 | `0x79ff50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x79ff50` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x79ff50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000216, 8), (const, 0x5ec, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x79ff54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 163 | `0x79ff54` | **SUBPIECE** | `(unique, 0x10000083, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 164 | `0x79ff54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x79ff54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x783, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x79ff54` | **COPY** | `(unique, 0x100008c0, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 167 | `0x79ff60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 168 | `0x79ff60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x79ff60` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x780, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x79ff64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 171 | `0x79ff64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x79ff64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x778, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x79ff68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100008c0, 4)` | Store value to memory address |
| 174 | `0x79ff68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x79ff68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x77c, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x79ff6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000838, 8), (const, 0x0, 4)` | Store value to memory address |
| 177 | `0x79ff6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x79ff6c` | **PTRSUB** | `(unique, 0x10000838, 8)` | `(register, 0x4000, 8), (const, 0x75c, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x79ff6c` | **PTRSUB** | `(unique, 0x10000840, 8)` | `(register, 0x4000, 8), (const, 0x760, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x79ff6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000840, 8), (const, 0x0, 4)` | Store value to memory address |
| 181 | `0x79ff70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 182 | `0x79ff70` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x79ff70` | **PTRSUB** | `(unique, 0x1000053e, 8)` | `(unique, 0x1000024e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x79ff70` | **PTRSUB** | `(unique, 0x100006d6, 8)` | `(unique, 0x1000053e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x79ff70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006d6, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x79ff74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 187 | `0x79ff74` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x79ff74` | **PTRSUB** | `(unique, 0x1000054e, 8)` | `(unique, 0x1000025e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x79ff74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000054e, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x79ff78` | **PTRSUB** | `(unique, 0x1000026e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x79ff78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000026e, 8), (const, 0x574, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x79ff7c` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x79ff7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000027e, 8), (const, 0x575, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x79ff80` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10000900, 8), (const, 0x1, 8)` | Bitwise OR |
| 195 | `0x79ff80` | **CAST** | `(unique, 0x10000900, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 196 | `0x79ff84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000908, 8)` | Store value to memory address |
| 197 | `0x79ff84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x79ff84` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x79ff84` | **PTRSUB** | `(unique, 0x1000056e, 8)` | `(unique, 0x1000028e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x79ff84` | **PTRSUB** | `(unique, 0x100006ee, 8)` | `(unique, 0x1000056e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x79ff84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006ee, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x79ff84` | **CAST** | `(unique, 0x10000908, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 203 | `0x79ff88` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x79ff88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000029e, 8), (const, 0x576, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x79ff8c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x10000910, 4), (const, 0x20000, 4)` | Bitwise OR |
| 206 | `0x79ff8c` | **CAST** | `(unique, 0x10000910, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 207 | `0x79ff90` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x79ff90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002ae, 8), (const, 0x577, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x79ff9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 210 | `0x79ff9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x79ff9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x774, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x79ffa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000914, 4)` | Store value to memory address |
| 213 | `0x79ffa0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x79ffa0` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x79ffa0` | **PTRSUB** | `(unique, 0x1000058e, 8)` | `(unique, 0x100002c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x79ffa0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000058e, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x79ffa0` | **CAST** | `(unique, 0x10000914, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 218 | `0x79ffa4` | **CALL** | `` | `(ram, 0x31b590, 8), (register, 0x40a0, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 219 | `0x79ffa4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x79ffa8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 221 | `0x79ffa8` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x79ffa8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002d6, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x79ffb4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 224 | `0x79ffb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x79ffb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 226 | `0x79ffb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x79ffb8` | **PTRSUB** | `(unique, 0x100002ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x79ffb8` | **PTRSUB** | `(unique, 0x100005a6, 8)` | `(unique, 0x100002ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x79ffb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005a6, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x79ffbc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 231 | `0x79ffbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x79ffc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 233 | `0x79ffc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x79ffc0` | **PTRSUB** | `(unique, 0x10000306, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x79ffc0` | **PTRSUB** | `(unique, 0x100005b6, 8)` | `(unique, 0x10000306, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x79ffc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005b6, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x79ffc4` | **PTRSUB** | `(unique, 0x10000848, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x79ffc4` | **PTRSUB** | `(unique, 0x10000850, 8)` | `(unique, 0x10000848, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x79ffc4` | **PTRSUB** | `(unique, 0x10000858, 8)` | `(unique, 0x10000850, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x79ffc4` | **PTRSUB** | `(unique, 0x10000860, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x79ffc4` | **PTRSUB** | `(unique, 0x10000868, 8)` | `(unique, 0x10000860, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x79ffc4` | **PTRSUB** | `(unique, 0x10000870, 8)` | `(unique, 0x10000868, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x79ffc4` | **LOAD** | `(unique, 0x10000878, 4)` | `(const, 0x1b1, 4), (unique, 0x10000858, 8)` | Load value from memory address |
| 244 | `0x79ffc4` | **LOAD** | `(unique, 0x1000087c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000870, 8)` | Load value from memory address |
| 245 | `0x79ffc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000898, 8), (unique, 0x10000878, 4)` | Store value to memory address |
| 246 | `0x79ffc8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x79ffc8` | **PTRSUB** | `(unique, 0x10000326, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x79ffc8` | **PTRSUB** | `(unique, 0x10000880, 8)` | `(unique, 0x10000326, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x79ffc8` | **PTRSUB** | `(unique, 0x10000888, 8)` | `(unique, 0x10000880, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x79ffc8` | **PTRSUB** | `(unique, 0x10000890, 8)` | `(unique, 0x10000888, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x79ffc8` | **PTRSUB** | `(unique, 0x10000898, 8)` | `(unique, 0x10000890, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x79ffc8` | **PTRSUB** | `(unique, 0x100008a0, 8)` | `(unique, 0x10000326, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x79ffc8` | **PTRSUB** | `(unique, 0x100008a8, 8)` | `(unique, 0x100008a0, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x79ffc8` | **PTRSUB** | `(unique, 0x100008b0, 8)` | `(unique, 0x100008a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x79ffc8` | **PTRSUB** | `(unique, 0x100008b8, 8)` | `(unique, 0x100008b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x79ffc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008b8, 8), (unique, 0x1000087c, 4)` | Store value to memory address |
| 257 | `0x79ffcc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 258 | `0x79ffcc` | **PTRSUB** | `(unique, 0x1000033e, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x79ffcc` | **PTRSUB** | `(unique, 0x100005d6, 8)` | `(unique, 0x1000033e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x79ffcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005d6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x79ffd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3d4ccccd, 4)` | Store value to memory address |
| 262 | `0x79ffd0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x79ffd0` | **PTRSUB** | `(unique, 0x1000034e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x79ffd0` | **PTRSUB** | `(unique, 0x100005e6, 8)` | `(unique, 0x1000034e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x79ffd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005e6, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x79ffd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 267 | `0x79ffd4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x79ffd4` | **PTRSUB** | `(unique, 0x1000035e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x79ffd4` | **PTRSUB** | `(unique, 0x100005f6, 8)` | `(unique, 0x1000035e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x79ffd4` | **PTRSUB** | `(unique, 0x1000072e, 8)` | `(unique, 0x100005f6, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x79ffd4` | **PTRSUB** | `(unique, 0x100007d6, 8)` | `(unique, 0x1000072e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x79ffd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007d6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x79ffd8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 274 | `0x79ffd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x79ffdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 276 | `0x79ffdc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x79ffdc` | **PTRSUB** | `(unique, 0x10000376, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x79ffdc` | **PTRSUB** | `(unique, 0x10000606, 8)` | `(unique, 0x10000376, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x79ffdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000606, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x79ffe4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 281 | `0x79ffe4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x79fff0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3c23d70a, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 283 | `0x79fff0` | **CBRANCH** | `` | `(ram, 0x7a0008, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 284 | `0x7a0000` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 285 | `0x7a0004` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point division |
| 286 | `0x7a0008` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 287 | `0x7a0008` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x7a0008` | **PTRSUB** | `(unique, 0x1000038e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x7a0008` | **PTRSUB** | `(unique, 0x10000616, 8)` | `(unique, 0x1000038e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x7a0008` | **PTRSUB** | `(unique, 0x10000746, 8)` | `(unique, 0x10000616, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x7a0008` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000746, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x7a000c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 293 | `0x7a000c` | **PTRSUB** | `(unique, 0x1000039e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x7a000c` | **PTRSUB** | `(unique, 0x10000626, 8)` | `(unique, 0x1000039e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x7a000c` | **PTRSUB** | `(unique, 0x10000756, 8)` | `(unique, 0x10000626, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x7a000c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000756, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x7a0014` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 298 | `0x7a0014` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x7a0014` | **PTRSUB** | `(unique, 0x100003ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x7a0014` | **PTRSUB** | `(unique, 0x10000636, 8)` | `(unique, 0x100003ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x7a0014` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000636, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x7a0018` | **INT_AND** | `(unique, 0x10000086, 1)` | `(unique, 0x10000918, 1), (const, 0x7, 1)` | Bitwise AND |
| 303 | `0x7a0018` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000086, 1), (const, 0x30, 1)` | Bitwise OR |
| 304 | `0x7a0018` | **CAST** | `(unique, 0x10000918, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 305 | `0x7a001c` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10000919, 8), (const, 0x80000000, 8)` | Bitwise OR |
| 306 | `0x7a001c` | **CAST** | `(unique, 0x10000919, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 307 | `0x7a0020` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000921, 8)` | Store value to memory address |
| 308 | `0x7a0020` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x7a0020` | **PTRSUB** | `(unique, 0x100003be, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x7a0020` | **PTRSUB** | `(unique, 0x10000646, 8)` | `(unique, 0x100003be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x7a0020` | **PTRSUB** | `(unique, 0x1000076e, 8)` | `(unique, 0x10000646, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x7a0020` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000076e, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x7a0020` | **CAST** | `(unique, 0x10000921, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 314 | `0x7a0024` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 315 | `0x7a0024` | **PTRSUB** | `(unique, 0x100003ce, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x7a0024` | **PTRSUB** | `(unique, 0x10000656, 8)` | `(unique, 0x100003ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x7a0024` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000656, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x7a002c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 319 | `0x7a002c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x7a002c` | **PTRSUB** | `(unique, 0x100003de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x7a002c` | **PTRSUB** | `(unique, 0x10000666, 8)` | `(unique, 0x100003de, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x7a002c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000666, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x7a0030` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000929, 1)` | Store value to memory address |
| 324 | `0x7a0030` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x7a0030` | **PTRSUB** | `(unique, 0x100003ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x7a0030` | **PTRSUB** | `(unique, 0x10000676, 8)` | `(unique, 0x100003ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x7a0030` | **PTRSUB** | `(unique, 0x1000078e, 8)` | `(unique, 0x10000676, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x7a0030` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000078e, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x7a0030` | **CAST** | `(unique, 0x10000929, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 330 | `0x7a0034` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x1000092a, 4), (const, 0xfffffff3, 4)` | Bitwise AND |
| 331 | `0x7a0034` | **CAST** | `(unique, 0x1000092a, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 332 | `0x7a0038` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x24300, 4), (const, 0x4, 4)` | Bitwise OR |
| 333 | `0x7a003c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000051, 8), (const, 0x0, 8)` | Store value to memory address |
| 334 | `0x7a003c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8)` | Store value to memory address |
| 335 | `0x7a003c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x7a003c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x7a003c` | **PTRSUB** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x790, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x7a003c` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4000, 8), (const, 0x798, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x7a0040` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000092e, 4)` | Store value to memory address |
| 340 | `0x7a0040` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x7a0040` | **PTRSUB** | `(unique, 0x1000040e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x7a0040` | **PTRSUB** | `(unique, 0x10000686, 8)` | `(unique, 0x1000040e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x7a0040` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000686, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x7a0040` | **CAST** | `(unique, 0x1000092e, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 345 | `0x7a0044` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 346 | `0x7a0044` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x7a0044` | **PTRSUB** | `(unique, 0x1000041e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x7a0044` | **PTRSUB** | `(unique, 0x10000696, 8)` | `(unique, 0x1000041e, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x7a0044` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000696, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x7a0048` | **PTRSUB** | `(unique, 0x1000042e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x7a0048` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000042e, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x7a005c` | **CALL** | `` | `(ram, 0x31baf0, 8), (unique, 0x23700, 8), (unique, 0x10000932, 8)` | Direct function call |
| 353 | `0x7a005c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 354 | `0x7a005c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x7a005c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 356 | `0x7a005c` | **CAST** | `(unique, 0x10000932, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar1 | (unique, 0x48f00, 4) | ? | — | 315 | 1504 | 1189 |
| CVar1 | (unique, 0x48f00, 4) | ? | — | 463 | 1510 | 1047 |
| RVar2 | (unique, 0x48f00, 4) | ? | — | 380 | 385 | 5 |
| RVar2 | (unique, 0x1000087c, 4) | ? | — | 1480 | 1489 | 9 |
| this | (register, 0x4000, 8) | ? | — | 1228 | 1512 | 284 |
| iVar9 | (register, 0x4000, 4) | ? | — | 235 | 1096 | 861 |
| iVar9 | (register, 0x4000, 4) | ? | — | 253 | 1112 | 859 |
| ptVar10 | (register, 0x4040, 8) | ? | — | 360 | 1476 | 1116 |
| uVar7 | (unique, 0x100008c0, 4) | ? | — | 308 | 1490 | 1182 |
| bVar8 | (register, 0x108, 1) | ? | — | 137 | 199 | 62 |
| CVar5 | (unique, 0x4a500, 2) | ? | — | 157 | 1500 | 1343 |
| fVar6 | (unique, 0x1000008c, 4) | ? | — | 220 | 1121 | 901 |
| fVar6 | (unique, 0x100008cc, 4) | ? | — | 1121 | 1493 | 372 |
| fVar6 | (unique, 0x100008d0, 4) | ? | — | 1121 | 1494 | 373 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 1467 | 1469 | 2 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 255 | 278 | 23 |
| CVar4 | (unique, 0x4a100, 1) | ? | — | 442 | 1506 | 1064 |
| fVar12 | (unique, 0x100008c4, 4) | ? | — | 1045 | 1491 | 446 |
| fVar12 | (unique, 0x100008c8, 4) | ? | — | 1045 | 1492 | 447 |
| fVar12 | (register, 0x5000, 4) | ? | — | 224 | 1045 | 821 |
| fVar13 | (register, 0x5000, 4) | ? | — | 450 | 1073 | 623 |
| fVar13 | (register, 0x5000, 4) | ? | — | 393 | 1073 | 680 |
| fVar13 | (register, 0x5000, 4) | ? | — | 436 | 1073 | 637 |
| fVar13 | (register, 0x5020, 4) | ? | — | 222 | 863 | 641 |
| fVar13 | (register, 0x5020, 4) | ? | — | 160 | 863 | 703 |
| fVar13 | (register, 0x5020, 4) | ? | — | 166 | 863 | 697 |
| CVar11 | (register, 0x4048, 8) | ? | — | 445 | 1507 | 1062 |
| nModelIndex | (register, 0x4008, 4) | ? | — | 58 | 98 | 40 |
| this_00 | (register, 0x40a0, 8) | ? | — | 358 | 1497 | 1139 |
| CreatedBy | (register, 0x4010, 1) | ? | — | 26 | 26 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTrain * | 1 |
| nModelIndex | int | 1 |
| CreatedBy | typedef UInt8 uchar | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar6 | (unique, 0x1000008c, 4) | 0x79fef8 | STORE@0x79fefc |
| fVar12 | (register, 0x5000, 4) | 0x79fef8 | STORE@0x79ff04 |
| fVar13 | (register, 0x5000, 4) | 0x7a0008 | STORE@0x7a0014 |
| fVar13 | (register, 0x5020, 4) | 0x79fed0 | STORE@0x79ff00, STORE@0x79ff08 |

### SSA Def-Use Graph

Nodes: 30 | Edges: 131

## Decompiler AST

Nodes: 722 | Edges: 721

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x79fdf8 | — |
| block_1 | BlockNode | B1 | 0x79fecc | — |
| block_2 | BlockNode | B2 | 0x79fed0 | — |
| block_3 | BlockNode | B3 | 0x79fef0 | — |
| block_4 | BlockNode | B4 | 0x79fef8 | — |
| block_5 | BlockNode | B5 | 0x79fff4 | — |
| block_6 | BlockNode | B6 | 0x7a0008 | — |
| stmt_0 | StmtNode | call | 0x79fe14 | 0 |
| expr_1 | ExprNode | None (ram, 0x324060, 8), (unique, 0x100008d4, 8), (register, 0x4010, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x79fe14 | 1 |
| expr_3 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1a, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x79fe14 | 2 |
| expr_5 | ExprNode | (unique, 0x100008d4, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x79fe20 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x7a0, 8) | — | — |
| stmt_8 | StmtNode | store | 0x79fe30 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000806, 8), (unique, 0x100008dc, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x79fe30 | 5 |
| expr_11 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x30, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x79fe30 | 6 |
| expr_13 | ExprNode | (unique, 0x10000096, 8) (const, 0x0, 8), (const, 0x93d058, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x79fe30 | 7 |
| expr_15 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x79fe30 | 8 |
| expr_17 | ExprNode | (unique, 0x1000046e, 8) (unique, 0x100000ce, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x79fe30 | 9 |
| expr_19 | ExprNode | (unique, 0x100006ae, 8) (unique, 0x1000046e, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x79fe30 | 10 |
| expr_21 | ExprNode | (unique, 0x100007ae, 8) (unique, 0x100006ae, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x79fe30 | 11 |
| expr_23 | ExprNode | (unique, 0x10000806, 8) (unique, 0x100007ae, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x79fe30 | 12 |
| expr_25 | ExprNode | (unique, 0x100008dc, 8) (unique, 0x10000096, 8) | — | — |
| stmt_26 | StmtNode | call | 0x79fe34 | 13 |
| expr_27 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x90, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x79fe34 | 14 |
| expr_29 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x32, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x79fe4c | 15 |
| expr_31 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_32 | StmtNode | load | 0x79fe4c | 16 |
| expr_33 | ExprNode | (unique, 0x100008e4, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x79fe4c | 17 |
| expr_35 | ExprNode | (unique, 0x1000009e, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x79fe4c | 18 |
| expr_37 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000009e, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_38 | StmtNode | assignment | 0x79fe4c | 19 |
| expr_39 | ExprNode | (register, 0x40a0, 8) (unique, 0x100008e4, 8) | — | — |
| stmt_40 | StmtNode | store | 0x79fe54 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000081e, 8), (const, 0x6, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x79fe54 | 21 |
| expr_43 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x47, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x79fe54 | 22 |
| expr_45 | ExprNode | (unique, 0x10000816, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x79fe54 | 23 |
| expr_47 | ExprNode | (unique, 0x1000081e, 8) (unique, 0x10000816, 8), (const, 0x734, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x79fe54 | 24 |
| expr_49 | ExprNode | (unique, 0x10000826, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x79fe54 | 25 |
| expr_51 | ExprNode | (unique, 0x1000082e, 8) (unique, 0x10000826, 8), (const, 0x738, 8) | — | — |
| stmt_52 | StmtNode | store | 0x79fe54 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000082e, 8), (const, 0x6, 4) | — | — |
| stmt_54 | StmtNode | load | 0x79fe5c | 27 |
| expr_55 | ExprNode | (unique, 0x10000836, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x79fe5c | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0x7a, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x79fe5c | 29 |
| expr_59 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000836, 2), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x79fe5c | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x79fe5c | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x79fe6c | 32 |
| expr_65 | ExprNode | (unique, 0x100000a6, 8) (const, 0x0, 8), (const, 0xda6844, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x79fe6c | 33 |
| expr_67 | ExprNode | (unique, 0x10000446, 8) (unique, 0x100000a6, 8), (const, 0x14, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x79fe6c | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000446, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_70 | StmtNode | store | 0x79fe70 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x79fe70 | 36 |
| expr_73 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5b, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x79fe70 | 37 |
| expr_75 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x79fe70 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fe, 8), (const, 0x4a8, 8) | — | — |
| stmt_78 | StmtNode | load | 0x79fe74 | 39 |
| expr_79 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x79fe74 | 40 |
| expr_81 | ExprNode | (unique, 0x100000b6, 8) (const, 0x0, 8), (const, 0xda6844, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x79fe74 | 41 |
| expr_83 | ExprNode | (unique, 0x1000045e, 8) (unique, 0x100000b6, 8), (const, 0x14, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x79fe74 | 42 |
| expr_85 | ExprNode | (unique, 0x1000048e, 8) (unique, 0x1000045e, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_86 | StmtNode | assignment | 0x79fe74 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000048e, 8), (const, 0xd0, 8) | — | — |
| stmt_88 | StmtNode | store | 0x79fe78 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x79fe78 | 45 |
| expr_91 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x60, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x79fe78 | 46 |
| expr_93 | ExprNode | (unique, 0x10000116, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x79fe78 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000116, 8), (const, 0x4b8, 8) | — | — |
| stmt_96 | StmtNode | call | 0x79fe7c | 48 |
| expr_97 | ExprNode | None (ram, 0x326130, 8), (unique, 0x100008ec, 8), (register, 0x4008, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x79fe7c | 49 |
| expr_99 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x62, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x79fe7c | 50 |
| expr_101 | ExprNode | (unique, 0x100008ec, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x79fe80 | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x830, 8) | — | — |
| stmt_104 | StmtNode | call | 0x79fe90 | 52 |
| expr_105 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x88, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x79fe90 | 53 |
| expr_107 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6f, 4) | — | — |
| stmt_108 | StmtNode | load | 0x79fe94 | 54 |
| expr_109 | ExprNode | (unique, 0x100008f4, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x79fe94 | 55 |
| expr_111 | ExprNode | (unique, 0x1000012e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x79fe94 | 56 |
| expr_113 | ExprNode | (unique, 0x100004a6, 8) (unique, 0x1000012e, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x79fe94 | 57 |
| expr_115 | ExprNode | (unique, 0x100006b6, 8) (unique, 0x100004a6, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x79fe94 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (unique, 0x100006b6, 8), (const, 0x20, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x79fe94 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (unique, 0x100008f4, 8) | — | — |
| stmt_120 | StmtNode | call | 0x79fe9c | 60 |
| expr_121 | ExprNode | None (ram, 0x319d50, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x79fe9c | 61 |
| expr_123 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x74, 4) | — | — |
| stmt_124 | StmtNode | load | 0x79fea0 | 62 |
| expr_125 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x79fea0 | 63 |
| expr_127 | ExprNode | (unique, 0x1000013e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x79fea0 | 64 |
| expr_129 | ExprNode | (unique, 0x100004b6, 8) (unique, 0x1000013e, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x79fea0 | 65 |
| expr_131 | ExprNode | (unique, 0x100006c6, 8) (unique, 0x100004b6, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x79fea0 | 66 |
| expr_133 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100006c6, 8), (const, 0x32, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x79feb0 | 67 |
| expr_135 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x23a, 2) | — | — |
| stmt_136 | StmtNode | assignment | 0x79feb8 | 68 |
| expr_137 | ExprNode | (register, 0x5060, 4) (const, 0xbfa0d97c, 4) | — | — |
| stmt_138 | StmtNode | store | 0x79fec0 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x79fec0 | 70 |
| expr_141 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x98, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x79fec0 | 71 |
| expr_143 | ExprNode | (unique, 0x1000014e, 8) (register, 0x4000, 8), (const, 0x7a0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x79fec0 | 72 |
| expr_145 | ExprNode | (unique, 0x100004c6, 8) (unique, 0x1000014e, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_146 | StmtNode | assignment | 0x79fec0 | 73 |
| expr_147 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004c6, 8), (const, 0xa, 8) | — | — |
| stmt_148 | StmtNode | store | 0x79fec4 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x79fec4 | 75 |
| expr_151 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9b, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x79fec4 | 76 |
| expr_153 | ExprNode | (unique, 0x1000015e, 8) (register, 0x4000, 8), (const, 0x7a0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x79fec4 | 77 |
| expr_155 | ExprNode | (unique, 0x100004d6, 8) (unique, 0x1000015e, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_156 | StmtNode | assignment | 0x79fec4 | 78 |
| expr_157 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004d6, 8), (const, 0xa, 8) | — | — |
| stmt_158 | StmtNode | load | 0x79fec8 | 79 |
| expr_159 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x79fec8 | 80 |
| expr_161 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x770, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x79fecc | 81 |
| expr_163 | ExprNode | (register, 0x5020, 4) (const, 0x3e800000, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x79fecc | 82 |
| expr_165 | ExprNode | None (ram, 0x79fed0, 1), (register, 0x108, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x79fecc | 83 |
| expr_167 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x79fed0 | 84 |
| expr_169 | ExprNode | (register, 0x5040, 4) (const, 0x3fa0d97c, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x79fed0 | 85 |
| expr_171 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_172 | StmtNode | store | 0x79fed8 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x14, 2) | — | — |
| stmt_174 | StmtNode | assignment | 0x79fed8 | 87 |
| expr_175 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb4, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x79fed8 | 88 |
| expr_177 | ExprNode | (unique, 0x10000176, 8) (register, 0x4000, 8), (const, 0x7a0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x79fed8 | 89 |
| expr_179 | ExprNode | (unique, 0x100004e6, 8) (unique, 0x10000176, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_180 | StmtNode | assignment | 0x79fed8 | 90 |
| expr_181 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100004e6, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | store | 0x79fedc | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x14, 2) | — | — |
| stmt_184 | StmtNode | assignment | 0x79fedc | 92 |
| expr_185 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb7, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x79fedc | 93 |
| expr_187 | ExprNode | (unique, 0x10000186, 8) (register, 0x4000, 8), (const, 0x7a0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x79fedc | 94 |
| expr_189 | ExprNode | (unique, 0x100004f6, 8) (unique, 0x10000186, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_190 | StmtNode | assignment | 0x79fedc | 95 |
| expr_191 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100004f6, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x79fee4 | 96 |
| expr_193 | ExprNode | (register, 0x5000, 4) (const, 0x3fa00000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x79fee4 | 97 |
| expr_195 | ExprNode | (register, 0x5000, 4) (const, 0x3fa00000, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x79fee8 | 98 |
| expr_197 | ExprNode | (unique, 0x24900, 2) (unique, 0x100008fc, 2), (const, 0xf858, 2) | — | — |
| stmt_198 | StmtNode | assignment | 0x79fee8 | 99 |
| expr_199 | ExprNode | (unique, 0x100008fc, 2) (unique, 0x4a500, 2) | — | — |
| stmt_200 | StmtNode | branch | 0x79fef0 | 100 |
| expr_201 | ExprNode | None (ram, 0x79fef4, 1), (register, 0x108, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x79fef0 | 101 |
| expr_203 | ExprNode | (unique, 0x100008c4, 4) (register, 0x5000, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x79fef0 | 102 |
| expr_205 | ExprNode | (unique, 0x100008cc, 4) (register, 0x5000, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x79fef4 | 103 |
| expr_207 | ExprNode | (unique, 0x100008c8, 4) (register, 0x5040, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x79fef4 | 104 |
| expr_209 | ExprNode | (unique, 0x100008d0, 4) (register, 0x5060, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x79fef8 | 105 |
| expr_211 | ExprNode | (unique, 0x5a100, 2) (unique, 0x24900, 2), (const, 0x281, 2) | — | — |
| stmt_212 | StmtNode | assignment | 0x79fef8 | 106 |
| expr_213 | ExprNode | (register, 0x5000, 4) (unique, 0x100008c4, 4), (unique, 0x100008c8, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x79fef8 | 107 |
| expr_215 | ExprNode | (unique, 0x1000008c, 4) (unique, 0x100008cc, 4), (unique, 0x100008d0, 4) | — | — |
| stmt_216 | StmtNode | store | 0x79fefc | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a6, 8), (unique, 0x1000008c, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x79fefc | 109 |
| expr_219 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xdc, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x79fefc | 110 |
| expr_221 | ExprNode | (unique, 0x10000196, 8) (register, 0x4000, 8), (const, 0x7a0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x79fefc | 111 |
| expr_223 | ExprNode | (unique, 0x100001a6, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x79fefc | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000196, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_226 | StmtNode | store | 0x79ff00 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x79ff00 | 114 |
| expr_229 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xde, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x79ff00 | 115 |
| expr_231 | ExprNode | (unique, 0x100001ae, 8) (register, 0x4000, 8), (const, 0x7a0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x79ff00 | 116 |
| expr_233 | ExprNode | (unique, 0x1000050e, 8) (unique, 0x100001ae, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_234 | StmtNode | assignment | 0x79ff00 | 117 |
| expr_235 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000050e, 8), (const, 0x4, 8) | — | — |
| stmt_236 | StmtNode | store | 0x79ff04 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ce, 8), (register, 0x5000, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x79ff04 | 119 |
| expr_239 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x79ff04 | 120 |
| expr_241 | ExprNode | (unique, 0x100001be, 8) (register, 0x4000, 8), (const, 0x7a0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x79ff04 | 121 |
| expr_243 | ExprNode | (unique, 0x100001ce, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x79ff04 | 122 |
| expr_245 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001be, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_246 | StmtNode | store | 0x79ff08 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x79ff08 | 124 |
| expr_249 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe2, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x79ff08 | 125 |
| expr_251 | ExprNode | (unique, 0x100001d6, 8) (register, 0x4000, 8), (const, 0x7a0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x79ff08 | 126 |
| expr_253 | ExprNode | (unique, 0x10000526, 8) (unique, 0x100001d6, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_254 | StmtNode | assignment | 0x79ff08 | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000526, 8), (const, 0x4, 8) | — | — |
| stmt_256 | StmtNode | store | 0x79ff0c | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x100008fe, 2) | — | — |
| stmt_258 | StmtNode | assignment | 0x79ff0c | 129 |
| expr_259 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe5, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x79ff0c | 130 |
| expr_261 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x770, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x79ff0c | 131 |
| expr_263 | ExprNode | (unique, 0x100008fe, 2) (unique, 0x5a100, 2) | — | — |
| stmt_264 | StmtNode | store | 0x79ff10 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x79ff10 | 133 |
| expr_267 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe9, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x79ff10 | 134 |
| expr_269 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x782, 8) | — | — |
| stmt_270 | StmtNode | call | 0x79ff14 | 135 |
| expr_271 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x79ff14 | 136 |
| expr_273 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xeb, 4) | — | — |
| stmt_274 | StmtNode | load | 0x79ff18 | 137 |
| expr_275 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x79ff18 | 138 |
| expr_277 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x783, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x79ff20 | 139 |
| expr_279 | ExprNode | (unique, 0x10000070, 1) (unique, 0x10000073, 1), (const, 0x3, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x79ff20 | 140 |
| expr_281 | ExprNode | (unique, 0x1000006f, 1) (unique, 0x4a100, 1), (const, 0xf0, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x79ff20 | 141 |
| expr_283 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000006f, 1), (unique, 0x10000070, 1) | — | — |
| stmt_284 | StmtNode | store | 0x79ff24 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x79ff24 | 143 |
| expr_287 | ExprNode | (unique, 0x10000073, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x79ff24 | 144 |
| expr_289 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xfb, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x79ff24 | 145 |
| expr_291 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x783, 8) | — | — |
| stmt_292 | StmtNode | call | 0x79ff28 | 146 |
| expr_293 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x79ff28 | 147 |
| expr_295 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xfd, 4) | — | — |
| stmt_296 | StmtNode | load | 0x79ff2c | 148 |
| expr_297 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x79ff2c | 149 |
| expr_299 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x783, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x79ff30 | 150 |
| expr_301 | ExprNode | (unique, 0x10000081, 1) (unique, 0x10000083, 1), (const, 0x3, 1) | — | — |
| stmt_302 | StmtNode | store | 0x79ff34 | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x79ff34 | 152 |
| expr_305 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x105, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x79ff34 | 153 |
| expr_307 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x788, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x79ff40 | 154 |
| expr_309 | ExprNode | (unique, 0x1000007e, 1) (unique, 0x10000081, 1), (const, 0x10, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x79ff44 | 155 |
| expr_311 | ExprNode | (unique, 0x1000007a, 1) (unique, 0x1000007e, 1), (const, 0x10, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x79ff4c | 156 |
| expr_313 | ExprNode | (unique, 0x10000079, 1) (unique, 0x4a100, 1), (const, 0xf, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x79ff4c | 157 |
| expr_315 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000007a, 1), (unique, 0x10000079, 1) | — | — |
| stmt_316 | StmtNode | store | 0x79ff50 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x5, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x79ff50 | 159 |
| expr_319 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x11d, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x79ff50 | 160 |
| expr_321 | ExprNode | (unique, 0x10000216, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x79ff50 | 161 |
| expr_323 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000216, 8), (const, 0x5ec, 8) | — | — |
| stmt_324 | StmtNode | store | 0x79ff54 | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x79ff54 | 163 |
| expr_327 | ExprNode | (unique, 0x10000083, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x79ff54 | 164 |
| expr_329 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x120, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x79ff54 | 165 |
| expr_331 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x783, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x79ff54 | 166 |
| expr_333 | ExprNode | (unique, 0x100008c0, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_334 | StmtNode | store | 0x79ff60 | 167 |
| expr_335 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_336 | StmtNode | assignment | 0x79ff60 | 168 |
| expr_337 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x12e, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x79ff60 | 169 |
| expr_339 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x780, 8) | — | — |
| stmt_340 | StmtNode | store | 0x79ff64 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x79ff64 | 171 |
| expr_343 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x132, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x79ff64 | 172 |
| expr_345 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x778, 8) | — | — |
| stmt_346 | StmtNode | store | 0x79ff68 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100008c0, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x79ff68 | 174 |
| expr_349 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x134, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x79ff68 | 175 |
| expr_351 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x77c, 8) | — | — |
| stmt_352 | StmtNode | store | 0x79ff6c | 176 |
| expr_353 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000838, 8), (const, 0x0, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x79ff6c | 177 |
| expr_355 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x137, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x79ff6c | 178 |
| expr_357 | ExprNode | (unique, 0x10000838, 8) (register, 0x4000, 8), (const, 0x75c, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x79ff6c | 179 |
| expr_359 | ExprNode | (unique, 0x10000840, 8) (register, 0x4000, 8), (const, 0x760, 8) | — | — |
| stmt_360 | StmtNode | store | 0x79ff6c | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000840, 8), (const, 0x0, 4) | — | — |
| stmt_362 | StmtNode | load | 0x79ff70 | 181 |
| expr_363 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x79ff70 | 182 |
| expr_365 | ExprNode | (unique, 0x1000024e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x79ff70 | 183 |
| expr_367 | ExprNode | (unique, 0x1000053e, 8) (unique, 0x1000024e, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x79ff70 | 184 |
| expr_369 | ExprNode | (unique, 0x100006d6, 8) (unique, 0x1000053e, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x79ff70 | 185 |
| expr_371 | ExprNode | (unique, 0xc200, 8) (unique, 0x100006d6, 8), (const, 0x28, 8) | — | — |
| stmt_372 | StmtNode | load | 0x79ff74 | 186 |
| expr_373 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x79ff74 | 187 |
| expr_375 | ExprNode | (unique, 0x1000025e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x79ff74 | 188 |
| expr_377 | ExprNode | (unique, 0x1000054e, 8) (unique, 0x1000025e, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x79ff74 | 189 |
| expr_379 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000054e, 8), (const, 0x64, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x79ff78 | 190 |
| expr_381 | ExprNode | (unique, 0x1000026e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x79ff78 | 191 |
| expr_383 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000026e, 8), (const, 0x574, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x79ff7c | 192 |
| expr_385 | ExprNode | (unique, 0x1000027e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x79ff7c | 193 |
| expr_387 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000027e, 8), (const, 0x575, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x79ff80 | 194 |
| expr_389 | ExprNode | (register, 0x4040, 8) (unique, 0x10000900, 8), (const, 0x1, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x79ff80 | 195 |
| expr_391 | ExprNode | (unique, 0x10000900, 8) (register, 0x4040, 8) | — | — |
| stmt_392 | StmtNode | store | 0x79ff84 | 196 |
| expr_393 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000908, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x79ff84 | 197 |
| expr_395 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x14d, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x79ff84 | 198 |
| expr_397 | ExprNode | (unique, 0x1000028e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x79ff84 | 199 |
| expr_399 | ExprNode | (unique, 0x1000056e, 8) (unique, 0x1000028e, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x79ff84 | 200 |
| expr_401 | ExprNode | (unique, 0x100006ee, 8) (unique, 0x1000056e, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x79ff84 | 201 |
| expr_403 | ExprNode | (unique, 0xc200, 8) (unique, 0x100006ee, 8), (const, 0x28, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x79ff84 | 202 |
| expr_405 | ExprNode | (unique, 0x10000908, 8) (register, 0x4040, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x79ff88 | 203 |
| expr_407 | ExprNode | (unique, 0x1000029e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x79ff88 | 204 |
| expr_409 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000029e, 8), (const, 0x576, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x79ff8c | 205 |
| expr_411 | ExprNode | (unique, 0x59b00, 4) (unique, 0x10000910, 4), (const, 0x20000, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x79ff8c | 206 |
| expr_413 | ExprNode | (unique, 0x10000910, 4) (unique, 0x48f00, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x79ff90 | 207 |
| expr_415 | ExprNode | (unique, 0x100002ae, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x79ff90 | 208 |
| expr_417 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002ae, 8), (const, 0x577, 8) | — | — |
| stmt_418 | StmtNode | store | 0x79ff9c | 209 |
| expr_419 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x79ff9c | 210 |
| expr_421 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x162, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x79ff9c | 211 |
| expr_423 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x774, 8) | — | — |
| stmt_424 | StmtNode | store | 0x79ffa0 | 212 |
| expr_425 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000914, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x79ffa0 | 213 |
| expr_427 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x164, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x79ffa0 | 214 |
| expr_429 | ExprNode | (unique, 0x100002c6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x79ffa0 | 215 |
| expr_431 | ExprNode | (unique, 0x1000058e, 8) (unique, 0x100002c6, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x79ffa0 | 216 |
| expr_433 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000058e, 8), (const, 0x64, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x79ffa0 | 217 |
| expr_435 | ExprNode | (unique, 0x10000914, 4) (unique, 0x59b00, 4) | — | — |
| stmt_436 | StmtNode | call | 0x79ffa4 | 218 |
| expr_437 | ExprNode | None (ram, 0x31b590, 8), (register, 0x40a0, 8), (unique, 0x23700, 8), (unique... | — | — |
| stmt_438 | StmtNode | assignment | 0x79ffa4 | 219 |
| expr_439 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x166, 4) | — | — |
| stmt_440 | StmtNode | load | 0x79ffa8 | 220 |
| expr_441 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x79ffa8 | 221 |
| expr_443 | ExprNode | (unique, 0x100002d6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x79ffa8 | 222 |
| expr_445 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002d6, 8), (const, 0x4a8, 8) | — | — |
| stmt_446 | StmtNode | load | 0x79ffb4 | 223 |
| expr_447 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x79ffb4 | 224 |
| expr_449 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_450 | StmtNode | store | 0x79ffb8 | 225 |
| expr_451 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x79ffb8 | 226 |
| expr_453 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x171, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x79ffb8 | 227 |
| expr_455 | ExprNode | (unique, 0x100002ee, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x79ffb8 | 228 |
| expr_457 | ExprNode | (unique, 0x100005a6, 8) (unique, 0x100002ee, 8), (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x79ffb8 | 229 |
| expr_459 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005a6, 8), (const, 0xb0, 8) | — | — |
| stmt_460 | StmtNode | load | 0x79ffbc | 230 |
| expr_461 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x79ffbc | 231 |
| expr_463 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_464 | StmtNode | store | 0x79ffc0 | 232 |
| expr_465 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x79ffc0 | 233 |
| expr_467 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x176, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x79ffc0 | 234 |
| expr_469 | ExprNode | (unique, 0x10000306, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x79ffc0 | 235 |
| expr_471 | ExprNode | (unique, 0x100005b6, 8) (unique, 0x10000306, 8), (const, 0x0, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x79ffc0 | 236 |
| expr_473 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005b6, 8), (const, 0xb4, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x79ffc4 | 237 |
| expr_475 | ExprNode | (unique, 0x10000848, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x79ffc4 | 238 |
| expr_477 | ExprNode | (unique, 0x10000850, 8) (unique, 0x10000848, 8), (const, 0x0, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x79ffc4 | 239 |
| expr_479 | ExprNode | (unique, 0x10000858, 8) (unique, 0x10000850, 8), (const, 0x0, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x79ffc4 | 240 |
| expr_481 | ExprNode | (unique, 0x10000860, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x79ffc4 | 241 |
| expr_483 | ExprNode | (unique, 0x10000868, 8) (unique, 0x10000860, 8), (const, 0x0, 8) | — | — |
| stmt_484 | StmtNode | assignment | 0x79ffc4 | 242 |
| expr_485 | ExprNode | (unique, 0x10000870, 8) (unique, 0x10000868, 8), (const, 0x4, 8) | — | — |
| stmt_486 | StmtNode | load | 0x79ffc4 | 243 |
| expr_487 | ExprNode | (unique, 0x10000878, 4) (const, 0x1b1, 4), (unique, 0x10000858, 8) | — | — |
| stmt_488 | StmtNode | load | 0x79ffc4 | 244 |
| expr_489 | ExprNode | (unique, 0x1000087c, 4) (const, 0x1b1, 4), (unique, 0x10000870, 8) | — | — |
| stmt_490 | StmtNode | store | 0x79ffc8 | 245 |
| expr_491 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000898, 8), (unique, 0x10000878, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x79fe14 | (ram, 0x324060, 8)((unique, 0x100008d4, 8), (register, 0x4010, 1)) |  | (ram, 0x324060, 8), (unique, 0x100008d4, 8), (register, 0x4010, 1) | inferred |
| 1 | 0x79fe14 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a, 4) | inferred |
| 2 | 0x79fe14 | (unique, 0x100008d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100008d4, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 3 | 0x79fe20 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x7a0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x7a0, 8) | inferred |
| 4 | 0x79fe30 | *((unique, 0x10000806, 8)) = (unique, 0x100008dc, 8) |  | (const, 0x1b1, 4), (unique, 0x10000806, 8), (unique, 0x100008dc, 8) | exact |
| 5 | 0x79fe30 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x30, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x30, 4) | inferred |
| 6 | 0x79fe30 | (unique, 0x10000096, 8) = ptrsub((const, 0x0, 8), (const, 0x93d058, 8)) | (unique, 0x10000096, 8) | (const, 0x0, 8), (const, 0x93d058, 8) | inferred |
| 7 | 0x79fe30 | (unique, 0x100000ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ce, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x79fe30 | (unique, 0x1000046e, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x0, 8)) | (unique, 0x1000046e, 8) | (unique, 0x100000ce, 8), (const, 0x0, 8) | inferred |
| 9 | 0x79fe30 | (unique, 0x100006ae, 8) = ptrsub((unique, 0x1000046e, 8), (const, 0x0, 8)) | (unique, 0x100006ae, 8) | (unique, 0x1000046e, 8), (const, 0x0, 8) | inferred |
| 10 | 0x79fe30 | (unique, 0x100007ae, 8) = ptrsub((unique, 0x100006ae, 8), (const, 0x0, 8)) | (unique, 0x100007ae, 8) | (unique, 0x100006ae, 8), (const, 0x0, 8) | inferred |
| 11 | 0x79fe30 | (unique, 0x10000806, 8) = ptrsub((unique, 0x100007ae, 8), (const, 0x0, 8)) | (unique, 0x10000806, 8) | (unique, 0x100007ae, 8), (const, 0x0, 8) | inferred |
| 12 | 0x79fe30 | (unique, 0x100008dc, 8) = cast((unique, 0x10000096, 8)) | (unique, 0x100008dc, 8) | (unique, 0x10000096, 8) | inferred |
| 13 | 0x79fe34 | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x90, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 14 | 0x79fe34 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x32, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x32, 4) | inferred |
| 15 | 0x79fe4c | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 16 | 0x79fe4c | (unique, 0x100008e4, 8) = *((const, 0x1b1, 4)) | (unique, 0x100008e4, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 17 | 0x79fe4c | (unique, 0x1000009e, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000009e, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 18 | 0x79fe4c | (unique, 0xe300, 8) = ptradd((unique, 0x1000009e, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000009e, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 19 | 0x79fe4c | (register, 0x40a0, 8) = cast((unique, 0x100008e4, 8)) | (register, 0x40a0, 8) | (unique, 0x100008e4, 8) | inferred |
| 20 | 0x79fe54 | *((unique, 0x1000081e, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0x1000081e, 8), (const, 0x6, 4) | exact |
| 21 | 0x79fe54 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x47, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x47, 4) | inferred |
| 22 | 0x79fe54 | (unique, 0x10000816, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000816, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x79fe54 | (unique, 0x1000081e, 8) = ptrsub((unique, 0x10000816, 8), (const, 0x734, 8)) | (unique, 0x1000081e, 8) | (unique, 0x10000816, 8), (const, 0x734, 8) | inferred |
| 24 | 0x79fe54 | (unique, 0x10000826, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000826, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x79fe54 | (unique, 0x1000082e, 8) = ptrsub((unique, 0x10000826, 8), (const, 0x738, 8)) | (unique, 0x1000082e, 8) | (unique, 0x10000826, 8), (const, 0x738, 8) | inferred |
| 26 | 0x79fe54 | *((unique, 0x1000082e, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0x1000082e, 8), (const, 0x6, 4) | exact |
| 27 | 0x79fe5c | (unique, 0x10000836, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000836, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 28 | 0x79fe5c | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x7a, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x7a, 8) | inferred |
| 29 | 0x79fe5c | (unique, 0x4a100, 1) = subpiece((unique, 0x10000836, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000836, 2), (const, 0x0, 4) | inferred |
| 30 | 0x79fe5c | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 31 | 0x79fe5c | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 32 | 0x79fe6c | (unique, 0x100000a6, 8) = ptrsub((const, 0x0, 8), (const, 0xda6844, 8)) | (unique, 0x100000a6, 8) | (const, 0x0, 8), (const, 0xda6844, 8) | inferred |
| 33 | 0x79fe6c | (unique, 0x10000446, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x14, 8)) | (unique, 0x10000446, 8) | (unique, 0x100000a6, 8), (const, 0x14, 8) | inferred |
| 34 | 0x79fe6c | (unique, 0x23700, 8) = ptradd((unique, 0x10000446, 8), (register, 0x4040, 8), (const, 0xe0, 8)) | (unique, 0x23700, 8) | (unique, 0x10000446, 8), (register, 0x4040, 8), (const, 0xe0, 8) | inferred |
| 35 | 0x79fe70 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 36 | 0x79fe70 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5b, 4) | inferred |
| 37 | 0x79fe70 | (unique, 0x100000fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fe, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x79fe70 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fe, 8), (const, 0x4a8, 8) | inferred |
| 39 | 0x79fe74 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x79fe74 | (unique, 0x100000b6, 8) = ptrsub((const, 0x0, 8), (const, 0xda6844, 8)) | (unique, 0x100000b6, 8) | (const, 0x0, 8), (const, 0xda6844, 8) | inferred |
| 41 | 0x79fe74 | (unique, 0x1000045e, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x14, 8)) | (unique, 0x1000045e, 8) | (unique, 0x100000b6, 8), (const, 0x14, 8) | inferred |
| 42 | 0x79fe74 | (unique, 0x1000048e, 8) = ptradd((unique, 0x1000045e, 8), (register, 0x4040, 8), (const, 0xe0, 8)) | (unique, 0x1000048e, 8) | (unique, 0x1000045e, 8), (register, 0x4040, 8), (const, 0xe0, 8) | inferred |
| 43 | 0x79fe74 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000048e, 8), (const, 0xd0, 8)) | (unique, 0xc000, 8) | (unique, 0x1000048e, 8), (const, 0xd0, 8) | inferred |
| 44 | 0x79fe78 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 45 | 0x79fe78 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x60, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x60, 4) | inferred |
| 46 | 0x79fe78 | (unique, 0x10000116, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000116, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x79fe78 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000116, 8), (const, 0x4b8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000116, 8), (const, 0x4b8, 8) | inferred |
| 48 | 0x79fe7c | (ram, 0x326130, 8)((unique, 0x100008ec, 8), (register, 0x4008, 4)) |  | (ram, 0x326130, 8), (unique, 0x100008ec, 8), (register, 0x4008, 4) | inferred |
| 49 | 0x79fe7c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x62, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x62, 4) | inferred |
| 50 | 0x79fe7c | (unique, 0x100008ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100008ec, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 51 | 0x79fe80 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x830, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x830, 8) | inferred |
| 52 | 0x79fe90 | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x88, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 53 | 0x79fe90 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6f, 4) | inferred |
| 54 | 0x79fe94 | (unique, 0x100008f4, 8) = *((const, 0x1b1, 4)) | (unique, 0x100008f4, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x79fe94 | (unique, 0x1000012e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x79fe94 | (unique, 0x100004a6, 8) = ptrsub((unique, 0x1000012e, 8), (const, 0x0, 8)) | (unique, 0x100004a6, 8) | (unique, 0x1000012e, 8), (const, 0x0, 8) | inferred |
| 57 | 0x79fe94 | (unique, 0x100006b6, 8) = ptrsub((unique, 0x100004a6, 8), (const, 0x0, 8)) | (unique, 0x100006b6, 8) | (unique, 0x100004a6, 8), (const, 0x0, 8) | inferred |
| 58 | 0x79fe94 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006b6, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100006b6, 8), (const, 0x20, 8) | inferred |
| 59 | 0x79fe94 | (register, 0x4000, 8) = cast((unique, 0x100008f4, 8)) | (register, 0x4000, 8) | (unique, 0x100008f4, 8) | inferred |
| 60 | 0x79fe9c | (ram, 0x319d50, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x319d50, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 61 | 0x79fe9c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x74, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x74, 4) | inferred |
| 62 | 0x79fea0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 63 | 0x79fea0 | (unique, 0x1000013e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x79fea0 | (unique, 0x100004b6, 8) = ptrsub((unique, 0x1000013e, 8), (const, 0x0, 8)) | (unique, 0x100004b6, 8) | (unique, 0x1000013e, 8), (const, 0x0, 8) | inferred |
| 65 | 0x79fea0 | (unique, 0x100006c6, 8) = ptrsub((unique, 0x100004b6, 8), (const, 0x0, 8)) | (unique, 0x100006c6, 8) | (unique, 0x100004b6, 8), (const, 0x0, 8) | inferred |
| 66 | 0x79fea0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100006c6, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100006c6, 8), (const, 0x32, 8) | inferred |
| 67 | 0x79feb0 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x23a, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x23a, 2) | inferred |
| 68 | 0x79feb8 | (register, 0x5060, 4) = copy((const, 0xbfa0d97c, 4)) | (register, 0x5060, 4) | (const, 0xbfa0d97c, 4) | inferred |
| 69 | 0x79fec0 | *((unique, 0xbc00, 8)) = (const, 0x2, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1) | exact |
| 70 | 0x79fec0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x98, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x98, 4) | inferred |
| 71 | 0x79fec0 | (unique, 0x1000014e, 8) = ptrsub((register, 0x4000, 8), (const, 0x7a0, 8)) | (unique, 0x1000014e, 8) | (register, 0x4000, 8), (const, 0x7a0, 8) | inferred |
| 72 | 0x79fec0 | (unique, 0x100004c6, 8) = ptradd((unique, 0x1000014e, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100004c6, 8) | (unique, 0x1000014e, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 73 | 0x79fec0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004c6, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004c6, 8), (const, 0xa, 8) | inferred |
| 74 | 0x79fec4 | *((unique, 0xbc00, 8)) = (const, 0x2, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1) | exact |
| 75 | 0x79fec4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9b, 4) | inferred |
| 76 | 0x79fec4 | (unique, 0x1000015e, 8) = ptrsub((register, 0x4000, 8), (const, 0x7a0, 8)) | (unique, 0x1000015e, 8) | (register, 0x4000, 8), (const, 0x7a0, 8) | inferred |
| 77 | 0x79fec4 | (unique, 0x100004d6, 8) = ptradd((unique, 0x1000015e, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100004d6, 8) | (unique, 0x1000015e, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 78 | 0x79fec4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004d6, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004d6, 8), (const, 0xa, 8) | inferred |
| 79 | 0x79fec8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 80 | 0x79fec8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 81 | 0x79fecc | (register, 0x5020, 4) = copy((const, 0x3e800000, 4)) | (register, 0x5020, 4) | (const, 0x3e800000, 4) | inferred |
| 82 | 0x79fecc | if ((register, 0x108, 1)) goto (ram, 0x79fed0, 1) |  | (ram, 0x79fed0, 1), (register, 0x108, 1) | inferred |
| 83 | 0x79fecc | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 84 | 0x79fed0 | (register, 0x5040, 4) = copy((const, 0x3fa0d97c, 4)) | (register, 0x5040, 4) | (const, 0x3fa0d97c, 4) | inferred |
| 85 | 0x79fed0 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 86 | 0x79fed8 | *((unique, 0xbe00, 8)) = (const, 0x14, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x14, 2) | exact |
| 87 | 0x79fed8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb4, 4) | inferred |
| 88 | 0x79fed8 | (unique, 0x10000176, 8) = ptrsub((register, 0x4000, 8), (const, 0x7a0, 8)) | (unique, 0x10000176, 8) | (register, 0x4000, 8), (const, 0x7a0, 8) | inferred |
| 89 | 0x79fed8 | (unique, 0x100004e6, 8) = ptradd((unique, 0x10000176, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100004e6, 8) | (unique, 0x10000176, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 90 | 0x79fed8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100004e6, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004e6, 8), (const, 0x8, 8) | inferred |
| 91 | 0x79fedc | *((unique, 0xbe00, 8)) = (const, 0x14, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x14, 2) | exact |
| 92 | 0x79fedc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb7, 4) | inferred |
| 93 | 0x79fedc | (unique, 0x10000186, 8) = ptrsub((register, 0x4000, 8), (const, 0x7a0, 8)) | (unique, 0x10000186, 8) | (register, 0x4000, 8), (const, 0x7a0, 8) | inferred |
| 94 | 0x79fedc | (unique, 0x100004f6, 8) = ptradd((unique, 0x10000186, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100004f6, 8) | (unique, 0x10000186, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 95 | 0x79fedc | (unique, 0xbe00, 8) = ptrsub((unique, 0x100004f6, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004f6, 8), (const, 0x8, 8) | inferred |
| 96 | 0x79fee4 | (register, 0x5000, 4) = copy((const, 0x3fa00000, 4)) | (register, 0x5000, 4) | (const, 0x3fa00000, 4) | inferred |
| 97 | 0x79fee4 | (register, 0x5000, 4) = copy((const, 0x3fa00000, 4)) | (register, 0x5000, 4) | (const, 0x3fa00000, 4) | inferred |
| 98 | 0x79fee8 | (unique, 0x24900, 2) = int_and((unique, 0x100008fc, 2), (const, 0xf858, 2)) | (unique, 0x24900, 2) | (unique, 0x100008fc, 2), (const, 0xf858, 2) | inferred |
| 99 | 0x79fee8 | (unique, 0x100008fc, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x100008fc, 2) | (unique, 0x4a500, 2) | inferred |
| 100 | 0x79fef0 | if ((register, 0x108, 1)) goto (ram, 0x79fef4, 1) |  | (ram, 0x79fef4, 1), (register, 0x108, 1) | inferred |
| 101 | 0x79fef0 | (unique, 0x100008c4, 4) = copy((register, 0x5000, 4)) | (unique, 0x100008c4, 4) | (register, 0x5000, 4) | inferred |
| 102 | 0x79fef0 | (unique, 0x100008cc, 4) = copy((register, 0x5000, 4)) | (unique, 0x100008cc, 4) | (register, 0x5000, 4) | inferred |
| 103 | 0x79fef4 | (unique, 0x100008c8, 4) = copy((register, 0x5040, 4)) | (unique, 0x100008c8, 4) | (register, 0x5040, 4) | inferred |
| 104 | 0x79fef4 | (unique, 0x100008d0, 4) = copy((register, 0x5060, 4)) | (unique, 0x100008d0, 4) | (register, 0x5060, 4) | inferred |
| 105 | 0x79fef8 | (unique, 0x5a100, 2) = int_or((unique, 0x24900, 2), (const, 0x281, 2)) | (unique, 0x5a100, 2) | (unique, 0x24900, 2), (const, 0x281, 2) | inferred |
| 106 | 0x79fef8 | (register, 0x5000, 4) = phi((unique, 0x100008c4, 4), (unique, 0x100008c8, 4)) | (register, 0x5000, 4) | (unique, 0x100008c4, 4), (unique, 0x100008c8, 4) | inferred |
| 107 | 0x79fef8 | (unique, 0x1000008c, 4) = phi((unique, 0x100008cc, 4), (unique, 0x100008d0, 4)) | (unique, 0x1000008c, 4) | (unique, 0x100008cc, 4), (unique, 0x100008d0, 4) | inferred |
| 108 | 0x79fefc | *((unique, 0x100001a6, 8)) = (unique, 0x1000008c, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a6, 8), (unique, 0x1000008c, 4) | exact |
| 109 | 0x79fefc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xdc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xdc, 4) | inferred |
| 110 | 0x79fefc | (unique, 0x10000196, 8) = ptrsub((register, 0x4000, 8), (const, 0x7a0, 8)) | (unique, 0x10000196, 8) | (register, 0x4000, 8), (const, 0x7a0, 8) | inferred |
| 111 | 0x79fefc | (unique, 0x100001a6, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001a6, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 112 | 0x79fefc | (unique, 0xc000, 8) = ptradd((unique, 0x10000196, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000196, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 113 | 0x79ff00 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 114 | 0x79ff00 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xde, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xde, 4) | inferred |
| 115 | 0x79ff00 | (unique, 0x100001ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x7a0, 8)) | (unique, 0x100001ae, 8) | (register, 0x4000, 8), (const, 0x7a0, 8) | inferred |
| 116 | 0x79ff00 | (unique, 0x1000050e, 8) = ptradd((unique, 0x100001ae, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000050e, 8) | (unique, 0x100001ae, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 117 | 0x79ff00 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000050e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000050e, 8), (const, 0x4, 8) | inferred |
| 118 | 0x79ff04 | *((unique, 0x100001ce, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100001ce, 8), (register, 0x5000, 4) | exact |
| 119 | 0x79ff04 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe0, 4) | inferred |
| 120 | 0x79ff04 | (unique, 0x100001be, 8) = ptrsub((register, 0x4000, 8), (const, 0x7a0, 8)) | (unique, 0x100001be, 8) | (register, 0x4000, 8), (const, 0x7a0, 8) | inferred |
| 121 | 0x79ff04 | (unique, 0x100001ce, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001ce, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 122 | 0x79ff04 | (unique, 0xc000, 8) = ptradd((unique, 0x100001be, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100001be, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 123 | 0x79ff08 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 124 | 0x79ff08 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe2, 4) | inferred |
| 125 | 0x79ff08 | (unique, 0x100001d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x7a0, 8)) | (unique, 0x100001d6, 8) | (register, 0x4000, 8), (const, 0x7a0, 8) | inferred |
| 126 | 0x79ff08 | (unique, 0x10000526, 8) = ptradd((unique, 0x100001d6, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000526, 8) | (unique, 0x100001d6, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 127 | 0x79ff08 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000526, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000526, 8), (const, 0x4, 8) | inferred |
| 128 | 0x79ff0c | *((unique, 0xbe00, 8)) = (unique, 0x100008fe, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x100008fe, 2) | exact |
| 129 | 0x79ff0c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe5, 4) | inferred |
| 130 | 0x79ff0c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 131 | 0x79ff0c | (unique, 0x100008fe, 2) = cast((unique, 0x5a100, 2)) | (unique, 0x100008fe, 2) | (unique, 0x5a100, 2) | inferred |
| 132 | 0x79ff10 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 133 | 0x79ff10 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe9, 4) | inferred |
| 134 | 0x79ff10 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x782, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x782, 8) | inferred |
| 135 | 0x79ff14 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 136 | 0x79ff14 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xeb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xeb, 4) | inferred |
| 137 | 0x79ff18 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 138 | 0x79ff18 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x783, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x783, 8) | inferred |
| 139 | 0x79ff20 | (unique, 0x10000070, 1) = int_and((unique, 0x10000073, 1), (const, 0x3, 1)) | (unique, 0x10000070, 1) | (unique, 0x10000073, 1), (const, 0x3, 1) | inferred |
| 140 | 0x79ff20 | (unique, 0x1000006f, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x1000006f, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 141 | 0x79ff20 | (unique, 0x74700, 1) = int_or((unique, 0x1000006f, 1), (unique, 0x10000070, 1)) | (unique, 0x74700, 1) | (unique, 0x1000006f, 1), (unique, 0x10000070, 1) | inferred |
| 142 | 0x79ff24 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 143 | 0x79ff24 | (unique, 0x10000073, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x10000073, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 144 | 0x79ff24 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xfb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xfb, 4) | inferred |
| 145 | 0x79ff24 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x783, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x783, 8) | inferred |
| 146 | 0x79ff28 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 147 | 0x79ff28 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xfd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xfd, 4) | inferred |
| 148 | 0x79ff2c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 149 | 0x79ff2c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x783, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x783, 8) | inferred |
| 150 | 0x79ff30 | (unique, 0x10000081, 1) = int_and((unique, 0x10000083, 1), (const, 0x3, 1)) | (unique, 0x10000081, 1) | (unique, 0x10000083, 1), (const, 0x3, 1) | inferred |
| 151 | 0x79ff34 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 152 | 0x79ff34 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x105, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x105, 4) | inferred |
| 153 | 0x79ff34 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x788, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x788, 8) | inferred |
| 154 | 0x79ff40 | (unique, 0x1000007e, 1) = int_mult((unique, 0x10000081, 1), (const, 0x10, 1)) | (unique, 0x1000007e, 1) | (unique, 0x10000081, 1), (const, 0x10, 1) | inferred |
| 155 | 0x79ff44 | (unique, 0x1000007a, 1) = (unique, 0x1000007e, 1) + (const, 0x10, 1) | (unique, 0x1000007a, 1) | (unique, 0x1000007e, 1), (const, 0x10, 1) | exact |
| 156 | 0x79ff4c | (unique, 0x10000079, 1) = int_and((unique, 0x4a100, 1), (const, 0xf, 1)) | (unique, 0x10000079, 1) | (unique, 0x4a100, 1), (const, 0xf, 1) | inferred |
| 157 | 0x79ff4c | (unique, 0x74700, 1) = int_or((unique, 0x1000007a, 1), (unique, 0x10000079, 1)) | (unique, 0x74700, 1) | (unique, 0x1000007a, 1), (unique, 0x10000079, 1) | inferred |
| 158 | 0x79ff50 | *((unique, 0xbc00, 8)) = (const, 0x5, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x5, 1) | exact |
| 159 | 0x79ff50 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11d, 4) | inferred |
| 160 | 0x79ff50 | (unique, 0x10000216, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000216, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 161 | 0x79ff50 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000216, 8), (const, 0x5ec, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000216, 8), (const, 0x5ec, 8) | inferred |
| 162 | 0x79ff54 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 163 | 0x79ff54 | (unique, 0x10000083, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x10000083, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 164 | 0x79ff54 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x120, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x120, 4) | inferred |
| 165 | 0x79ff54 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x783, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x783, 8) | inferred |
| 166 | 0x79ff54 | (unique, 0x100008c0, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100008c0, 4) | (ram, 0xcdc558, 4) | inferred |
| 167 | 0x79ff60 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 168 | 0x79ff60 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x12e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x12e, 4) | inferred |
| 169 | 0x79ff60 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x780, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x780, 8) | inferred |
| 170 | 0x79ff64 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 171 | 0x79ff64 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x132, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x132, 4) | inferred |
| 172 | 0x79ff64 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x778, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x778, 8) | inferred |
| 173 | 0x79ff68 | *((unique, 0xc000, 8)) = (unique, 0x100008c0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100008c0, 4) | exact |
| 174 | 0x79ff68 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x134, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x134, 4) | inferred |
| 175 | 0x79ff68 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x77c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x77c, 8) | inferred |
| 176 | 0x79ff6c | *((unique, 0x10000838, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000838, 8), (const, 0x0, 4) | exact |
| 177 | 0x79ff6c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x137, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x137, 4) | inferred |
| 178 | 0x79ff6c | (unique, 0x10000838, 8) = ptrsub((register, 0x4000, 8), (const, 0x75c, 8)) | (unique, 0x10000838, 8) | (register, 0x4000, 8), (const, 0x75c, 8) | inferred |
| 179 | 0x79ff6c | (unique, 0x10000840, 8) = ptrsub((register, 0x4000, 8), (const, 0x760, 8)) | (unique, 0x10000840, 8) | (register, 0x4000, 8), (const, 0x760, 8) | inferred |
| 180 | 0x79ff6c | *((unique, 0x10000840, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000840, 8), (const, 0x0, 4) | exact |
| 181 | 0x79ff70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 182 | 0x79ff70 | (unique, 0x1000024e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000024e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 183 | 0x79ff70 | (unique, 0x1000053e, 8) = ptrsub((unique, 0x1000024e, 8), (const, 0x0, 8)) | (unique, 0x1000053e, 8) | (unique, 0x1000024e, 8), (const, 0x0, 8) | inferred |
| 184 | 0x79ff70 | (unique, 0x100006d6, 8) = ptrsub((unique, 0x1000053e, 8), (const, 0x0, 8)) | (unique, 0x100006d6, 8) | (unique, 0x1000053e, 8), (const, 0x0, 8) | inferred |
| 185 | 0x79ff70 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006d6, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100006d6, 8), (const, 0x28, 8) | inferred |
| 186 | 0x79ff74 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 187 | 0x79ff74 | (unique, 0x1000025e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000025e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 188 | 0x79ff74 | (unique, 0x1000054e, 8) = ptrsub((unique, 0x1000025e, 8), (const, 0x0, 8)) | (unique, 0x1000054e, 8) | (unique, 0x1000025e, 8), (const, 0x0, 8) | inferred |
| 189 | 0x79ff74 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000054e, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x1000054e, 8), (const, 0x64, 8) | inferred |
| 190 | 0x79ff78 | (unique, 0x1000026e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000026e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 191 | 0x79ff78 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000026e, 8), (const, 0x574, 8)) | (unique, 0x23700, 8) | (unique, 0x1000026e, 8), (const, 0x574, 8) | inferred |
| 192 | 0x79ff7c | (unique, 0x1000027e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000027e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 193 | 0x79ff7c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000027e, 8), (const, 0x575, 8)) | (unique, 0x23700, 8) | (unique, 0x1000027e, 8), (const, 0x575, 8) | inferred |
| 194 | 0x79ff80 | (register, 0x4040, 8) = int_or((unique, 0x10000900, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (unique, 0x10000900, 8), (const, 0x1, 8) | inferred |
| 195 | 0x79ff80 | (unique, 0x10000900, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000900, 8) | (register, 0x4040, 8) | inferred |
| 196 | 0x79ff84 | *((unique, 0xc200, 8)) = (unique, 0x10000908, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000908, 8) | exact |
| 197 | 0x79ff84 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x14d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x14d, 4) | inferred |
| 198 | 0x79ff84 | (unique, 0x1000028e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000028e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 199 | 0x79ff84 | (unique, 0x1000056e, 8) = ptrsub((unique, 0x1000028e, 8), (const, 0x0, 8)) | (unique, 0x1000056e, 8) | (unique, 0x1000028e, 8), (const, 0x0, 8) | inferred |
| 200 | 0x79ff84 | (unique, 0x100006ee, 8) = ptrsub((unique, 0x1000056e, 8), (const, 0x0, 8)) | (unique, 0x100006ee, 8) | (unique, 0x1000056e, 8), (const, 0x0, 8) | inferred |
| 201 | 0x79ff84 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006ee, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100006ee, 8), (const, 0x28, 8) | inferred |
| 202 | 0x79ff84 | (unique, 0x10000908, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000908, 8) | (register, 0x4040, 8) | inferred |
| 203 | 0x79ff88 | (unique, 0x1000029e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000029e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 204 | 0x79ff88 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000029e, 8), (const, 0x576, 8)) | (unique, 0x23700, 8) | (unique, 0x1000029e, 8), (const, 0x576, 8) | inferred |
| 205 | 0x79ff8c | (unique, 0x59b00, 4) = int_or((unique, 0x10000910, 4), (const, 0x20000, 4)) | (unique, 0x59b00, 4) | (unique, 0x10000910, 4), (const, 0x20000, 4) | inferred |
| 206 | 0x79ff8c | (unique, 0x10000910, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000910, 4) | (unique, 0x48f00, 4) | inferred |
| 207 | 0x79ff90 | (unique, 0x100002ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ae, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 208 | 0x79ff90 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002ae, 8), (const, 0x577, 8)) | (unique, 0x23700, 8) | (unique, 0x100002ae, 8), (const, 0x577, 8) | inferred |
| 209 | 0x79ff9c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 210 | 0x79ff9c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x162, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x162, 4) | inferred |
| 211 | 0x79ff9c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x774, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x774, 8) | inferred |
| 212 | 0x79ffa0 | *((unique, 0xc000, 8)) = (unique, 0x10000914, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000914, 4) | exact |
| 213 | 0x79ffa0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x164, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x164, 4) | inferred |
| 214 | 0x79ffa0 | (unique, 0x100002c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 215 | 0x79ffa0 | (unique, 0x1000058e, 8) = ptrsub((unique, 0x100002c6, 8), (const, 0x0, 8)) | (unique, 0x1000058e, 8) | (unique, 0x100002c6, 8), (const, 0x0, 8) | inferred |
| 216 | 0x79ffa0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000058e, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x1000058e, 8), (const, 0x64, 8) | inferred |
| 217 | 0x79ffa0 | (unique, 0x10000914, 4) = cast((unique, 0x59b00, 4)) | (unique, 0x10000914, 4) | (unique, 0x59b00, 4) | inferred |
| 218 | 0x79ffa4 | (ram, 0x31b590, 8)((register, 0x40a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x31b590, 8), (register, 0x40a0, 8), (unique, 0x23700, 8), (u... | inferred |
| 219 | 0x79ffa4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x166, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x166, 4) | inferred |
| 220 | 0x79ffa8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 221 | 0x79ffa8 | (unique, 0x100002d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002d6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 222 | 0x79ffa8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002d6, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002d6, 8), (const, 0x4a8, 8) | inferred |
| 223 | 0x79ffb4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 224 | 0x79ffb4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 225 | 0x79ffb8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 226 | 0x79ffb8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x171, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x171, 4) | inferred |
| 227 | 0x79ffb8 | (unique, 0x100002ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ee, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 228 | 0x79ffb8 | (unique, 0x100005a6, 8) = ptrsub((unique, 0x100002ee, 8), (const, 0x0, 8)) | (unique, 0x100005a6, 8) | (unique, 0x100002ee, 8), (const, 0x0, 8) | inferred |
| 229 | 0x79ffb8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005a6, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (unique, 0x100005a6, 8), (const, 0xb0, 8) | inferred |
| 230 | 0x79ffbc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 231 | 0x79ffbc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 232 | 0x79ffc0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 233 | 0x79ffc0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x176, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x176, 4) | inferred |
| 234 | 0x79ffc0 | (unique, 0x10000306, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000306, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 235 | 0x79ffc0 | (unique, 0x100005b6, 8) = ptrsub((unique, 0x10000306, 8), (const, 0x0, 8)) | (unique, 0x100005b6, 8) | (unique, 0x10000306, 8), (const, 0x0, 8) | inferred |
| 236 | 0x79ffc0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005b6, 8), (const, 0xb4, 8)) | (unique, 0xc000, 8) | (unique, 0x100005b6, 8), (const, 0xb4, 8) | inferred |
| 237 | 0x79ffc4 | (unique, 0x10000848, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x10000848, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 238 | 0x79ffc4 | (unique, 0x10000850, 8) = ptrsub((unique, 0x10000848, 8), (const, 0x0, 8)) | (unique, 0x10000850, 8) | (unique, 0x10000848, 8), (const, 0x0, 8) | inferred |
| 239 | 0x79ffc4 | (unique, 0x10000858, 8) = ptrsub((unique, 0x10000850, 8), (const, 0x0, 8)) | (unique, 0x10000858, 8) | (unique, 0x10000850, 8), (const, 0x0, 8) | inferred |
| 240 | 0x79ffc4 | (unique, 0x10000860, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x10000860, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 241 | 0x79ffc4 | (unique, 0x10000868, 8) = ptrsub((unique, 0x10000860, 8), (const, 0x0, 8)) | (unique, 0x10000868, 8) | (unique, 0x10000860, 8), (const, 0x0, 8) | inferred |
| 242 | 0x79ffc4 | (unique, 0x10000870, 8) = ptrsub((unique, 0x10000868, 8), (const, 0x4, 8)) | (unique, 0x10000870, 8) | (unique, 0x10000868, 8), (const, 0x4, 8) | inferred |
| 243 | 0x79ffc4 | (unique, 0x10000878, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000878, 4) | (const, 0x1b1, 4), (unique, 0x10000858, 8) | exact |
| 244 | 0x79ffc4 | (unique, 0x1000087c, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000087c, 4) | (const, 0x1b1, 4), (unique, 0x10000870, 8) | exact |
| 245 | 0x79ffc8 | *((unique, 0x10000898, 8)) = (unique, 0x10000878, 4) |  | (const, 0x1b1, 4), (unique, 0x10000898, 8), (unique, 0x10000878, 4) | exact |
| 246 | 0x79ffc8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x17a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x17a, 4) | inferred |
| 247 | 0x79ffc8 | (unique, 0x10000326, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000326, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 248 | 0x79ffc8 | (unique, 0x10000880, 8) = ptrsub((unique, 0x10000326, 8), (const, 0x0, 8)) | (unique, 0x10000880, 8) | (unique, 0x10000326, 8), (const, 0x0, 8) | inferred |
| 249 | 0x79ffc8 | (unique, 0x10000888, 8) = ptrsub((unique, 0x10000880, 8), (const, 0xc8, 8)) | (unique, 0x10000888, 8) | (unique, 0x10000880, 8), (const, 0xc8, 8) | inferred |
| 250 | 0x79ffc8 | (unique, 0x10000890, 8) = ptrsub((unique, 0x10000888, 8), (const, 0x0, 8)) | (unique, 0x10000890, 8) | (unique, 0x10000888, 8), (const, 0x0, 8) | inferred |
| 251 | 0x79ffc8 | (unique, 0x10000898, 8) = ptrsub((unique, 0x10000890, 8), (const, 0x0, 8)) | (unique, 0x10000898, 8) | (unique, 0x10000890, 8), (const, 0x0, 8) | inferred |
| 252 | 0x79ffc8 | (unique, 0x100008a0, 8) = ptrsub((unique, 0x10000326, 8), (const, 0x0, 8)) | (unique, 0x100008a0, 8) | (unique, 0x10000326, 8), (const, 0x0, 8) | inferred |
| 253 | 0x79ffc8 | (unique, 0x100008a8, 8) = ptrsub((unique, 0x100008a0, 8), (const, 0xc8, 8)) | (unique, 0x100008a8, 8) | (unique, 0x100008a0, 8), (const, 0xc8, 8) | inferred |
| 254 | 0x79ffc8 | (unique, 0x100008b0, 8) = ptrsub((unique, 0x100008a8, 8), (const, 0x0, 8)) | (unique, 0x100008b0, 8) | (unique, 0x100008a8, 8), (const, 0x0, 8) | inferred |
| 255 | 0x79ffc8 | (unique, 0x100008b8, 8) = ptrsub((unique, 0x100008b0, 8), (const, 0x4, 8)) | (unique, 0x100008b8, 8) | (unique, 0x100008b0, 8), (const, 0x4, 8) | inferred |
| 256 | 0x79ffc8 | *((unique, 0x100008b8, 8)) = (unique, 0x1000087c, 4) |  | (const, 0x1b1, 4), (unique, 0x100008b8, 8), (unique, 0x1000087c, 4) | exact |
| 257 | 0x79ffcc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 258 | 0x79ffcc | (unique, 0x1000033e, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1000033e, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 259 | 0x79ffcc | (unique, 0x100005d6, 8) = ptrsub((unique, 0x1000033e, 8), (const, 0x0, 8)) | (unique, 0x100005d6, 8) | (unique, 0x1000033e, 8), (const, 0x0, 8) | inferred |
| 260 | 0x79ffcc | (unique, 0xc000, 8) = ptrsub((unique, 0x100005d6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005d6, 8), (const, 0x8, 8) | inferred |
| 261 | 0x79ffd0 | *((unique, 0xc000, 8)) = (const, 0x3d4ccccd, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3d4ccccd, 4) | exact |
| 262 | 0x79ffd0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x17f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x17f, 4) | inferred |
| 263 | 0x79ffd0 | (unique, 0x1000034e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000034e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 264 | 0x79ffd0 | (unique, 0x100005e6, 8) = ptrsub((unique, 0x1000034e, 8), (const, 0x0, 8)) | (unique, 0x100005e6, 8) | (unique, 0x1000034e, 8), (const, 0x0, 8) | inferred |
| 265 | 0x79ffd0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005e6, 8), (const, 0xc0, 8)) | (unique, 0xc000, 8) | (unique, 0x100005e6, 8), (const, 0xc0, 8) | inferred |
| 266 | 0x79ffd4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 267 | 0x79ffd4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x181, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x181, 4) | inferred |
| 268 | 0x79ffd4 | (unique, 0x1000035e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000035e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 269 | 0x79ffd4 | (unique, 0x100005f6, 8) = ptrsub((unique, 0x1000035e, 8), (const, 0x0, 8)) | (unique, 0x100005f6, 8) | (unique, 0x1000035e, 8), (const, 0x0, 8) | inferred |
| 270 | 0x79ffd4 | (unique, 0x1000072e, 8) = ptrsub((unique, 0x100005f6, 8), (const, 0xc8, 8)) | (unique, 0x1000072e, 8) | (unique, 0x100005f6, 8), (const, 0xc8, 8) | inferred |
| 271 | 0x79ffd4 | (unique, 0x100007d6, 8) = ptrsub((unique, 0x1000072e, 8), (const, 0x0, 8)) | (unique, 0x100007d6, 8) | (unique, 0x1000072e, 8), (const, 0x0, 8) | inferred |
| 272 | 0x79ffd4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007d6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100007d6, 8), (const, 0x8, 8) | inferred |
| 273 | 0x79ffd8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 274 | 0x79ffd8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 275 | 0x79ffdc | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 276 | 0x79ffdc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x186, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x186, 4) | inferred |
| 277 | 0x79ffdc | (unique, 0x10000376, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000376, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 278 | 0x79ffdc | (unique, 0x10000606, 8) = ptrsub((unique, 0x10000376, 8), (const, 0x0, 8)) | (unique, 0x10000606, 8) | (unique, 0x10000376, 8), (const, 0x0, 8) | inferred |
| 279 | 0x79ffdc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000606, 8), (const, 0xc4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000606, 8), (const, 0xc4, 8) | inferred |
| 280 | 0x79ffe4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 281 | 0x79ffe4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 282 | 0x79fff0 | (unique, 0x2b00, 1) = float_less((const, 0x3c23d70a, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3c23d70a, 4), (register, 0x5000, 4) | inferred |
| 283 | 0x79fff0 | if ((unique, 0x2b00, 1)) goto (ram, 0x7a0008, 1) |  | (ram, 0x7a0008, 1), (unique, 0x2b00, 1) | inferred |
| 284 | 0x7a0000 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 285 | 0x7a0004 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 286 | 0x7a0008 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 287 | 0x7a0008 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 288 | 0x7a0008 | (unique, 0x1000038e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000038e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 289 | 0x7a0008 | (unique, 0x10000616, 8) = ptrsub((unique, 0x1000038e, 8), (const, 0x0, 8)) | (unique, 0x10000616, 8) | (unique, 0x1000038e, 8), (const, 0x0, 8) | inferred |
| 290 | 0x7a0008 | (unique, 0x10000746, 8) = ptrsub((unique, 0x10000616, 8), (const, 0x0, 8)) | (unique, 0x10000746, 8) | (unique, 0x10000616, 8), (const, 0x0, 8) | inferred |
| 291 | 0x7a0008 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000746, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000746, 8), (const, 0x5a, 8) | inferred |
| 292 | 0x7a000c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 293 | 0x7a000c | (unique, 0x1000039e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000039e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 294 | 0x7a000c | (unique, 0x10000626, 8) = ptrsub((unique, 0x1000039e, 8), (const, 0x0, 8)) | (unique, 0x10000626, 8) | (unique, 0x1000039e, 8), (const, 0x0, 8) | inferred |
| 295 | 0x7a000c | (unique, 0x10000756, 8) = ptrsub((unique, 0x10000626, 8), (const, 0x0, 8)) | (unique, 0x10000756, 8) | (unique, 0x10000626, 8), (const, 0x0, 8) | inferred |
| 296 | 0x7a000c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000756, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000756, 8), (const, 0x28, 8) | inferred |
| 297 | 0x7a0014 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 298 | 0x7a0014 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c2, 4) | inferred |
| 299 | 0x7a0014 | (unique, 0x100003ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003ae, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 300 | 0x7a0014 | (unique, 0x10000636, 8) = ptrsub((unique, 0x100003ae, 8), (const, 0x0, 8)) | (unique, 0x10000636, 8) | (unique, 0x100003ae, 8), (const, 0x0, 8) | inferred |
| 301 | 0x7a0014 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000636, 8), (const, 0xbc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000636, 8), (const, 0xbc, 8) | inferred |
| 302 | 0x7a0018 | (unique, 0x10000086, 1) = int_and((unique, 0x10000918, 1), (const, 0x7, 1)) | (unique, 0x10000086, 1) | (unique, 0x10000918, 1), (const, 0x7, 1) | inferred |
| 303 | 0x7a0018 | (unique, 0x74700, 1) = int_or((unique, 0x10000086, 1), (const, 0x30, 1)) | (unique, 0x74700, 1) | (unique, 0x10000086, 1), (const, 0x30, 1) | inferred |
| 304 | 0x7a0018 | (unique, 0x10000918, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000918, 1) | (unique, 0x4a100, 1) | inferred |
| 305 | 0x7a001c | (register, 0x4040, 8) = int_or((unique, 0x10000919, 8), (const, 0x80000000, 8)) | (register, 0x4040, 8) | (unique, 0x10000919, 8), (const, 0x80000000, 8) | inferred |
| 306 | 0x7a001c | (unique, 0x10000919, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000919, 8) | (register, 0x4048, 8) | inferred |
| 307 | 0x7a0020 | *((unique, 0xc200, 8)) = (unique, 0x10000921, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000921, 8) | exact |
| 308 | 0x7a0020 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1cd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1cd, 4) | inferred |
| 309 | 0x7a0020 | (unique, 0x100003be, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003be, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 310 | 0x7a0020 | (unique, 0x10000646, 8) = ptrsub((unique, 0x100003be, 8), (const, 0x0, 8)) | (unique, 0x10000646, 8) | (unique, 0x100003be, 8), (const, 0x0, 8) | inferred |
| 311 | 0x7a0020 | (unique, 0x1000076e, 8) = ptrsub((unique, 0x10000646, 8), (const, 0x0, 8)) | (unique, 0x1000076e, 8) | (unique, 0x10000646, 8), (const, 0x0, 8) | inferred |
| 312 | 0x7a0020 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000076e, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000076e, 8), (const, 0x28, 8) | inferred |
| 313 | 0x7a0020 | (unique, 0x10000921, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000921, 8) | (register, 0x4040, 8) | inferred |
| 314 | 0x7a0024 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 315 | 0x7a0024 | (unique, 0x100003ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003ce, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 316 | 0x7a0024 | (unique, 0x10000656, 8) = ptrsub((unique, 0x100003ce, 8), (const, 0x0, 8)) | (unique, 0x10000656, 8) | (unique, 0x100003ce, 8), (const, 0x0, 8) | inferred |
| 317 | 0x7a0024 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000656, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000656, 8), (const, 0x64, 8) | inferred |
| 318 | 0x7a002c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 319 | 0x7a002c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d8, 4) | inferred |
| 320 | 0x7a002c | (unique, 0x100003de, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003de, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 321 | 0x7a002c | (unique, 0x10000666, 8) = ptrsub((unique, 0x100003de, 8), (const, 0x4c0, 8)) | (unique, 0x10000666, 8) | (unique, 0x100003de, 8), (const, 0x4c0, 8) | inferred |
| 322 | 0x7a002c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000666, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (unique, 0x10000666, 8), (const, 0x38, 8) | inferred |
| 323 | 0x7a0030 | *((unique, 0xbc00, 8)) = (unique, 0x10000929, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000929, 1) | exact |
| 324 | 0x7a0030 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1db, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1db, 4) | inferred |
| 325 | 0x7a0030 | (unique, 0x100003ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003ee, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 326 | 0x7a0030 | (unique, 0x10000676, 8) = ptrsub((unique, 0x100003ee, 8), (const, 0x0, 8)) | (unique, 0x10000676, 8) | (unique, 0x100003ee, 8), (const, 0x0, 8) | inferred |
| 327 | 0x7a0030 | (unique, 0x1000078e, 8) = ptrsub((unique, 0x10000676, 8), (const, 0x0, 8)) | (unique, 0x1000078e, 8) | (unique, 0x10000676, 8), (const, 0x0, 8) | inferred |
| 328 | 0x7a0030 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000078e, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000078e, 8), (const, 0x5a, 8) | inferred |
| 329 | 0x7a0030 | (unique, 0x10000929, 1) = cast((unique, 0x74700, 1)) | (unique, 0x10000929, 1) | (unique, 0x74700, 1) | inferred |
| 330 | 0x7a0034 | (unique, 0x24300, 4) = int_and((unique, 0x1000092a, 4), (const, 0xfffffff3, 4)) | (unique, 0x24300, 4) | (unique, 0x1000092a, 4), (const, 0xfffffff3, 4) | inferred |
| 331 | 0x7a0034 | (unique, 0x1000092a, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000092a, 4) | (unique, 0x48f00, 4) | inferred |
| 332 | 0x7a0038 | (unique, 0x59b00, 4) = int_or((unique, 0x24300, 4), (const, 0x4, 4)) | (unique, 0x59b00, 4) | (unique, 0x24300, 4), (const, 0x4, 4) | inferred |
| 333 | 0x7a003c | *((unique, 0x10000051, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000051, 8), (const, 0x0, 8) | exact |
| 334 | 0x7a003c | *((unique, 0xc400, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8) | exact |
| 335 | 0x7a003c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x217, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x217, 4) | inferred |
| 336 | 0x7a003c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x218, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x218, 4) | inferred |
| 337 | 0x7a003c | (unique, 0xc400, 8) = ptrsub((register, 0x4000, 8), (const, 0x790, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x790, 8) | inferred |
| 338 | 0x7a003c | (unique, 0x10000051, 8) = ptrsub((register, 0x4000, 8), (const, 0x798, 8)) | (unique, 0x10000051, 8) | (register, 0x4000, 8), (const, 0x798, 8) | inferred |
| 339 | 0x7a0040 | *((unique, 0xc000, 8)) = (unique, 0x1000092e, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000092e, 4) | exact |
| 340 | 0x7a0040 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e3, 4) | inferred |
| 341 | 0x7a0040 | (unique, 0x1000040e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000040e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 342 | 0x7a0040 | (unique, 0x10000686, 8) = ptrsub((unique, 0x1000040e, 8), (const, 0x0, 8)) | (unique, 0x10000686, 8) | (unique, 0x1000040e, 8), (const, 0x0, 8) | inferred |
| 343 | 0x7a0040 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000686, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000686, 8), (const, 0x64, 8) | inferred |
| 344 | 0x7a0040 | (unique, 0x1000092e, 4) = cast((unique, 0x59b00, 4)) | (unique, 0x1000092e, 4) | (unique, 0x59b00, 4) | inferred |
| 345 | 0x7a0044 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 346 | 0x7a0044 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e7, 4) | inferred |
| 347 | 0x7a0044 | (unique, 0x1000041e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000041e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 348 | 0x7a0044 | (unique, 0x10000696, 8) = ptrsub((unique, 0x1000041e, 8), (const, 0x4c0, 8)) | (unique, 0x10000696, 8) | (unique, 0x1000041e, 8), (const, 0x4c0, 8) | inferred |
| 349 | 0x7a0044 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000696, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000696, 8), (const, 0x40, 8) | inferred |
| 350 | 0x7a0048 | (unique, 0x1000042e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000042e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 351 | 0x7a0048 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000042e, 8), (const, 0x198, 8)) | (unique, 0x23700, 8) | (unique, 0x1000042e, 8), (const, 0x198, 8) | inferred |
| 352 | 0x7a005c | (ram, 0x31baf0, 8)((unique, 0x23700, 8), (unique, 0x10000932, 8)) |  | (ram, 0x31baf0, 8), (unique, 0x23700, 8), (unique, 0x10000932, 8) | inferred |
| 353 | 0x7a005c | return  |  | (const, 0x0, 8) | inferred |
| 354 | 0x7a005c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ff, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ff, 4) | inferred |
| 355 | 0x7a005c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 356 | 0x7a005c | (unique, 0x10000932, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000932, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x79fdf8\n0x79fecc"]
    BB1["Block 1\n0x79fecc\n0x79fecc"]
    BB2["Block 2\n0x79fed0\n0x79fef0"]
    BB3["Block 3\n0x79fef0\n0x79fef4"]
    BB4["Block 4\n0x79fef8\n0x79fff0"]
    BB5["Block 5\n0x79fff4\n0x7a0004"]
    BB6["Block 6\n0x7a0008\n0x7a005c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79fdf8 | 0x79fecc | 0 | 2 |
| 1 | 0x79fecc | 0x79fecc | 1 | 1 |
| 2 | 0x79fed0 | 0x79fef0 | 2 | 2 |
| 3 | 0x79fef0 | 0x79fef4 | 1 | 1 |
| 4 | 0x79fef8 | 0x79fff0 | 2 | 2 |
| 5 | 0x79fff4 | 0x7a0004 | 1 | 1 |
| 6 | 0x7a0008 | 0x7a005c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x79fdf8\n0x79fff3"]
    BB1["Block 1\n0x79fff4\n0x7a0007"]
    BB2["Block 2\n0x7a0008\n0x7a005f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x79fdf8 | 0x79fff3 | 127 |
| 1 | 0x79fff4 | 0x7a0007 | 5 |
| 2 | 0x7a0008 | 0x7a005f | 22 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTrain * |
| parameter | nModelIndex | int |
| parameter | CreatedBy | typedef UInt8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324060, 8) |
| global_write | addr: (unique, 0x10000806, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0x1000081e, 8) |
| global_write | addr: (unique, 0x1000082e, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x326130, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x319d50, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x100001a6, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001ce, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000838, 8) |

## Call Graph

```mermaid
flowchart LR
    CTrain["CTrain"]
    CTrain_caller["CTrain"]
    CTrain_caller --> CTrain
    CreateMissionTrain_caller["CreateMissionTrain"]
    CreateMissionTrain_caller --> CTrain
    CVehicle_callee["CVehicle"]
    CTrain -->|"call"| CVehicle_callee
    memset_callee["memset"]
    CTrain -->|"call"| memset_callee
    SetModelIndex_callee["SetModelIndex"]
    CTrain -->|"call"| SetModelIndex_callee
    memset_callee["memset"]
    CTrain -->|"call"| memset_callee
    FillFrameArray_callee["FillFrameArray"]
    CTrain -->|"call"| FillFrameArray_callee
    rand_callee["rand"]
    CTrain -->|"call"| rand_callee
    rand_callee["rand"]
    CTrain -->|"call"| rand_callee
    ChooseVehicleColour_callee["ChooseVehicleColour"]
    CTrain -->|"call"| ChooseVehicleColour_callee
    Initialise_callee["Initialise"]
    CTrain -->|"call"| Initialise_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTrain` | `CTrain` | `0x31a050` |
| `CreateMissionTrain` | `CTrain` | `0x7a2fa8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CVehicle` | `CVehicle` | `0x324060` | `0x79fe14` | No | Yes | CVehicle |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x79fe34` | No | Yes | memset |
| `SetModelIndex` | `CVehicle` | `0x326130` | `0x79fe7c` | No | Yes | SetModelIndex |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x79fe90` | No | Yes | memset |
| `FillFrameArray` | `CClumpModelInfo` | `0x319d50` | `0x79fe9c` | No | Yes | FillFrameArray |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x79ff14` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x79ff28` | No | Yes | rand |
| `ChooseVehicleColour` | `CVehicleModelInfo` | `0x31b590` | `0x79ffa4` | No | Yes | ChooseVehicleColour |
| `Initialise` | `CAEVehicleAudioEntity` | `0x31baf0` | `0x7a005c` | No | Yes | Initialise |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e0d8` | — | — | DATA | No | Yes |
| `0x31a05c` | CTrain::CTrain | CTrain | COMPUTED_CALL | Yes | Yes |
| `0x885570` | — | — | INDIRECTION | No | Yes |
| `0x905e20` | — | — | DATA | No | Yes |
| `0x7a3138` | CTrain::CreateMissionTrain | CTrain | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTrain::CTrain | CTrain | WRITE | Yes | Yes |

## Class Context: `CTrain`

```mermaid
classDiagram
    class CTrain {
        CVehicle super_CVehicle
        UInt16 CurrentNode
        undefined ?
        undefined ?
        float LinearSpeed
        CTrain()
        RemoveMissionTrains()
        InitTrains()
        Shutdown()
        SkipToNextAllowedStation()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d048`
