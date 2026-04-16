# Function: `CBoat`

> **Qualified Name:** `CBoat::CBoat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78cc18` |
| **Signature** | `void CBoat(CBoat * this, int nModelIndex, UInt8 CreatedBy)` |
| **Return Type** | `void` |
| **Namespace** | `CBoat` |
| **Class** | `CBoat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 146 |
| **Body Range** | `0x78cc18` .. `0x78ce5f` |

## Function Metadata

**Comment:**

boat.cpp:119
DWARF DIE: 110e931
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CBoat(CBoat * this, int nModelIndex, UInt8 CreatedBy)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x78cc18
 * Qualified namespace: CBoat
 * Class / struct (namespace): CBoat
 * Signature: void CBoat(CBoat * this, int nModelIndex, UInt8 CreatedBy)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CVehicle @ 0x324060 | CVehicle
 * CALLEE: SetModelIndex @ 0x326130 | CVehicle
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: FillFrameArray @ 0x319d50 | CClumpModelInfo
 * CALLEE: GetFlyingPointer @ 0x32de80 | cHandlingDataMgr
 * CALLEE: GetBoatPointer @ 0x32bf20 | cHandlingDataMgr
 * CALLEE: ChooseVehicleColour @ 0x31b590 | CVehicleModelInfo
 * CALLEE: Initialise @ 0x31baf0 | CAEVehicleAudioEntity
 * TYPE: bool | bool
 * TYPE: /DWARF/Boat.h/CBoat/CBoatFlags
pack()
Structure CBoatFlags {
   0   UInt8:1(0)   1   bBoatInWater    | /DWARF/Boat.h/CBoat/CBoatFlags
pack()
Structure CBoatFlags {
   0   UInt8:1(0)   1   bBoatInWater   ""
   0   UInt8:1(1)   1   bBoatEngineInWater   ""
   0   UInt8:1(2)   1   bLockedToXY   ""
}
Length: 1 Alignment: 1
 * TYPE: byte | byte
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
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: tHandlingData * | tHandlingData
 * TYPE: tBoatHandlingData * | tBoatHandlingData
 * TYPE: tFlyingHandlingData * | tFlyingHandlingData
 * TYPE: CBoat * | CBoat
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: float | float
 * TYPE: CVehicleModelInfo * | CVehicleModelInfo
 * TYPE: typedef uint16 word | typedef uint16 word
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* boat.cpp:119
   DWARF DIE: 110e931
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CBoat(CBoat * this, int nModelIndex, UInt8 CreatedBy) */

void __thiscall CBoat::CBoat(CBoat *this,int nModelIndex,UInt8 CreatedBy)

{
  RwReal RVar1;
  CPhysicalFlags CVar2;
  byte plane;
  CBoatFlags CVar3;
  bool bVar4;
  tFlyingHandlingData *ptVar5;
  tBoatHandlingData *ptVar6;
  tHandlingData *ptVar7;
  long lVar8;
  uint16 uVar9;
  CVehicleModelInfo *this_00;
  float fVar10;
  float fVar11;
  
  CVehicle::CVehicle(&this->super_CVehicle,CreatedBy);
                    /* Begin: inline void CDoor(CDoor * this) */
  (this->BoatDoor).m_fPrevAngle = 0.0;
  (this->BoatDoor).m_fAngVel = 0.0;
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: CVehicleModelInfo * pModelInfo@[???]
                       Unresolved local var: int32 nHandlingIndex@[???]
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable =
       (_func_int **)&PTR__CBoat_0093c2a0;
  (this->BoatDoor).m_nDirn = 0;
  (this->BoatDoor).m_nAxis = '\0';
  (this->BoatDoor).m_nDoorState = '\0';
  (this->BoatDoor).m_fAngle = 0.0;
  (this->BoatDoor).m_fOpenAngle = 0.0;
  (this->BoatDoor).m_fClosedAngle = 0.0;
  this_00 = (CVehicleModelInfo *)CModelInfo::ms_modelInfoPtrs[nModelIndex];
  plane = (byte)this_00->m_handlingId;
  (this->super_CVehicle).m_baseVehicleType = 5;
  (this->super_CVehicle).m_vehicleType = 5;
  this->nPadNum = '\0';
  this->m_fScan = 0.0;
  this->m_fEngineSpeed = 0.0;
  this->m_fPropellerAngle = 0.0;
  (this->m_vecOldTurnSpeed).super_RwV3d.y = 0.0;
  (this->m_vecOldTurnSpeed).super_RwV3d.z = 0.0;
  *(undefined8 *)&(this->m_vecOldMoveSpeed).super_RwV3d.z = 0;
  (this->m_vecOldMoveSpeed).super_RwV3d.x = 0.0;
  (this->m_vecOldMoveSpeed).super_RwV3d.y = 0.0;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline void SetModelIndex(CBoat * this, uint32 index) */
  this->m_nNextTalkTimer = CTimer::m_snTimeInMilliseconds;
  CVehicle::SetModelIndex(&this->super_CVehicle,nModelIndex);
                    /* Begin: inline void SetupModelNodes(CBoat * this)
                       Begin: lexical_block_1_3_0_0
                       Unresolved local var: int32 i@[???] */
  memset(this->m_aBoatNodes,0,0x60);
  CClumpModelInfo::FillFrameArray
            ((RpClump *)(this->super_CVehicle).super_CPhysical.super_CEntity.m_pRwObject,
             this->m_aBoatNodes);
                    /* Begin: inline tHandlingData * GetPointer(cHandlingDataMgr * this, uint8
                       vehicle) */
  (this->super_CVehicle).pHandling = mod_HandlingManager.m_aHandlingData + plane;
  (this->super_CVehicle).hFlagsLocal = mod_HandlingManager.m_aHandlingData[plane].hFlags;
  ptVar5 = cHandlingDataMgr::GetFlyingPointer(&mod_HandlingManager,plane);
  (this->super_CVehicle).pFlyingHandling = ptVar5;
  ptVar6 = cHandlingDataMgr::GetBoatPointer(&mod_HandlingManager,plane);
  this->pBoatHandling = ptVar6;
  CVehicleModelInfo::ChooseVehicleColour
            (this_00,&(this->super_CVehicle).m_colour1,&(this->super_CVehicle).m_colour2,
             &(this->super_CVehicle).m_colour3,&(this->super_CVehicle).m_colour4,1);
  ptVar7 = (this->super_CVehicle).pHandling;
  (this->super_CVehicle).super_CPhysical.m_fMass = ptVar7->fMass;
  (this->super_CVehicle).super_CPhysical.m_fTurnMass = ptVar7->fTurnMass * 0.5;
  RVar1 = (ptVar7->CentreOfMass).super_RwV3d.y;
  (this->super_CVehicle).super_CPhysical.m_vecCOM.super_RwV3d.x =
       (ptVar7->CentreOfMass).super_RwV3d.x;
  (this->super_CVehicle).super_CPhysical.m_vecCOM.super_RwV3d.y = RVar1;
  RVar1 = (ptVar7->CentreOfMass).super_RwV3d.z;
  (this->super_CVehicle).super_CPhysical.m_fElasticity = 0.1;
  (this->super_CVehicle).super_CPhysical.m_vecCOM.super_RwV3d.z = RVar1;
  (this->super_CVehicle).super_CPhysical.m_fBuoyancyConstant = ptVar7->fBuoyancyConstant;
  fVar10 = ptVar7->fDragCoeff;
  if (0.01 < fVar10) {
    fVar10 = (fVar10 * 0.5) / 1000.0;
  }
  CVar2 = (this->super_CVehicle).super_CPhysical.m_nPhysicalFlags;
  this->fPrevVolume = 7.0;
  this->fLockedHeading = -9999.99;
  CVar3 = this->m_nBoatFlags;
                    /* Begin: lexical_block_1_5 - Disjoint
                       Unresolved local var: uint16 i@[???] */
  (this->super_CVehicle).super_CPhysical.m_fAirResistance = fVar10;
  (this->super_CVehicle).m_fSteerAngle = 0.0;
  (this->super_CVehicle).m_fGasPedal = 0.0;
  (this->super_CVehicle).m_fBrakePedal = 0.0;
  (this->super_CVehicle).fSteer = 0.0;
  this->nCurrentField = '\0';
  this->TimeOfLastParticle = 0;
  this->m_BlowUpTimer = 0.0;
  this->pEntityThatSetUsOnFire = (CEntity *)0x0;
  this->m_nNumWakeCoords = 0;
  this->m_nBoatFlags = (CBoatFlags)((byte)CVar3 | 7);
  (this->super_CVehicle).super_CPhysical.m_nPhysicalFlags =
       (CPhysicalFlags)((uint)CVar2 | 0x8000100);
  memset(this->m_fWakePtCounters,0,0x80);
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
  bVar4 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex == 0x1e4;
  lVar8 = (ulong)bVar4 * 4;
  fVar10 = *(float *)(&DAT_008618f0 + lVar8);
  fVar11 = *(float *)(&DAT_008618f8 + lVar8);
  uVar9 = 3;
  (this->super_CVehicle).AmmoInClip = '\x14';
                    /* Begin: inline void Init(CDoor * this, float fOpen, float fClosed, uint8
                       nDirn, uint8 nAxis, uint16 nExtraFlags) */
  (this->BoatDoor).m_nAxis = '\x02';
  if (bVar4) {
    uVar9 = 4;
  }
  (this->BoatDoor).m_nDirn = uVar9;
  (this->BoatDoor).m_fOpenAngle = fVar10;
  (this->BoatDoor).m_fClosedAngle = fVar11;
  CAEVehicleAudioEntity::Initialise(&(this->super_CVehicle).m_VehicleAudioEntity,(CEntity *)this);
  this->m_fxSysProp[1] = (FxSystem_c *)0x0;
  this->m_fxSysProp[0] = (FxSystem_c *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x78cc34` | **CALL** | `` | `(ram, 0x324060, 8), (unique, 0x10000842, 8), (register, 0x4010, 1)` | Direct function call |
| 1 | `0x78cc34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x78cc34` | **PTRSUB** | `(unique, 0x10000842, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x78cc40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000690, 8), (const, 0x0, 4)` | Store value to memory address |
| 4 | `0x78cc40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x78cc40` | **PTRSUB** | `(unique, 0x10000688, 8)` | `(register, 0x4000, 8), (const, 0x7c8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x78cc40` | **PTRSUB** | `(unique, 0x10000690, 8)` | `(unique, 0x10000688, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x78cc40` | **PTRSUB** | `(unique, 0x10000698, 8)` | `(register, 0x4000, 8), (const, 0x7c8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x78cc40` | **PTRSUB** | `(unique, 0x100006a0, 8)` | `(unique, 0x10000698, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x78cc40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006a0, 8), (const, 0x0, 4)` | Store value to memory address |
| 10 | `0x78cc58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000678, 8), (unique, 0x1000084a, 8)` | Store value to memory address |
| 11 | `0x78cc58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x78cc58` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(const, 0x0, 8), (const, 0x93c2a0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x78cc58` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x78cc58` | **PTRSUB** | `(unique, 0x10000428, 8)` | `(unique, 0x100000e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x78cc58` | **PTRSUB** | `(unique, 0x100005c0, 8)` | `(unique, 0x10000428, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x78cc58` | **PTRSUB** | `(unique, 0x10000650, 8)` | `(unique, 0x100005c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x78cc58` | **PTRSUB** | `(unique, 0x10000678, 8)` | `(unique, 0x10000650, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x78cc58` | **CAST** | `(unique, 0x1000084a, 8)` | `(unique, 0x10000088, 8)` | Type cast without changing bit representation |
| 19 | `0x78cc5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006b0, 8), (const, 0x0, 2)` | Store value to memory address |
| 20 | `0x78cc5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006f0, 8), (const, 0x0, 4)` | Store value to memory address |
| 21 | `0x78cc5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x78cc5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x78cc5c` | **PTRSUB** | `(unique, 0x100006a8, 8)` | `(register, 0x4000, 8), (const, 0x7c8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x78cc5c` | **PTRSUB** | `(unique, 0x100006b0, 8)` | `(unique, 0x100006a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x78cc5c` | **PTRSUB** | `(unique, 0x100006b8, 8)` | `(register, 0x4000, 8), (const, 0x7c8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x78cc5c` | **PTRSUB** | `(unique, 0x100006c0, 8)` | `(unique, 0x100006b8, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x78cc5c` | **PTRSUB** | `(unique, 0x100006c8, 8)` | `(register, 0x4000, 8), (const, 0x7c8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x78cc5c` | **PTRSUB** | `(unique, 0x100006d0, 8)` | `(unique, 0x100006c8, 8), (const, 0xb, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x78cc5c` | **PTRSUB** | `(unique, 0x100006d8, 8)` | `(register, 0x4000, 8), (const, 0x7c8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x78cc5c` | **PTRSUB** | `(unique, 0x100006e0, 8)` | `(unique, 0x100006d8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x78cc5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006c0, 8), (const, 0x0, 1)` | Store value to memory address |
| 32 | `0x78cc5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006d0, 8), (const, 0x0, 1)` | Store value to memory address |
| 33 | `0x78cc5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006e0, 8), (const, 0x0, 4)` | Store value to memory address |
| 34 | `0x78cc5c` | **PTRSUB** | `(unique, 0x100006e8, 8)` | `(register, 0x4000, 8), (const, 0x7c8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x78cc5c` | **PTRSUB** | `(unique, 0x100006f0, 8)` | `(unique, 0x100006e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x78cc5c` | **PTRSUB** | `(unique, 0x100006f8, 8)` | `(register, 0x4000, 8), (const, 0x7c8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x78cc5c` | **PTRSUB** | `(unique, 0x10000700, 8)` | `(unique, 0x100006f8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x78cc5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000700, 8), (const, 0x0, 4)` | Store value to memory address |
| 39 | `0x78cc60` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 40 | `0x78cc60` | **LOAD** | `(unique, 0x10000852, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 41 | `0x78cc60` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x78cc60` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000090, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x78cc60` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10000852, 8)` | Type cast without changing bit representation |
| 44 | `0x78cc70` | **LOAD** | `(unique, 0x10000708, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 45 | `0x78cc70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x7a, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x78cc70` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000708, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 47 | `0x78cc70` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 48 | `0x78cc70` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 49 | `0x78cc74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000712, 8), (const, 0x5, 4)` | Store value to memory address |
| 50 | `0x78cc74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x78cc74` | **PTRSUB** | `(unique, 0x1000070a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x78cc74` | **PTRSUB** | `(unique, 0x10000712, 8)` | `(unique, 0x1000070a, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x78cc74` | **PTRSUB** | `(unique, 0x1000071a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x78cc74` | **PTRSUB** | `(unique, 0x10000722, 8)` | `(unique, 0x1000071a, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x78cc74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000722, 8), (const, 0x5, 4)` | Store value to memory address |
| 56 | `0x78cc78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 57 | `0x78cc78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x78cc78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x835, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x78cc7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000072a, 8), (const, 0x0, 4)` | Store value to memory address |
| 60 | `0x78cc7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x78cc7c` | **PTRSUB** | `(unique, 0x1000072a, 8)` | `(register, 0x4000, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x78cc7c` | **PTRSUB** | `(unique, 0x10000732, 8)` | `(register, 0x4000, 8), (const, 0x75c, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x78cc7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000732, 8), (const, 0x0, 4)` | Store value to memory address |
| 64 | `0x78cc80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 65 | `0x78cc80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x78cc80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x760, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x78cc84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000074a, 8), (const, 0x0, 4)` | Store value to memory address |
| 68 | `0x78cc84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x78cc84` | **PTRSUB** | `(unique, 0x1000073a, 8)` | `(register, 0x4000, 8), (const, 0x80c, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x78cc84` | **PTRSUB** | `(unique, 0x10000742, 8)` | `(unique, 0x1000073a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x78cc84` | **PTRSUB** | `(unique, 0x1000074a, 8)` | `(unique, 0x10000742, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x78cc84` | **PTRSUB** | `(unique, 0x10000752, 8)` | `(register, 0x4000, 8), (const, 0x80c, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x78cc84` | **PTRSUB** | `(unique, 0x1000075a, 8)` | `(unique, 0x10000752, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x78cc84` | **PTRSUB** | `(unique, 0x10000762, 8)` | `(unique, 0x1000075a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x78cc84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000762, 8), (const, 0x0, 4)` | Store value to memory address |
| 76 | `0x78cc88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000085a, 8), (const, 0x0, 8)` | Store value to memory address |
| 77 | `0x78cc88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000077a, 8), (const, 0x0, 4)` | Store value to memory address |
| 78 | `0x78cc88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x78cc88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x78cc88` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x78cc88` | **PTRSUB** | `(unique, 0x10000450, 8)` | `(unique, 0x10000150, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x78cc88` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(unique, 0x10000450, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x78cc88` | **PTRSUB** | `(unique, 0x1000076a, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x78cc88` | **PTRSUB** | `(unique, 0x10000772, 8)` | `(unique, 0x1000076a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x78cc88` | **PTRSUB** | `(unique, 0x1000077a, 8)` | `(unique, 0x10000772, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x78cc88` | **PTRSUB** | `(unique, 0x10000782, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x78cc88` | **PTRSUB** | `(unique, 0x1000078a, 8)` | `(unique, 0x10000782, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x78cc88` | **PTRSUB** | `(unique, 0x10000792, 8)` | `(unique, 0x1000078a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x78cc88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000792, 8), (const, 0x0, 4)` | Store value to memory address |
| 90 | `0x78cc88` | **CAST** | `(unique, 0x1000085a, 8)` | `(unique, 0x10000059, 8)` | Type cast without changing bit representation |
| 91 | `0x78cca0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 92 | `0x78cca0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x78cca0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x7ec, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x78cca4` | **CALL** | `` | `(ram, 0x326130, 8), (unique, 0x10000862, 8), (register, 0x4008, 4)` | Direct function call |
| 95 | `0x78cca4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x78cca4` | **PTRSUB** | `(unique, 0x10000862, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 97 | `0x78cca8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x768, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x78ccb8` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 99 | `0x78ccb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x78ccbc` | **LOAD** | `(unique, 0x1000086a, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 101 | `0x78ccbc` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x78ccbc` | **PTRSUB** | `(unique, 0x10000460, 8)` | `(unique, 0x10000170, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x78ccbc` | **PTRSUB** | `(unique, 0x100005d8, 8)` | `(unique, 0x10000460, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x78ccbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005d8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x78ccbc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000086a, 8)` | Type cast without changing bit representation |
| 106 | `0x78ccc4` | **CALL** | `` | `(ram, 0x319d50, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 107 | `0x78ccc4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x78ccdc` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(const, 0x0, 8), (const, 0xda6844, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x78ccdc` | **PTRSUB** | `(unique, 0x100003f8, 8)` | `(unique, 0x100000a8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x78ccdc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100003f8, 8), (register, 0x40b0, 8), (const, 0xe0, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x78cce0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 112 | `0x78cce0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x78cce0` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x78cce0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000188, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x78cce4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 116 | `0x78cce4` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(const, 0x0, 8), (const, 0xda6844, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x78cce4` | **PTRSUB** | `(unique, 0x10000410, 8)` | `(unique, 0x100000b8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x78cce4` | **PTRADD** | `(unique, 0x10000480, 8)` | `(unique, 0x10000410, 8), (register, 0x40b0, 8), (const, 0xe0, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x78cce4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000480, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x78ccec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 121 | `0x78ccec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x78ccec` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x78ccec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a0, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x78ccf0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32de80, 8), (unique, 0x10000098, 8), (unique, 0x4a100, 1)` | Direct function call |
| 125 | `0x78ccf0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x78ccf0` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(const, 0x0, 8), (const, 0xda6844, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x78ccf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 128 | `0x78ccf4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x78ccf4` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x78ccf4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001b0, 8), (const, 0x4b0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x78cd00` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32bf20, 8), (unique, 0x100000a0, 8), (unique, 0x4a100, 1)` | Direct function call |
| 132 | `0x78cd00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x78cd00` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(const, 0x0, 8), (const, 0xda6844, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x78cd04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 135 | `0x78cd04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x78cd04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x7e0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x78cd08` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x78cd08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001c8, 8), (const, 0x574, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x78cd0c` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x78cd0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001d8, 8), (const, 0x575, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x78cd10` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x78cd10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001e8, 8), (const, 0x576, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x78cd14` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x78cd14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001f8, 8), (const, 0x577, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x78cd20` | **CALL** | `` | `(ram, 0x31b590, 8), (register, 0x40a0, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 146 | `0x78cd20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x78cd24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 148 | `0x78cd24` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x78cd24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000208, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x78cd34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 151 | `0x78cd34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x78cd38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 153 | `0x78cd38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x78cd38` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x78cd38` | **PTRSUB** | `(unique, 0x100004c8, 8)` | `(unique, 0x10000220, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x78cd38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004c8, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x78cd3c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 158 | `0x78cd3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x78cd40` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 160 | `0x78cd44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 161 | `0x78cd44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x78cd44` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x78cd44` | **PTRSUB** | `(unique, 0x100004d8, 8)` | `(unique, 0x10000238, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x78cd44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004d8, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x78cd48` | **PTRSUB** | `(unique, 0x1000079a, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x78cd48` | **PTRSUB** | `(unique, 0x100007a2, 8)` | `(unique, 0x1000079a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x78cd48` | **PTRSUB** | `(unique, 0x100007aa, 8)` | `(unique, 0x100007a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x78cd48` | **PTRSUB** | `(unique, 0x100007b2, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x78cd48` | **PTRSUB** | `(unique, 0x100007ba, 8)` | `(unique, 0x100007b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x78cd48` | **PTRSUB** | `(unique, 0x100007c2, 8)` | `(unique, 0x100007ba, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x78cd48` | **LOAD** | `(unique, 0x100007ca, 4)` | `(const, 0x1b1, 4), (unique, 0x100007aa, 8)` | Load value from memory address |
| 172 | `0x78cd48` | **LOAD** | `(unique, 0x100007ce, 4)` | `(const, 0x1b1, 4), (unique, 0x100007c2, 8)` | Load value from memory address |
| 173 | `0x78cd4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007ea, 8), (unique, 0x100007ca, 4)` | Store value to memory address |
| 174 | `0x78cd4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x78cd4c` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x78cd4c` | **PTRSUB** | `(unique, 0x100007d2, 8)` | `(unique, 0x10000258, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x78cd4c` | **PTRSUB** | `(unique, 0x100007da, 8)` | `(unique, 0x100007d2, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x78cd4c` | **PTRSUB** | `(unique, 0x100007e2, 8)` | `(unique, 0x100007da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x78cd4c` | **PTRSUB** | `(unique, 0x100007ea, 8)` | `(unique, 0x100007e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x78cd4c` | **PTRSUB** | `(unique, 0x100007f2, 8)` | `(unique, 0x10000258, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x78cd4c` | **PTRSUB** | `(unique, 0x100007fa, 8)` | `(unique, 0x100007f2, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x78cd4c` | **PTRSUB** | `(unique, 0x10000802, 8)` | `(unique, 0x100007fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x78cd4c` | **PTRSUB** | `(unique, 0x1000080a, 8)` | `(unique, 0x10000802, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x78cd4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000080a, 8), (unique, 0x100007ce, 4)` | Store value to memory address |
| 185 | `0x78cd50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 186 | `0x78cd50` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x78cd50` | **PTRSUB** | `(unique, 0x100004f8, 8)` | `(unique, 0x10000270, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x78cd50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004f8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x78cd54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3dcccccd, 4)` | Store value to memory address |
| 190 | `0x78cd54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x78cd54` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x78cd54` | **PTRSUB** | `(unique, 0x10000508, 8)` | `(unique, 0x10000280, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x78cd54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000508, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x78cd58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 195 | `0x78cd58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x78cd58` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x78cd58` | **PTRSUB** | `(unique, 0x10000518, 8)` | `(unique, 0x10000290, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x78cd58` | **PTRSUB** | `(unique, 0x10000610, 8)` | `(unique, 0x10000518, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x78cd58` | **PTRSUB** | `(unique, 0x10000660, 8)` | `(unique, 0x10000610, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x78cd58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000660, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x78cd5c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 202 | `0x78cd5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x78cd60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 204 | `0x78cd60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x78cd60` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x78cd60` | **PTRSUB** | `(unique, 0x10000528, 8)` | `(unique, 0x100002a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x78cd60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000528, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x78cd68` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 209 | `0x78cd68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x78cd74` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3c23d70a, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 211 | `0x78cd74` | **CBRANCH** | `` | `(ram, 0x78cd88, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 212 | `0x78cd80` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 213 | `0x78cd84` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point division |
| 214 | `0x78cd88` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x78cd8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 216 | `0x78cd8c` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x78cd8c` | **PTRSUB** | `(unique, 0x10000538, 8)` | `(unique, 0x100002c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x78cd8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000538, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x78cd90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40e00000, 4)` | Store value to memory address |
| 220 | `0x78cd90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x78cd90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x838, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x78cd9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc61c3ff6, 4)` | Store value to memory address |
| 223 | `0x78cd9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x78cd9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x7e8, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x78cda8` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x10000872, 4), (const, 0x8000100, 4)` | Bitwise OR |
| 226 | `0x78cda8` | **CAST** | `(unique, 0x10000872, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 227 | `0x78cdac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 228 | `0x78cdac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x764, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x78cdb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x78cdbc` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x10000876, 1), (const, 0x7, 1)` | Bitwise OR |
| 231 | `0x78cdbc` | **CAST** | `(unique, 0x10000876, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 232 | `0x78cdc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 233 | `0x78cdc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x78cdc0` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x78cdc0` | **PTRSUB** | `(unique, 0x10000548, 8)` | `(unique, 0x100002f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x78cdc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000548, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x78cdc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 238 | `0x78cdc4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x78cdc4` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x78cdc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000300, 8), (const, 0x600, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x78cdc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000081a, 8), (const, 0x0, 4)` | Store value to memory address |
| 242 | `0x78cdc8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x78cdc8` | **PTRSUB** | `(unique, 0x10000812, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x78cdc8` | **PTRSUB** | `(unique, 0x1000081a, 8)` | `(unique, 0x10000812, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x78cdc8` | **PTRSUB** | `(unique, 0x10000822, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x78cdc8` | **PTRSUB** | `(unique, 0x1000082a, 8)` | `(unique, 0x10000822, 8), (const, 0x60c, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x78cdc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000082a, 8), (const, 0x0, 4)` | Store value to memory address |
| 248 | `0x78cdcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 249 | `0x78cdcc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x78cdcc` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x78cdcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000320, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x78cdd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 253 | `0x78cdd0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x78cdd0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x834, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x78cdd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000832, 8), (const, 0x0, 4)` | Store value to memory address |
| 256 | `0x78cdd4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x78cdd4` | **PTRSUB** | `(unique, 0x10000832, 8)` | `(register, 0x4000, 8), (const, 0x7f0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x78cdd4` | **PTRSUB** | `(unique, 0x1000083a, 8)` | `(register, 0x4000, 8), (const, 0x7f4, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x78cdd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000083a, 8), (const, 0x0, 4)` | Store value to memory address |
| 260 | `0x78cdd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 261 | `0x78cdd8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x78cdd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x7f8, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x78cddc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 264 | `0x78cddc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x78cddc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x83c, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x78cde0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000877, 1)` | Store value to memory address |
| 267 | `0x78cde0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x78cde0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x764, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x78cde0` | **CAST** | `(unique, 0x10000877, 1)` | `(unique, 0x59b00, 1)` | Type cast without changing bit representation |
| 270 | `0x78cde4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000878, 4)` | Store value to memory address |
| 271 | `0x78cde4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x78cde4` | **PTRSUB** | `(unique, 0x10000358, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x78cde4` | **PTRSUB** | `(unique, 0x10000570, 8)` | `(unique, 0x10000358, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x78cde4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000570, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x78cde4` | **CAST** | `(unique, 0x10000878, 4)` | `(unique, 0x5a100, 4)` | Type cast without changing bit representation |
| 276 | `0x78cde8` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 277 | `0x78cde8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x78cdec` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 279 | `0x78cdec` | **PTRSUB** | `(unique, 0x10000368, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x78cdec` | **PTRSUB** | `(unique, 0x10000580, 8)` | `(unique, 0x10000368, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x78cdec` | **PTRSUB** | `(unique, 0x10000640, 8)` | `(unique, 0x10000580, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x78cdec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000640, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x78cdf8` | **PTRSUB** | `(unique, 0x10000378, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x78cdf8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000378, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x78cdfc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1e4, 2)` | Integer equality comparison (==) |
| 286 | `0x78ce00` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 287 | `0x78ce04` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 288 | `0x78ce08` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000078, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 289 | `0x78ce08` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000087c, 8)` | Load value from memory address |
| 290 | `0x78ce08` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(const, 0x0, 8), (const, 0x8618f0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x78ce08` | **CAST** | `(unique, 0x1000087c, 8)` | `(unique, 0x1a5b00, 8)` | Type cast without changing bit representation |
| 292 | `0x78ce14` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000080, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 293 | `0x78ce14` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000884, 8)` | Load value from memory address |
| 294 | `0x78ce14` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(const, 0x0, 8), (const, 0x8618f8, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x78ce14` | **CAST** | `(unique, 0x10000884, 8)` | `(unique, 0x1a5b00, 8)` | Type cast without changing bit representation |
| 296 | `0x78ce1c` | **COPY** | `(register, 0x4048, 2)` | `(const, 0x3, 2)` | Direct copy/assignment of a value |
| 297 | `0x78ce20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x14, 1)` | Store value to memory address |
| 298 | `0x78ce20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x78ce20` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x78ce20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000388, 8), (const, 0x61d, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x78ce28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1)` | Store value to memory address |
| 302 | `0x78ce28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x78ce28` | **PTRSUB** | `(unique, 0x10000398, 8)` | `(register, 0x4000, 8), (const, 0x7c8, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x78ce28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000398, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x78ce2c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 306 | `0x78ce2c` | **COPY** | `(unique, 0x34700, 2)` | `(const, 0x4, 2)` | Direct copy/assignment of a value |
| 307 | `0x78ce2c` | **MULTIEQUAL** | `(unique, 0x34700, 2)` | `(register, 0x4048, 2), (unique, 0x34700, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x78ce34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x34700, 2)` | Store value to memory address |
| 309 | `0x78ce34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x78ce34` | **PTRSUB** | `(unique, 0x100003a8, 8)` | `(register, 0x4000, 8), (const, 0x7c8, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x78ce34` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100003a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x78ce38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003c0, 8), (register, 0x5000, 4)` | Store value to memory address |
| 313 | `0x78ce38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x78ce38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x7c8, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x78ce38` | **PTRSUB** | `(unique, 0x100003c0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x78ce3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 317 | `0x78ce3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x78ce3c` | **PTRSUB** | `(unique, 0x100003c8, 8)` | `(register, 0x4000, 8), (const, 0x7c8, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x78ce3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003c8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x78ce40` | **CALL** | `` | `(ram, 0x31baf0, 8), (unique, 0x23700, 8), (unique, 0x1000088c, 8)` | Direct function call |
| 321 | `0x78ce40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x78ce40` | **CAST** | `(unique, 0x1000088c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 323 | `0x78ce44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x818, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x78ce4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000061, 8), (const, 0x0, 8)` | Store value to memory address |
| 325 | `0x78ce4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 326 | `0x78ce4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x78ce4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x78ce4c` | **PTRSUB** | `(unique, 0x100003e0, 8)` | `(register, 0x4000, 8), (const, 0x818, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x78ce4c` | **PTRADD** | `(unique, 0x10000061, 8)` | `(unique, 0x100003e0, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 330 | `0x78ce5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 331 | `0x78ce5c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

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
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_DIV | Floating-point division |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_OR | Bitwise OR |
| INT_EQUAL | Integer equality comparison (==) |
| INT_MULT | Integer multiplication |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar4 | (register, 0x108, 1) | ? | — | 375 | 417 | 42 |
| CVar3 | (unique, 0x4a100, 1) | ? | — | 306 | 1295 | 989 |
| plane | (unique, 0x4a100, 1) | ? | — | 156 | 1240 | 1084 |
| CVar2 | (unique, 0x48f00, 4) | ? | — | 289 | 1294 | 1005 |
| CreatedBy | (register, 0x4010, 1) | ? | — | 29 | 29 | 0 |
| lVar8 | (register, 0x4040, 8) | ? | — | 381 | 398 | 17 |
| nModelIndex | (register, 0x4008, 4) | ? | — | 62 | 108 | 46 |
| ptVar7 | (register, 0x4040, 8) | ? | — | 198 | 1266 | 1068 |
| ptVar6 | (register, 0x4000, 8) | ? | — | 162 | 164 | 2 |
| ptVar5 | (register, 0x4000, 8) | ? | — | 156 | 158 | 2 |
| this | (register, 0x4000, 8) | ? | — | 1036 | 1300 | 264 |
| RVar1 | (unique, 0x48f00, 4) | ? | — | 231 | 236 | 5 |
| RVar1 | (unique, 0x100007ce, 4) | ? | — | 1270 | 1279 | 9 |
| fVar11 | (register, 0x5020, 4) | ? | — | 399 | 427 | 28 |
| fVar10 | (register, 0x5000, 4) | ? | — | 384 | 425 | 41 |
| fVar10 | (register, 0x5020, 4) | ? | — | 321 | 772 | 451 |
| fVar10 | (register, 0x5020, 4) | ? | — | 244 | 772 | 528 |
| fVar10 | (register, 0x5020, 4) | ? | — | 282 | 772 | 490 |
| this_00 | (register, 0x40a0, 8) | ? | — | 196 | 1290 | 1094 |
| uVar9 | (unique, 0x34700, 2) | ? | — | 423 | 971 | 548 |
| uVar9 | (unique, 0x34700, 2) | ? | — | 970 | 971 | 1 |
| uVar9 | (register, 0x4048, 2) | ? | — | 969 | 971 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| CreatedBy | typedef UInt8 uchar | 1 |
| nModelIndex | int | 1 |
| this | CBoat * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar10 | (register, 0x5020, 4) | 0x78cd88 | STORE@0x78cdc0 |
| uVar9 | (unique, 0x34700, 2) | 0x78ce2c | STORE@0x78ce34 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 122

## Decompiler AST

Nodes: 670 | Edges: 669

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x78cc18 | — |
| block_1 | BlockNode | B1 | 0x78cd78 | — |
| block_2 | BlockNode | B2 | 0x78cd88 | — |
| block_3 | BlockNode | B3 | 0x78ce2c | — |
| block_4 | BlockNode | B4 | 0x78ce2c | — |
| stmt_0 | StmtNode | call | 0x78cc34 | 0 |
| expr_1 | ExprNode | None (ram, 0x324060, 8), (unique, 0x10000842, 8), (register, 0x4010, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x78cc34 | 1 |
| expr_3 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1d, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x78cc34 | 2 |
| expr_5 | ExprNode | (unique, 0x10000842, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | store | 0x78cc40 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000690, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x78cc40 | 4 |
| expr_9 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x23, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x78cc40 | 5 |
| expr_11 | ExprNode | (unique, 0x10000688, 8) (register, 0x4000, 8), (const, 0x7c8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x78cc40 | 6 |
| expr_13 | ExprNode | (unique, 0x10000690, 8) (unique, 0x10000688, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x78cc40 | 7 |
| expr_15 | ExprNode | (unique, 0x10000698, 8) (register, 0x4000, 8), (const, 0x7c8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x78cc40 | 8 |
| expr_17 | ExprNode | (unique, 0x100006a0, 8) (unique, 0x10000698, 8), (const, 0x14, 8) | — | — |
| stmt_18 | StmtNode | store | 0x78cc40 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006a0, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | store | 0x78cc58 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000678, 8), (unique, 0x1000084a, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x78cc58 | 11 |
| expr_23 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x78cc58 | 12 |
| expr_25 | ExprNode | (unique, 0x10000088, 8) (const, 0x0, 8), (const, 0x93c2a0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x78cc58 | 13 |
| expr_27 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x78cc58 | 14 |
| expr_29 | ExprNode | (unique, 0x10000428, 8) (unique, 0x100000e0, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x78cc58 | 15 |
| expr_31 | ExprNode | (unique, 0x100005c0, 8) (unique, 0x10000428, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x78cc58 | 16 |
| expr_33 | ExprNode | (unique, 0x10000650, 8) (unique, 0x100005c0, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x78cc58 | 17 |
| expr_35 | ExprNode | (unique, 0x10000678, 8) (unique, 0x10000650, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x78cc58 | 18 |
| expr_37 | ExprNode | (unique, 0x1000084a, 8) (unique, 0x10000088, 8) | — | — |
| stmt_38 | StmtNode | store | 0x78cc5c | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006b0, 8), (const, 0x0, 2) | — | — |
| stmt_40 | StmtNode | store | 0x78cc5c | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006f0, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x78cc5c | 21 |
| expr_43 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1e5, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x78cc5c | 22 |
| expr_45 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1e6, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x78cc5c | 23 |
| expr_47 | ExprNode | (unique, 0x100006a8, 8) (register, 0x4000, 8), (const, 0x7c8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x78cc5c | 24 |
| expr_49 | ExprNode | (unique, 0x100006b0, 8) (unique, 0x100006a8, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x78cc5c | 25 |
| expr_51 | ExprNode | (unique, 0x100006b8, 8) (register, 0x4000, 8), (const, 0x7c8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x78cc5c | 26 |
| expr_53 | ExprNode | (unique, 0x100006c0, 8) (unique, 0x100006b8, 8), (const, 0xa, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x78cc5c | 27 |
| expr_55 | ExprNode | (unique, 0x100006c8, 8) (register, 0x4000, 8), (const, 0x7c8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x78cc5c | 28 |
| expr_57 | ExprNode | (unique, 0x100006d0, 8) (unique, 0x100006c8, 8), (const, 0xb, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x78cc5c | 29 |
| expr_59 | ExprNode | (unique, 0x100006d8, 8) (register, 0x4000, 8), (const, 0x7c8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x78cc5c | 30 |
| expr_61 | ExprNode | (unique, 0x100006e0, 8) (unique, 0x100006d8, 8), (const, 0xc, 8) | — | — |
| stmt_62 | StmtNode | store | 0x78cc5c | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006c0, 8), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | store | 0x78cc5c | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006d0, 8), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | store | 0x78cc5c | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006e0, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x78cc5c | 34 |
| expr_69 | ExprNode | (unique, 0x100006e8, 8) (register, 0x4000, 8), (const, 0x7c8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x78cc5c | 35 |
| expr_71 | ExprNode | (unique, 0x100006f0, 8) (unique, 0x100006e8, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x78cc5c | 36 |
| expr_73 | ExprNode | (unique, 0x100006f8, 8) (register, 0x4000, 8), (const, 0x7c8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x78cc5c | 37 |
| expr_75 | ExprNode | (unique, 0x10000700, 8) (unique, 0x100006f8, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | store | 0x78cc5c | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000700, 8), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x78cc60 | 39 |
| expr_79 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_80 | StmtNode | load | 0x78cc60 | 40 |
| expr_81 | ExprNode | (unique, 0x10000852, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x78cc60 | 41 |
| expr_83 | ExprNode | (unique, 0x10000090, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x78cc60 | 42 |
| expr_85 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000090, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_86 | StmtNode | assignment | 0x78cc60 | 43 |
| expr_87 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000852, 8) | — | — |
| stmt_88 | StmtNode | load | 0x78cc70 | 44 |
| expr_89 | ExprNode | (unique, 0x10000708, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x78cc70 | 45 |
| expr_91 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0x7a, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x78cc70 | 46 |
| expr_93 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000708, 2), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x78cc70 | 47 |
| expr_95 | ExprNode | (register, 0x40b0, 8) (unique, 0x4a100, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x78cc70 | 48 |
| expr_97 | ExprNode | (register, 0x40b0, 8) (unique, 0x4a100, 1) | — | — |
| stmt_98 | StmtNode | store | 0x78cc74 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000712, 8), (const, 0x5, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x78cc74 | 50 |
| expr_101 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x51, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x78cc74 | 51 |
| expr_103 | ExprNode | (unique, 0x1000070a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x78cc74 | 52 |
| expr_105 | ExprNode | (unique, 0x10000712, 8) (unique, 0x1000070a, 8), (const, 0x734, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x78cc74 | 53 |
| expr_107 | ExprNode | (unique, 0x1000071a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x78cc74 | 54 |
| expr_109 | ExprNode | (unique, 0x10000722, 8) (unique, 0x1000071a, 8), (const, 0x738, 8) | — | — |
| stmt_110 | StmtNode | store | 0x78cc74 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000722, 8), (const, 0x5, 4) | — | — |
| stmt_112 | StmtNode | store | 0x78cc78 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x78cc78 | 57 |
| expr_115 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x55, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x78cc78 | 58 |
| expr_117 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x835, 8) | — | — |
| stmt_118 | StmtNode | store | 0x78cc7c | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000072a, 8), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x78cc7c | 60 |
| expr_121 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x58, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x78cc7c | 61 |
| expr_123 | ExprNode | (unique, 0x1000072a, 8) (register, 0x4000, 8), (const, 0x758, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x78cc7c | 62 |
| expr_125 | ExprNode | (unique, 0x10000732, 8) (register, 0x4000, 8), (const, 0x75c, 8) | — | — |
| stmt_126 | StmtNode | store | 0x78cc7c | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000732, 8), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | store | 0x78cc80 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x78cc80 | 65 |
| expr_131 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5b, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x78cc80 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x760, 8) | — | — |
| stmt_134 | StmtNode | store | 0x78cc84 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000074a, 8), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x78cc84 | 68 |
| expr_137 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5e, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x78cc84 | 69 |
| expr_139 | ExprNode | (unique, 0x1000073a, 8) (register, 0x4000, 8), (const, 0x80c, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x78cc84 | 70 |
| expr_141 | ExprNode | (unique, 0x10000742, 8) (unique, 0x1000073a, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x78cc84 | 71 |
| expr_143 | ExprNode | (unique, 0x1000074a, 8) (unique, 0x10000742, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x78cc84 | 72 |
| expr_145 | ExprNode | (unique, 0x10000752, 8) (register, 0x4000, 8), (const, 0x80c, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x78cc84 | 73 |
| expr_147 | ExprNode | (unique, 0x1000075a, 8) (unique, 0x10000752, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x78cc84 | 74 |
| expr_149 | ExprNode | (unique, 0x10000762, 8) (unique, 0x1000075a, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | store | 0x78cc84 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000762, 8), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | store | 0x78cc88 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000085a, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | store | 0x78cc88 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000077a, 8), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x78cc88 | 78 |
| expr_157 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1e8, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x78cc88 | 79 |
| expr_159 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1e9, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x78cc88 | 80 |
| expr_161 | ExprNode | (unique, 0x10000150, 8) (register, 0x4000, 8), (const, 0x800, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x78cc88 | 81 |
| expr_163 | ExprNode | (unique, 0x10000450, 8) (unique, 0x10000150, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x78cc88 | 82 |
| expr_165 | ExprNode | (unique, 0x10000059, 8) (unique, 0x10000450, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x78cc88 | 83 |
| expr_167 | ExprNode | (unique, 0x1000076a, 8) (register, 0x4000, 8), (const, 0x800, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x78cc88 | 84 |
| expr_169 | ExprNode | (unique, 0x10000772, 8) (unique, 0x1000076a, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x78cc88 | 85 |
| expr_171 | ExprNode | (unique, 0x1000077a, 8) (unique, 0x10000772, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x78cc88 | 86 |
| expr_173 | ExprNode | (unique, 0x10000782, 8) (register, 0x4000, 8), (const, 0x800, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x78cc88 | 87 |
| expr_175 | ExprNode | (unique, 0x1000078a, 8) (unique, 0x10000782, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x78cc88 | 88 |
| expr_177 | ExprNode | (unique, 0x10000792, 8) (unique, 0x1000078a, 8), (const, 0x4, 8) | — | — |
| stmt_178 | StmtNode | store | 0x78cc88 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000792, 8), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x78cc88 | 90 |
| expr_181 | ExprNode | (unique, 0x1000085a, 8) (unique, 0x10000059, 8) | — | — |
| stmt_182 | StmtNode | store | 0x78cca0 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x78cca0 | 92 |
| expr_185 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6a, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x78cca0 | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x7ec, 8) | — | — |
| stmt_188 | StmtNode | call | 0x78cca4 | 94 |
| expr_189 | ExprNode | None (ram, 0x326130, 8), (unique, 0x10000862, 8), (register, 0x4008, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x78cca4 | 95 |
| expr_191 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6c, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x78cca4 | 96 |
| expr_193 | ExprNode | (unique, 0x10000862, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x78cca8 | 97 |
| expr_195 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x768, 8) | — | — |
| stmt_196 | StmtNode | call | 0x78ccb8 | 98 |
| expr_197 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x60, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x78ccb8 | 99 |
| expr_199 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7b, 4) | — | — |
| stmt_200 | StmtNode | load | 0x78ccbc | 100 |
| expr_201 | ExprNode | (unique, 0x1000086a, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x78ccbc | 101 |
| expr_203 | ExprNode | (unique, 0x10000170, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x78ccbc | 102 |
| expr_205 | ExprNode | (unique, 0x10000460, 8) (unique, 0x10000170, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x78ccbc | 103 |
| expr_207 | ExprNode | (unique, 0x100005d8, 8) (unique, 0x10000460, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x78ccbc | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005d8, 8), (const, 0x20, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x78ccbc | 105 |
| expr_211 | ExprNode | (register, 0x4000, 8) (unique, 0x1000086a, 8) | — | — |
| stmt_212 | StmtNode | call | 0x78ccc4 | 106 |
| expr_213 | ExprNode | None (ram, 0x319d50, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x78ccc4 | 107 |
| expr_215 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x80, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x78ccdc | 108 |
| expr_217 | ExprNode | (unique, 0x100000a8, 8) (const, 0x0, 8), (const, 0xda6844, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x78ccdc | 109 |
| expr_219 | ExprNode | (unique, 0x100003f8, 8) (unique, 0x100000a8, 8), (const, 0x14, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x78ccdc | 110 |
| expr_221 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003f8, 8), (register, 0x40b0, 8), (const, ... | — | — |
| stmt_222 | StmtNode | store | 0x78cce0 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x78cce0 | 112 |
| expr_225 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x94, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x78cce0 | 113 |
| expr_227 | ExprNode | (unique, 0x10000188, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x78cce0 | 114 |
| expr_229 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000188, 8), (const, 0x4a8, 8) | — | — |
| stmt_230 | StmtNode | load | 0x78cce4 | 115 |
| expr_231 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x78cce4 | 116 |
| expr_233 | ExprNode | (unique, 0x100000b8, 8) (const, 0x0, 8), (const, 0xda6844, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x78cce4 | 117 |
| expr_235 | ExprNode | (unique, 0x10000410, 8) (unique, 0x100000b8, 8), (const, 0x14, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x78cce4 | 118 |
| expr_237 | ExprNode | (unique, 0x10000480, 8) (unique, 0x10000410, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_238 | StmtNode | assignment | 0x78cce4 | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000480, 8), (const, 0xd0, 8) | — | — |
| stmt_240 | StmtNode | store | 0x78ccec | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x78ccec | 121 |
| expr_243 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9a, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x78ccec | 122 |
| expr_245 | ExprNode | (unique, 0x100001a0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x78ccec | 123 |
| expr_247 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a0, 8), (const, 0x4b8, 8) | — | — |
| stmt_248 | StmtNode | call | 0x78ccf0 | 124 |
| expr_249 | ExprNode | (register, 0x4000, 8) (ram, 0x32de80, 8), (unique, 0x10000098, 8), (unique, 0... | — | — |
| stmt_250 | StmtNode | assignment | 0x78ccf0 | 125 |
| expr_251 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9c, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x78ccf0 | 126 |
| expr_253 | ExprNode | (unique, 0x10000098, 8) (const, 0x0, 8), (const, 0xda6844, 8) | — | — |
| stmt_254 | StmtNode | store | 0x78ccf4 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x78ccf4 | 128 |
| expr_257 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9e, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x78ccf4 | 129 |
| expr_259 | ExprNode | (unique, 0x100001b0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x78ccf4 | 130 |
| expr_261 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b0, 8), (const, 0x4b0, 8) | — | — |
| stmt_262 | StmtNode | call | 0x78cd00 | 131 |
| expr_263 | ExprNode | (register, 0x4000, 8) (ram, 0x32bf20, 8), (unique, 0x100000a0, 8), (unique, 0... | — | — |
| stmt_264 | StmtNode | assignment | 0x78cd00 | 132 |
| expr_265 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa2, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x78cd00 | 133 |
| expr_267 | ExprNode | (unique, 0x100000a0, 8) (const, 0x0, 8), (const, 0xda6844, 8) | — | — |
| stmt_268 | StmtNode | store | 0x78cd04 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x78cd04 | 135 |
| expr_271 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa4, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x78cd04 | 136 |
| expr_273 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x7e0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x78cd08 | 137 |
| expr_275 | ExprNode | (unique, 0x100001c8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x78cd08 | 138 |
| expr_277 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001c8, 8), (const, 0x574, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x78cd0c | 139 |
| expr_279 | ExprNode | (unique, 0x100001d8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x78cd0c | 140 |
| expr_281 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001d8, 8), (const, 0x575, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x78cd10 | 141 |
| expr_283 | ExprNode | (unique, 0x100001e8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x78cd10 | 142 |
| expr_285 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001e8, 8), (const, 0x576, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x78cd14 | 143 |
| expr_287 | ExprNode | (unique, 0x100001f8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x78cd14 | 144 |
| expr_289 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001f8, 8), (const, 0x577, 8) | — | — |
| stmt_290 | StmtNode | call | 0x78cd20 | 145 |
| expr_291 | ExprNode | None (ram, 0x31b590, 8), (register, 0x40a0, 8), (unique, 0x23700, 8), (unique... | — | — |
| stmt_292 | StmtNode | assignment | 0x78cd20 | 146 |
| expr_293 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc4, 4) | — | — |
| stmt_294 | StmtNode | load | 0x78cd24 | 147 |
| expr_295 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x78cd24 | 148 |
| expr_297 | ExprNode | (unique, 0x10000208, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x78cd24 | 149 |
| expr_299 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000208, 8), (const, 0x4a8, 8) | — | — |
| stmt_300 | StmtNode | load | 0x78cd34 | 150 |
| expr_301 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x78cd34 | 151 |
| expr_303 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_304 | StmtNode | store | 0x78cd38 | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x78cd38 | 153 |
| expr_307 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd4, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x78cd38 | 154 |
| expr_309 | ExprNode | (unique, 0x10000220, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x78cd38 | 155 |
| expr_311 | ExprNode | (unique, 0x100004c8, 8) (unique, 0x10000220, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x78cd38 | 156 |
| expr_313 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004c8, 8), (const, 0xb0, 8) | — | — |
| stmt_314 | StmtNode | load | 0x78cd3c | 157 |
| expr_315 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x78cd3c | 158 |
| expr_317 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x78cd40 | 159 |
| expr_319 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_320 | StmtNode | store | 0x78cd44 | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x78cd44 | 161 |
| expr_323 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe1, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x78cd44 | 162 |
| expr_325 | ExprNode | (unique, 0x10000238, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x78cd44 | 163 |
| expr_327 | ExprNode | (unique, 0x100004d8, 8) (unique, 0x10000238, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x78cd44 | 164 |
| expr_329 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004d8, 8), (const, 0xb4, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x78cd48 | 165 |
| expr_331 | ExprNode | (unique, 0x1000079a, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x78cd48 | 166 |
| expr_333 | ExprNode | (unique, 0x100007a2, 8) (unique, 0x1000079a, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x78cd48 | 167 |
| expr_335 | ExprNode | (unique, 0x100007aa, 8) (unique, 0x100007a2, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x78cd48 | 168 |
| expr_337 | ExprNode | (unique, 0x100007b2, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x78cd48 | 169 |
| expr_339 | ExprNode | (unique, 0x100007ba, 8) (unique, 0x100007b2, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x78cd48 | 170 |
| expr_341 | ExprNode | (unique, 0x100007c2, 8) (unique, 0x100007ba, 8), (const, 0x4, 8) | — | — |
| stmt_342 | StmtNode | load | 0x78cd48 | 171 |
| expr_343 | ExprNode | (unique, 0x100007ca, 4) (const, 0x1b1, 4), (unique, 0x100007aa, 8) | — | — |
| stmt_344 | StmtNode | load | 0x78cd48 | 172 |
| expr_345 | ExprNode | (unique, 0x100007ce, 4) (const, 0x1b1, 4), (unique, 0x100007c2, 8) | — | — |
| stmt_346 | StmtNode | store | 0x78cd4c | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007ea, 8), (unique, 0x100007ca, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x78cd4c | 174 |
| expr_349 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe5, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x78cd4c | 175 |
| expr_351 | ExprNode | (unique, 0x10000258, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x78cd4c | 176 |
| expr_353 | ExprNode | (unique, 0x100007d2, 8) (unique, 0x10000258, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x78cd4c | 177 |
| expr_355 | ExprNode | (unique, 0x100007da, 8) (unique, 0x100007d2, 8), (const, 0xc8, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x78cd4c | 178 |
| expr_357 | ExprNode | (unique, 0x100007e2, 8) (unique, 0x100007da, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x78cd4c | 179 |
| expr_359 | ExprNode | (unique, 0x100007ea, 8) (unique, 0x100007e2, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x78cd4c | 180 |
| expr_361 | ExprNode | (unique, 0x100007f2, 8) (unique, 0x10000258, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x78cd4c | 181 |
| expr_363 | ExprNode | (unique, 0x100007fa, 8) (unique, 0x100007f2, 8), (const, 0xc8, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x78cd4c | 182 |
| expr_365 | ExprNode | (unique, 0x10000802, 8) (unique, 0x100007fa, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x78cd4c | 183 |
| expr_367 | ExprNode | (unique, 0x1000080a, 8) (unique, 0x10000802, 8), (const, 0x4, 8) | — | — |
| stmt_368 | StmtNode | store | 0x78cd4c | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000080a, 8), (unique, 0x100007ce, 4) | — | — |
| stmt_370 | StmtNode | load | 0x78cd50 | 185 |
| expr_371 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x78cd50 | 186 |
| expr_373 | ExprNode | (unique, 0x10000270, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x78cd50 | 187 |
| expr_375 | ExprNode | (unique, 0x100004f8, 8) (unique, 0x10000270, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x78cd50 | 188 |
| expr_377 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004f8, 8), (const, 0x8, 8) | — | — |
| stmt_378 | StmtNode | store | 0x78cd54 | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3dcccccd, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x78cd54 | 190 |
| expr_381 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xea, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x78cd54 | 191 |
| expr_383 | ExprNode | (unique, 0x10000280, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x78cd54 | 192 |
| expr_385 | ExprNode | (unique, 0x10000508, 8) (unique, 0x10000280, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x78cd54 | 193 |
| expr_387 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000508, 8), (const, 0xc0, 8) | — | — |
| stmt_388 | StmtNode | store | 0x78cd58 | 194 |
| expr_389 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x78cd58 | 195 |
| expr_391 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xec, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x78cd58 | 196 |
| expr_393 | ExprNode | (unique, 0x10000290, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x78cd58 | 197 |
| expr_395 | ExprNode | (unique, 0x10000518, 8) (unique, 0x10000290, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x78cd58 | 198 |
| expr_397 | ExprNode | (unique, 0x10000610, 8) (unique, 0x10000518, 8), (const, 0xc8, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x78cd58 | 199 |
| expr_399 | ExprNode | (unique, 0x10000660, 8) (unique, 0x10000610, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x78cd58 | 200 |
| expr_401 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000660, 8), (const, 0x8, 8) | — | — |
| stmt_402 | StmtNode | load | 0x78cd5c | 201 |
| expr_403 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x78cd5c | 202 |
| expr_405 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_406 | StmtNode | store | 0x78cd60 | 203 |
| expr_407 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x78cd60 | 204 |
| expr_409 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf1, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x78cd60 | 205 |
| expr_411 | ExprNode | (unique, 0x100002a8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x78cd60 | 206 |
| expr_413 | ExprNode | (unique, 0x10000528, 8) (unique, 0x100002a8, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x78cd60 | 207 |
| expr_415 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000528, 8), (const, 0xc4, 8) | — | — |
| stmt_416 | StmtNode | load | 0x78cd68 | 208 |
| expr_417 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x78cd68 | 209 |
| expr_419 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x78cd74 | 210 |
| expr_421 | ExprNode | (unique, 0x2b00, 1) (const, 0x3c23d70a, 4), (register, 0x5020, 4) | — | — |
| stmt_422 | StmtNode | branch | 0x78cd74 | 211 |
| expr_423 | ExprNode | None (ram, 0x78cd88, 1), (unique, 0x2b00, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x78cd80 | 212 |
| expr_425 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x78cd84 | 213 |
| expr_427 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x78cd88 | 214 |
| expr_429 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_430 | StmtNode | load | 0x78cd8c | 215 |
| expr_431 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x78cd8c | 216 |
| expr_433 | ExprNode | (unique, 0x100002c0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x78cd8c | 217 |
| expr_435 | ExprNode | (unique, 0x10000538, 8) (unique, 0x100002c0, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x78cd8c | 218 |
| expr_437 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000538, 8), (const, 0x64, 8) | — | — |
| stmt_438 | StmtNode | store | 0x78cd90 | 219 |
| expr_439 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40e00000, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x78cd90 | 220 |
| expr_441 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x124, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x78cd90 | 221 |
| expr_443 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x838, 8) | — | — |
| stmt_444 | StmtNode | store | 0x78cd9c | 222 |
| expr_445 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc61c3ff6, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x78cd9c | 223 |
| expr_447 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x12a, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x78cd9c | 224 |
| expr_449 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x7e8, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x78cda8 | 225 |
| expr_451 | ExprNode | (unique, 0x5a100, 4) (unique, 0x10000872, 4), (const, 0x8000100, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x78cda8 | 226 |
| expr_453 | ExprNode | (unique, 0x10000872, 4) (unique, 0x48f00, 4) | — | — |
| stmt_454 | StmtNode | load | 0x78cdac | 227 |
| expr_455 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x78cdac | 228 |
| expr_457 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x764, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x78cdb0 | 229 |
| expr_459 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x940, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x78cdbc | 230 |
| expr_461 | ExprNode | (unique, 0x59b00, 1) (unique, 0x10000876, 1), (const, 0x7, 1) | — | — |
| stmt_462 | StmtNode | assignment | 0x78cdbc | 231 |
| expr_463 | ExprNode | (unique, 0x10000876, 1) (unique, 0x4a100, 1) | — | — |
| stmt_464 | StmtNode | store | 0x78cdc0 | 232 |
| expr_465 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x78cdc0 | 233 |
| expr_467 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x141, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x78cdc0 | 234 |
| expr_469 | ExprNode | (unique, 0x100002f0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x78cdc0 | 235 |
| expr_471 | ExprNode | (unique, 0x10000548, 8) (unique, 0x100002f0, 8), (const, 0x0, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x78cdc0 | 236 |
| expr_473 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000548, 8), (const, 0xbc, 8) | — | — |
| stmt_474 | StmtNode | store | 0x78cdc4 | 237 |
| expr_475 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x78cdc4 | 238 |
| expr_477 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x144, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x78cdc4 | 239 |
| expr_479 | ExprNode | (unique, 0x10000300, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x78cdc4 | 240 |
| expr_481 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000300, 8), (const, 0x600, 8) | — | — |
| stmt_482 | StmtNode | store | 0x78cdc8 | 241 |
| expr_483 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000081a, 8), (const, 0x0, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x78cdc8 | 242 |
| expr_485 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x147, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x78cdc8 | 243 |
| expr_487 | ExprNode | (unique, 0x10000812, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_488 | StmtNode | assignment | 0x78cdc8 | 244 |
| expr_489 | ExprNode | (unique, 0x1000081a, 8) (unique, 0x10000812, 8), (const, 0x608, 8) | — | — |
| stmt_490 | StmtNode | assignment | 0x78cdc8 | 245 |
| expr_491 | ExprNode | (unique, 0x10000822, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_492 | StmtNode | assignment | 0x78cdc8 | 246 |
| expr_493 | ExprNode | (unique, 0x1000082a, 8) (unique, 0x10000822, 8), (const, 0x60c, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x78cc34 | (ram, 0x324060, 8)((unique, 0x10000842, 8), (register, 0x4010, 1)) |  | (ram, 0x324060, 8), (unique, 0x10000842, 8), (register, 0x4010, 1) | inferred |
| 1 | 0x78cc34 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d, 4) | inferred |
| 2 | 0x78cc34 | (unique, 0x10000842, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000842, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 3 | 0x78cc40 | *((unique, 0x10000690, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000690, 8), (const, 0x0, 4) | exact |
| 4 | 0x78cc40 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x23, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x23, 4) | inferred |
| 5 | 0x78cc40 | (unique, 0x10000688, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c8, 8)) | (unique, 0x10000688, 8) | (register, 0x4000, 8), (const, 0x7c8, 8) | inferred |
| 6 | 0x78cc40 | (unique, 0x10000690, 8) = ptrsub((unique, 0x10000688, 8), (const, 0x10, 8)) | (unique, 0x10000690, 8) | (unique, 0x10000688, 8), (const, 0x10, 8) | inferred |
| 7 | 0x78cc40 | (unique, 0x10000698, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c8, 8)) | (unique, 0x10000698, 8) | (register, 0x4000, 8), (const, 0x7c8, 8) | inferred |
| 8 | 0x78cc40 | (unique, 0x100006a0, 8) = ptrsub((unique, 0x10000698, 8), (const, 0x14, 8)) | (unique, 0x100006a0, 8) | (unique, 0x10000698, 8), (const, 0x14, 8) | inferred |
| 9 | 0x78cc40 | *((unique, 0x100006a0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100006a0, 8), (const, 0x0, 4) | exact |
| 10 | 0x78cc58 | *((unique, 0x10000678, 8)) = (unique, 0x1000084a, 8) |  | (const, 0x1b1, 4), (unique, 0x10000678, 8), (unique, 0x1000084a, 8) | exact |
| 11 | 0x78cc58 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3b, 4) | inferred |
| 12 | 0x78cc58 | (unique, 0x10000088, 8) = ptrsub((const, 0x0, 8), (const, 0x93c2a0, 8)) | (unique, 0x10000088, 8) | (const, 0x0, 8), (const, 0x93c2a0, 8) | inferred |
| 13 | 0x78cc58 | (unique, 0x100000e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x78cc58 | (unique, 0x10000428, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x0, 8)) | (unique, 0x10000428, 8) | (unique, 0x100000e0, 8), (const, 0x0, 8) | inferred |
| 15 | 0x78cc58 | (unique, 0x100005c0, 8) = ptrsub((unique, 0x10000428, 8), (const, 0x0, 8)) | (unique, 0x100005c0, 8) | (unique, 0x10000428, 8), (const, 0x0, 8) | inferred |
| 16 | 0x78cc58 | (unique, 0x10000650, 8) = ptrsub((unique, 0x100005c0, 8), (const, 0x0, 8)) | (unique, 0x10000650, 8) | (unique, 0x100005c0, 8), (const, 0x0, 8) | inferred |
| 17 | 0x78cc58 | (unique, 0x10000678, 8) = ptrsub((unique, 0x10000650, 8), (const, 0x0, 8)) | (unique, 0x10000678, 8) | (unique, 0x10000650, 8), (const, 0x0, 8) | inferred |
| 18 | 0x78cc58 | (unique, 0x1000084a, 8) = cast((unique, 0x10000088, 8)) | (unique, 0x1000084a, 8) | (unique, 0x10000088, 8) | inferred |
| 19 | 0x78cc5c | *((unique, 0x100006b0, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100006b0, 8), (const, 0x0, 2) | exact |
| 20 | 0x78cc5c | *((unique, 0x100006f0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100006f0, 8), (const, 0x0, 4) | exact |
| 21 | 0x78cc5c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e5, 4) | inferred |
| 22 | 0x78cc5c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e6, 4) | inferred |
| 23 | 0x78cc5c | (unique, 0x100006a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c8, 8)) | (unique, 0x100006a8, 8) | (register, 0x4000, 8), (const, 0x7c8, 8) | inferred |
| 24 | 0x78cc5c | (unique, 0x100006b0, 8) = ptrsub((unique, 0x100006a8, 8), (const, 0x8, 8)) | (unique, 0x100006b0, 8) | (unique, 0x100006a8, 8), (const, 0x8, 8) | inferred |
| 25 | 0x78cc5c | (unique, 0x100006b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c8, 8)) | (unique, 0x100006b8, 8) | (register, 0x4000, 8), (const, 0x7c8, 8) | inferred |
| 26 | 0x78cc5c | (unique, 0x100006c0, 8) = ptrsub((unique, 0x100006b8, 8), (const, 0xa, 8)) | (unique, 0x100006c0, 8) | (unique, 0x100006b8, 8), (const, 0xa, 8) | inferred |
| 27 | 0x78cc5c | (unique, 0x100006c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c8, 8)) | (unique, 0x100006c8, 8) | (register, 0x4000, 8), (const, 0x7c8, 8) | inferred |
| 28 | 0x78cc5c | (unique, 0x100006d0, 8) = ptrsub((unique, 0x100006c8, 8), (const, 0xb, 8)) | (unique, 0x100006d0, 8) | (unique, 0x100006c8, 8), (const, 0xb, 8) | inferred |
| 29 | 0x78cc5c | (unique, 0x100006d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c8, 8)) | (unique, 0x100006d8, 8) | (register, 0x4000, 8), (const, 0x7c8, 8) | inferred |
| 30 | 0x78cc5c | (unique, 0x100006e0, 8) = ptrsub((unique, 0x100006d8, 8), (const, 0xc, 8)) | (unique, 0x100006e0, 8) | (unique, 0x100006d8, 8), (const, 0xc, 8) | inferred |
| 31 | 0x78cc5c | *((unique, 0x100006c0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100006c0, 8), (const, 0x0, 1) | exact |
| 32 | 0x78cc5c | *((unique, 0x100006d0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100006d0, 8), (const, 0x0, 1) | exact |
| 33 | 0x78cc5c | *((unique, 0x100006e0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100006e0, 8), (const, 0x0, 4) | exact |
| 34 | 0x78cc5c | (unique, 0x100006e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c8, 8)) | (unique, 0x100006e8, 8) | (register, 0x4000, 8), (const, 0x7c8, 8) | inferred |
| 35 | 0x78cc5c | (unique, 0x100006f0, 8) = ptrsub((unique, 0x100006e8, 8), (const, 0x0, 8)) | (unique, 0x100006f0, 8) | (unique, 0x100006e8, 8), (const, 0x0, 8) | inferred |
| 36 | 0x78cc5c | (unique, 0x100006f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c8, 8)) | (unique, 0x100006f8, 8) | (register, 0x4000, 8), (const, 0x7c8, 8) | inferred |
| 37 | 0x78cc5c | (unique, 0x10000700, 8) = ptrsub((unique, 0x100006f8, 8), (const, 0x4, 8)) | (unique, 0x10000700, 8) | (unique, 0x100006f8, 8), (const, 0x4, 8) | inferred |
| 38 | 0x78cc5c | *((unique, 0x10000700, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000700, 8), (const, 0x0, 4) | exact |
| 39 | 0x78cc60 | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 40 | 0x78cc60 | (unique, 0x10000852, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000852, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 41 | 0x78cc60 | (unique, 0x10000090, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000090, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 42 | 0x78cc60 | (unique, 0xe300, 8) = ptradd((unique, 0x10000090, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000090, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 43 | 0x78cc60 | (register, 0x40a0, 8) = cast((unique, 0x10000852, 8)) | (register, 0x40a0, 8) | (unique, 0x10000852, 8) | inferred |
| 44 | 0x78cc70 | (unique, 0x10000708, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000708, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 45 | 0x78cc70 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x7a, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x7a, 8) | inferred |
| 46 | 0x78cc70 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000708, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000708, 2), (const, 0x0, 4) | inferred |
| 47 | 0x78cc70 | (register, 0x40b0, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x40b0, 8) | (unique, 0x4a100, 1) | inferred |
| 48 | 0x78cc70 | (register, 0x40b0, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x40b0, 8) | (unique, 0x4a100, 1) | inferred |
| 49 | 0x78cc74 | *((unique, 0x10000712, 8)) = (const, 0x5, 4) |  | (const, 0x1b1, 4), (unique, 0x10000712, 8), (const, 0x5, 4) | exact |
| 50 | 0x78cc74 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x51, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x51, 4) | inferred |
| 51 | 0x78cc74 | (unique, 0x1000070a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000070a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x78cc74 | (unique, 0x10000712, 8) = ptrsub((unique, 0x1000070a, 8), (const, 0x734, 8)) | (unique, 0x10000712, 8) | (unique, 0x1000070a, 8), (const, 0x734, 8) | inferred |
| 53 | 0x78cc74 | (unique, 0x1000071a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000071a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x78cc74 | (unique, 0x10000722, 8) = ptrsub((unique, 0x1000071a, 8), (const, 0x738, 8)) | (unique, 0x10000722, 8) | (unique, 0x1000071a, 8), (const, 0x738, 8) | inferred |
| 55 | 0x78cc74 | *((unique, 0x10000722, 8)) = (const, 0x5, 4) |  | (const, 0x1b1, 4), (unique, 0x10000722, 8), (const, 0x5, 4) | exact |
| 56 | 0x78cc78 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 57 | 0x78cc78 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x55, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x55, 4) | inferred |
| 58 | 0x78cc78 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x835, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x835, 8) | inferred |
| 59 | 0x78cc7c | *((unique, 0x1000072a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000072a, 8), (const, 0x0, 4) | exact |
| 60 | 0x78cc7c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x58, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x58, 4) | inferred |
| 61 | 0x78cc7c | (unique, 0x1000072a, 8) = ptrsub((register, 0x4000, 8), (const, 0x758, 8)) | (unique, 0x1000072a, 8) | (register, 0x4000, 8), (const, 0x758, 8) | inferred |
| 62 | 0x78cc7c | (unique, 0x10000732, 8) = ptrsub((register, 0x4000, 8), (const, 0x75c, 8)) | (unique, 0x10000732, 8) | (register, 0x4000, 8), (const, 0x75c, 8) | inferred |
| 63 | 0x78cc7c | *((unique, 0x10000732, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000732, 8), (const, 0x0, 4) | exact |
| 64 | 0x78cc80 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 65 | 0x78cc80 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5b, 4) | inferred |
| 66 | 0x78cc80 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x760, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x760, 8) | inferred |
| 67 | 0x78cc84 | *((unique, 0x1000074a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000074a, 8), (const, 0x0, 4) | exact |
| 68 | 0x78cc84 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5e, 4) | inferred |
| 69 | 0x78cc84 | (unique, 0x1000073a, 8) = ptrsub((register, 0x4000, 8), (const, 0x80c, 8)) | (unique, 0x1000073a, 8) | (register, 0x4000, 8), (const, 0x80c, 8) | inferred |
| 70 | 0x78cc84 | (unique, 0x10000742, 8) = ptrsub((unique, 0x1000073a, 8), (const, 0x0, 8)) | (unique, 0x10000742, 8) | (unique, 0x1000073a, 8), (const, 0x0, 8) | inferred |
| 71 | 0x78cc84 | (unique, 0x1000074a, 8) = ptrsub((unique, 0x10000742, 8), (const, 0x4, 8)) | (unique, 0x1000074a, 8) | (unique, 0x10000742, 8), (const, 0x4, 8) | inferred |
| 72 | 0x78cc84 | (unique, 0x10000752, 8) = ptrsub((register, 0x4000, 8), (const, 0x80c, 8)) | (unique, 0x10000752, 8) | (register, 0x4000, 8), (const, 0x80c, 8) | inferred |
| 73 | 0x78cc84 | (unique, 0x1000075a, 8) = ptrsub((unique, 0x10000752, 8), (const, 0x0, 8)) | (unique, 0x1000075a, 8) | (unique, 0x10000752, 8), (const, 0x0, 8) | inferred |
| 74 | 0x78cc84 | (unique, 0x10000762, 8) = ptrsub((unique, 0x1000075a, 8), (const, 0x8, 8)) | (unique, 0x10000762, 8) | (unique, 0x1000075a, 8), (const, 0x8, 8) | inferred |
| 75 | 0x78cc84 | *((unique, 0x10000762, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000762, 8), (const, 0x0, 4) | exact |
| 76 | 0x78cc88 | *((unique, 0x1000085a, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000085a, 8), (const, 0x0, 8) | exact |
| 77 | 0x78cc88 | *((unique, 0x1000077a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000077a, 8), (const, 0x0, 4) | exact |
| 78 | 0x78cc88 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e8, 4) | inferred |
| 79 | 0x78cc88 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e9, 4) | inferred |
| 80 | 0x78cc88 | (unique, 0x10000150, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x10000150, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 81 | 0x78cc88 | (unique, 0x10000450, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x0, 8)) | (unique, 0x10000450, 8) | (unique, 0x10000150, 8), (const, 0x0, 8) | inferred |
| 82 | 0x78cc88 | (unique, 0x10000059, 8) = ptrsub((unique, 0x10000450, 8), (const, 0x8, 8)) | (unique, 0x10000059, 8) | (unique, 0x10000450, 8), (const, 0x8, 8) | inferred |
| 83 | 0x78cc88 | (unique, 0x1000076a, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x1000076a, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 84 | 0x78cc88 | (unique, 0x10000772, 8) = ptrsub((unique, 0x1000076a, 8), (const, 0x0, 8)) | (unique, 0x10000772, 8) | (unique, 0x1000076a, 8), (const, 0x0, 8) | inferred |
| 85 | 0x78cc88 | (unique, 0x1000077a, 8) = ptrsub((unique, 0x10000772, 8), (const, 0x0, 8)) | (unique, 0x1000077a, 8) | (unique, 0x10000772, 8), (const, 0x0, 8) | inferred |
| 86 | 0x78cc88 | (unique, 0x10000782, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x10000782, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 87 | 0x78cc88 | (unique, 0x1000078a, 8) = ptrsub((unique, 0x10000782, 8), (const, 0x0, 8)) | (unique, 0x1000078a, 8) | (unique, 0x10000782, 8), (const, 0x0, 8) | inferred |
| 88 | 0x78cc88 | (unique, 0x10000792, 8) = ptrsub((unique, 0x1000078a, 8), (const, 0x4, 8)) | (unique, 0x10000792, 8) | (unique, 0x1000078a, 8), (const, 0x4, 8) | inferred |
| 89 | 0x78cc88 | *((unique, 0x10000792, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000792, 8), (const, 0x0, 4) | exact |
| 90 | 0x78cc88 | (unique, 0x1000085a, 8) = cast((unique, 0x10000059, 8)) | (unique, 0x1000085a, 8) | (unique, 0x10000059, 8) | inferred |
| 91 | 0x78cca0 | *((unique, 0xc000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | exact |
| 92 | 0x78cca0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6a, 4) | inferred |
| 93 | 0x78cca0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x7ec, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x7ec, 8) | inferred |
| 94 | 0x78cca4 | (ram, 0x326130, 8)((unique, 0x10000862, 8), (register, 0x4008, 4)) |  | (ram, 0x326130, 8), (unique, 0x10000862, 8), (register, 0x4008, 4) | inferred |
| 95 | 0x78cca4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6c, 4) | inferred |
| 96 | 0x78cca4 | (unique, 0x10000862, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000862, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 97 | 0x78cca8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x768, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x768, 8) | inferred |
| 98 | 0x78ccb8 | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x60, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 99 | 0x78ccb8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7b, 4) | inferred |
| 100 | 0x78ccbc | (unique, 0x1000086a, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000086a, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 101 | 0x78ccbc | (unique, 0x10000170, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000170, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 102 | 0x78ccbc | (unique, 0x10000460, 8) = ptrsub((unique, 0x10000170, 8), (const, 0x0, 8)) | (unique, 0x10000460, 8) | (unique, 0x10000170, 8), (const, 0x0, 8) | inferred |
| 103 | 0x78ccbc | (unique, 0x100005d8, 8) = ptrsub((unique, 0x10000460, 8), (const, 0x0, 8)) | (unique, 0x100005d8, 8) | (unique, 0x10000460, 8), (const, 0x0, 8) | inferred |
| 104 | 0x78ccbc | (unique, 0xc200, 8) = ptrsub((unique, 0x100005d8, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100005d8, 8), (const, 0x20, 8) | inferred |
| 105 | 0x78ccbc | (register, 0x4000, 8) = cast((unique, 0x1000086a, 8)) | (register, 0x4000, 8) | (unique, 0x1000086a, 8) | inferred |
| 106 | 0x78ccc4 | (ram, 0x319d50, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x319d50, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 107 | 0x78ccc4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x80, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x80, 4) | inferred |
| 108 | 0x78ccdc | (unique, 0x100000a8, 8) = ptrsub((const, 0x0, 8), (const, 0xda6844, 8)) | (unique, 0x100000a8, 8) | (const, 0x0, 8), (const, 0xda6844, 8) | inferred |
| 109 | 0x78ccdc | (unique, 0x100003f8, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x14, 8)) | (unique, 0x100003f8, 8) | (unique, 0x100000a8, 8), (const, 0x14, 8) | inferred |
| 110 | 0x78ccdc | (unique, 0x23700, 8) = ptradd((unique, 0x100003f8, 8), (register, 0x40b0, 8), (const, 0xe0, 8)) | (unique, 0x23700, 8) | (unique, 0x100003f8, 8), (register, 0x40b0, 8), (const, 0xe0, 8) | inferred |
| 111 | 0x78cce0 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 112 | 0x78cce0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x94, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x94, 4) | inferred |
| 113 | 0x78cce0 | (unique, 0x10000188, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 114 | 0x78cce0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000188, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000188, 8), (const, 0x4a8, 8) | inferred |
| 115 | 0x78cce4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 116 | 0x78cce4 | (unique, 0x100000b8, 8) = ptrsub((const, 0x0, 8), (const, 0xda6844, 8)) | (unique, 0x100000b8, 8) | (const, 0x0, 8), (const, 0xda6844, 8) | inferred |
| 117 | 0x78cce4 | (unique, 0x10000410, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x14, 8)) | (unique, 0x10000410, 8) | (unique, 0x100000b8, 8), (const, 0x14, 8) | inferred |
| 118 | 0x78cce4 | (unique, 0x10000480, 8) = ptradd((unique, 0x10000410, 8), (register, 0x40b0, 8), (const, 0xe0, 8)) | (unique, 0x10000480, 8) | (unique, 0x10000410, 8), (register, 0x40b0, 8), (const, 0xe0, 8) | inferred |
| 119 | 0x78cce4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000480, 8), (const, 0xd0, 8)) | (unique, 0xc000, 8) | (unique, 0x10000480, 8), (const, 0xd0, 8) | inferred |
| 120 | 0x78ccec | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 121 | 0x78ccec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9a, 4) | inferred |
| 122 | 0x78ccec | (unique, 0x100001a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 123 | 0x78ccec | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a0, 8), (const, 0x4b8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a0, 8), (const, 0x4b8, 8) | inferred |
| 124 | 0x78ccf0 | (register, 0x4000, 8) = (ram, 0x32de80, 8)((unique, 0x10000098, 8), (unique, 0x4a100, 1)) | (register, 0x4000, 8) | (ram, 0x32de80, 8), (unique, 0x10000098, 8), (unique, 0x4a100, 1) | inferred |
| 125 | 0x78ccf0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9c, 4) | inferred |
| 126 | 0x78ccf0 | (unique, 0x10000098, 8) = ptrsub((const, 0x0, 8), (const, 0xda6844, 8)) | (unique, 0x10000098, 8) | (const, 0x0, 8), (const, 0xda6844, 8) | inferred |
| 127 | 0x78ccf4 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 128 | 0x78ccf4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9e, 4) | inferred |
| 129 | 0x78ccf4 | (unique, 0x100001b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 130 | 0x78ccf4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001b0, 8), (const, 0x4b0, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b0, 8), (const, 0x4b0, 8) | inferred |
| 131 | 0x78cd00 | (register, 0x4000, 8) = (ram, 0x32bf20, 8)((unique, 0x100000a0, 8), (unique, 0x4a100, 1)) | (register, 0x4000, 8) | (ram, 0x32bf20, 8), (unique, 0x100000a0, 8), (unique, 0x4a100, 1) | inferred |
| 132 | 0x78cd00 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa2, 4) | inferred |
| 133 | 0x78cd00 | (unique, 0x100000a0, 8) = ptrsub((const, 0x0, 8), (const, 0xda6844, 8)) | (unique, 0x100000a0, 8) | (const, 0x0, 8), (const, 0xda6844, 8) | inferred |
| 134 | 0x78cd04 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 135 | 0x78cd04 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa4, 4) | inferred |
| 136 | 0x78cd04 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x7e0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x7e0, 8) | inferred |
| 137 | 0x78cd08 | (unique, 0x100001c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 138 | 0x78cd08 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001c8, 8), (const, 0x574, 8)) | (unique, 0x23700, 8) | (unique, 0x100001c8, 8), (const, 0x574, 8) | inferred |
| 139 | 0x78cd0c | (unique, 0x100001d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 140 | 0x78cd0c | (unique, 0x23700, 8) = ptrsub((unique, 0x100001d8, 8), (const, 0x575, 8)) | (unique, 0x23700, 8) | (unique, 0x100001d8, 8), (const, 0x575, 8) | inferred |
| 141 | 0x78cd10 | (unique, 0x100001e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 142 | 0x78cd10 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x576, 8)) | (unique, 0x23700, 8) | (unique, 0x100001e8, 8), (const, 0x576, 8) | inferred |
| 143 | 0x78cd14 | (unique, 0x100001f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 144 | 0x78cd14 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0x577, 8)) | (unique, 0x23700, 8) | (unique, 0x100001f8, 8), (const, 0x577, 8) | inferred |
| 145 | 0x78cd20 | (ram, 0x31b590, 8)((register, 0x40a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x31b590, 8), (register, 0x40a0, 8), (unique, 0x23700, 8), (u... | inferred |
| 146 | 0x78cd20 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc4, 4) | inferred |
| 147 | 0x78cd24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 148 | 0x78cd24 | (unique, 0x10000208, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000208, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 149 | 0x78cd24 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000208, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000208, 8), (const, 0x4a8, 8) | inferred |
| 150 | 0x78cd34 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 151 | 0x78cd34 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 152 | 0x78cd38 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 153 | 0x78cd38 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd4, 4) | inferred |
| 154 | 0x78cd38 | (unique, 0x10000220, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000220, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 155 | 0x78cd38 | (unique, 0x100004c8, 8) = ptrsub((unique, 0x10000220, 8), (const, 0x0, 8)) | (unique, 0x100004c8, 8) | (unique, 0x10000220, 8), (const, 0x0, 8) | inferred |
| 156 | 0x78cd38 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004c8, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (unique, 0x100004c8, 8), (const, 0xb0, 8) | inferred |
| 157 | 0x78cd3c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 158 | 0x78cd3c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 159 | 0x78cd40 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 160 | 0x78cd44 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 161 | 0x78cd44 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe1, 4) | inferred |
| 162 | 0x78cd44 | (unique, 0x10000238, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000238, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 163 | 0x78cd44 | (unique, 0x100004d8, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x0, 8)) | (unique, 0x100004d8, 8) | (unique, 0x10000238, 8), (const, 0x0, 8) | inferred |
| 164 | 0x78cd44 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004d8, 8), (const, 0xb4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004d8, 8), (const, 0xb4, 8) | inferred |
| 165 | 0x78cd48 | (unique, 0x1000079a, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1000079a, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 166 | 0x78cd48 | (unique, 0x100007a2, 8) = ptrsub((unique, 0x1000079a, 8), (const, 0x0, 8)) | (unique, 0x100007a2, 8) | (unique, 0x1000079a, 8), (const, 0x0, 8) | inferred |
| 167 | 0x78cd48 | (unique, 0x100007aa, 8) = ptrsub((unique, 0x100007a2, 8), (const, 0x0, 8)) | (unique, 0x100007aa, 8) | (unique, 0x100007a2, 8), (const, 0x0, 8) | inferred |
| 168 | 0x78cd48 | (unique, 0x100007b2, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x100007b2, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 169 | 0x78cd48 | (unique, 0x100007ba, 8) = ptrsub((unique, 0x100007b2, 8), (const, 0x0, 8)) | (unique, 0x100007ba, 8) | (unique, 0x100007b2, 8), (const, 0x0, 8) | inferred |
| 170 | 0x78cd48 | (unique, 0x100007c2, 8) = ptrsub((unique, 0x100007ba, 8), (const, 0x4, 8)) | (unique, 0x100007c2, 8) | (unique, 0x100007ba, 8), (const, 0x4, 8) | inferred |
| 171 | 0x78cd48 | (unique, 0x100007ca, 4) = *((const, 0x1b1, 4)) | (unique, 0x100007ca, 4) | (const, 0x1b1, 4), (unique, 0x100007aa, 8) | exact |
| 172 | 0x78cd48 | (unique, 0x100007ce, 4) = *((const, 0x1b1, 4)) | (unique, 0x100007ce, 4) | (const, 0x1b1, 4), (unique, 0x100007c2, 8) | exact |
| 173 | 0x78cd4c | *((unique, 0x100007ea, 8)) = (unique, 0x100007ca, 4) |  | (const, 0x1b1, 4), (unique, 0x100007ea, 8), (unique, 0x100007ca, 4) | exact |
| 174 | 0x78cd4c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe5, 4) | inferred |
| 175 | 0x78cd4c | (unique, 0x10000258, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000258, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 176 | 0x78cd4c | (unique, 0x100007d2, 8) = ptrsub((unique, 0x10000258, 8), (const, 0x0, 8)) | (unique, 0x100007d2, 8) | (unique, 0x10000258, 8), (const, 0x0, 8) | inferred |
| 177 | 0x78cd4c | (unique, 0x100007da, 8) = ptrsub((unique, 0x100007d2, 8), (const, 0xc8, 8)) | (unique, 0x100007da, 8) | (unique, 0x100007d2, 8), (const, 0xc8, 8) | inferred |
| 178 | 0x78cd4c | (unique, 0x100007e2, 8) = ptrsub((unique, 0x100007da, 8), (const, 0x0, 8)) | (unique, 0x100007e2, 8) | (unique, 0x100007da, 8), (const, 0x0, 8) | inferred |
| 179 | 0x78cd4c | (unique, 0x100007ea, 8) = ptrsub((unique, 0x100007e2, 8), (const, 0x0, 8)) | (unique, 0x100007ea, 8) | (unique, 0x100007e2, 8), (const, 0x0, 8) | inferred |
| 180 | 0x78cd4c | (unique, 0x100007f2, 8) = ptrsub((unique, 0x10000258, 8), (const, 0x0, 8)) | (unique, 0x100007f2, 8) | (unique, 0x10000258, 8), (const, 0x0, 8) | inferred |
| 181 | 0x78cd4c | (unique, 0x100007fa, 8) = ptrsub((unique, 0x100007f2, 8), (const, 0xc8, 8)) | (unique, 0x100007fa, 8) | (unique, 0x100007f2, 8), (const, 0xc8, 8) | inferred |
| 182 | 0x78cd4c | (unique, 0x10000802, 8) = ptrsub((unique, 0x100007fa, 8), (const, 0x0, 8)) | (unique, 0x10000802, 8) | (unique, 0x100007fa, 8), (const, 0x0, 8) | inferred |
| 183 | 0x78cd4c | (unique, 0x1000080a, 8) = ptrsub((unique, 0x10000802, 8), (const, 0x4, 8)) | (unique, 0x1000080a, 8) | (unique, 0x10000802, 8), (const, 0x4, 8) | inferred |
| 184 | 0x78cd4c | *((unique, 0x1000080a, 8)) = (unique, 0x100007ce, 4) |  | (const, 0x1b1, 4), (unique, 0x1000080a, 8), (unique, 0x100007ce, 4) | exact |
| 185 | 0x78cd50 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 186 | 0x78cd50 | (unique, 0x10000270, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x10000270, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 187 | 0x78cd50 | (unique, 0x100004f8, 8) = ptrsub((unique, 0x10000270, 8), (const, 0x0, 8)) | (unique, 0x100004f8, 8) | (unique, 0x10000270, 8), (const, 0x0, 8) | inferred |
| 188 | 0x78cd50 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004f8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004f8, 8), (const, 0x8, 8) | inferred |
| 189 | 0x78cd54 | *((unique, 0xc000, 8)) = (const, 0x3dcccccd, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3dcccccd, 4) | exact |
| 190 | 0x78cd54 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xea, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xea, 4) | inferred |
| 191 | 0x78cd54 | (unique, 0x10000280, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000280, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 192 | 0x78cd54 | (unique, 0x10000508, 8) = ptrsub((unique, 0x10000280, 8), (const, 0x0, 8)) | (unique, 0x10000508, 8) | (unique, 0x10000280, 8), (const, 0x0, 8) | inferred |
| 193 | 0x78cd54 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000508, 8), (const, 0xc0, 8)) | (unique, 0xc000, 8) | (unique, 0x10000508, 8), (const, 0xc0, 8) | inferred |
| 194 | 0x78cd58 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 195 | 0x78cd58 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xec, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xec, 4) | inferred |
| 196 | 0x78cd58 | (unique, 0x10000290, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000290, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 197 | 0x78cd58 | (unique, 0x10000518, 8) = ptrsub((unique, 0x10000290, 8), (const, 0x0, 8)) | (unique, 0x10000518, 8) | (unique, 0x10000290, 8), (const, 0x0, 8) | inferred |
| 198 | 0x78cd58 | (unique, 0x10000610, 8) = ptrsub((unique, 0x10000518, 8), (const, 0xc8, 8)) | (unique, 0x10000610, 8) | (unique, 0x10000518, 8), (const, 0xc8, 8) | inferred |
| 199 | 0x78cd58 | (unique, 0x10000660, 8) = ptrsub((unique, 0x10000610, 8), (const, 0x0, 8)) | (unique, 0x10000660, 8) | (unique, 0x10000610, 8), (const, 0x0, 8) | inferred |
| 200 | 0x78cd58 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000660, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000660, 8), (const, 0x8, 8) | inferred |
| 201 | 0x78cd5c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 202 | 0x78cd5c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 203 | 0x78cd60 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 204 | 0x78cd60 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf1, 4) | inferred |
| 205 | 0x78cd60 | (unique, 0x100002a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 206 | 0x78cd60 | (unique, 0x10000528, 8) = ptrsub((unique, 0x100002a8, 8), (const, 0x0, 8)) | (unique, 0x10000528, 8) | (unique, 0x100002a8, 8), (const, 0x0, 8) | inferred |
| 207 | 0x78cd60 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000528, 8), (const, 0xc4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000528, 8), (const, 0xc4, 8) | inferred |
| 208 | 0x78cd68 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 209 | 0x78cd68 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 210 | 0x78cd74 | (unique, 0x2b00, 1) = float_less((const, 0x3c23d70a, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (const, 0x3c23d70a, 4), (register, 0x5020, 4) | inferred |
| 211 | 0x78cd74 | if ((unique, 0x2b00, 1)) goto (ram, 0x78cd88, 1) |  | (ram, 0x78cd88, 1), (unique, 0x2b00, 1) | inferred |
| 212 | 0x78cd80 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 213 | 0x78cd84 | (register, 0x5020, 4) = float_div((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 214 | 0x78cd88 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 215 | 0x78cd8c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 216 | 0x78cd8c | (unique, 0x100002c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 217 | 0x78cd8c | (unique, 0x10000538, 8) = ptrsub((unique, 0x100002c0, 8), (const, 0x0, 8)) | (unique, 0x10000538, 8) | (unique, 0x100002c0, 8), (const, 0x0, 8) | inferred |
| 218 | 0x78cd8c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000538, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000538, 8), (const, 0x64, 8) | inferred |
| 219 | 0x78cd90 | *((unique, 0xc000, 8)) = (const, 0x40e00000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40e00000, 4) | exact |
| 220 | 0x78cd90 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x124, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x124, 4) | inferred |
| 221 | 0x78cd90 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x838, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x838, 8) | inferred |
| 222 | 0x78cd9c | *((unique, 0xc000, 8)) = (const, 0xc61c3ff6, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc61c3ff6, 4) | exact |
| 223 | 0x78cd9c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x12a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x12a, 4) | inferred |
| 224 | 0x78cd9c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x7e8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x7e8, 8) | inferred |
| 225 | 0x78cda8 | (unique, 0x5a100, 4) = int_or((unique, 0x10000872, 4), (const, 0x8000100, 4)) | (unique, 0x5a100, 4) | (unique, 0x10000872, 4), (const, 0x8000100, 4) | inferred |
| 226 | 0x78cda8 | (unique, 0x10000872, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000872, 4) | (unique, 0x48f00, 4) | inferred |
| 227 | 0x78cdac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 228 | 0x78cdac | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x764, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x764, 8) | inferred |
| 229 | 0x78cdb0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x940, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x940, 8) | inferred |
| 230 | 0x78cdbc | (unique, 0x59b00, 1) = int_or((unique, 0x10000876, 1), (const, 0x7, 1)) | (unique, 0x59b00, 1) | (unique, 0x10000876, 1), (const, 0x7, 1) | inferred |
| 231 | 0x78cdbc | (unique, 0x10000876, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000876, 1) | (unique, 0x4a100, 1) | inferred |
| 232 | 0x78cdc0 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 233 | 0x78cdc0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x141, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x141, 4) | inferred |
| 234 | 0x78cdc0 | (unique, 0x100002f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002f0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 235 | 0x78cdc0 | (unique, 0x10000548, 8) = ptrsub((unique, 0x100002f0, 8), (const, 0x0, 8)) | (unique, 0x10000548, 8) | (unique, 0x100002f0, 8), (const, 0x0, 8) | inferred |
| 236 | 0x78cdc0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000548, 8), (const, 0xbc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000548, 8), (const, 0xbc, 8) | inferred |
| 237 | 0x78cdc4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 238 | 0x78cdc4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x144, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x144, 4) | inferred |
| 239 | 0x78cdc4 | (unique, 0x10000300, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000300, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 240 | 0x78cdc4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000300, 8), (const, 0x600, 8)) | (unique, 0xc000, 8) | (unique, 0x10000300, 8), (const, 0x600, 8) | inferred |
| 241 | 0x78cdc8 | *((unique, 0x1000081a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000081a, 8), (const, 0x0, 4) | exact |
| 242 | 0x78cdc8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x147, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x147, 4) | inferred |
| 243 | 0x78cdc8 | (unique, 0x10000812, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000812, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 244 | 0x78cdc8 | (unique, 0x1000081a, 8) = ptrsub((unique, 0x10000812, 8), (const, 0x608, 8)) | (unique, 0x1000081a, 8) | (unique, 0x10000812, 8), (const, 0x608, 8) | inferred |
| 245 | 0x78cdc8 | (unique, 0x10000822, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000822, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 246 | 0x78cdc8 | (unique, 0x1000082a, 8) = ptrsub((unique, 0x10000822, 8), (const, 0x60c, 8)) | (unique, 0x1000082a, 8) | (unique, 0x10000822, 8), (const, 0x60c, 8) | inferred |
| 247 | 0x78cdc8 | *((unique, 0x1000082a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000082a, 8), (const, 0x0, 4) | exact |
| 248 | 0x78cdcc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 249 | 0x78cdcc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x14a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x14a, 4) | inferred |
| 250 | 0x78cdcc | (unique, 0x10000320, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000320, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 251 | 0x78cdcc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000320, 8), (const, 0x730, 8)) | (unique, 0xc000, 8) | (unique, 0x10000320, 8), (const, 0x730, 8) | inferred |
| 252 | 0x78cdd0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 253 | 0x78cdd0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x14e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x14e, 4) | inferred |
| 254 | 0x78cdd0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x834, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x834, 8) | inferred |
| 255 | 0x78cdd4 | *((unique, 0x10000832, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000832, 8), (const, 0x0, 4) | exact |
| 256 | 0x78cdd4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x151, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x151, 4) | inferred |
| 257 | 0x78cdd4 | (unique, 0x10000832, 8) = ptrsub((register, 0x4000, 8), (const, 0x7f0, 8)) | (unique, 0x10000832, 8) | (register, 0x4000, 8), (const, 0x7f0, 8) | inferred |
| 258 | 0x78cdd4 | (unique, 0x1000083a, 8) = ptrsub((register, 0x4000, 8), (const, 0x7f4, 8)) | (unique, 0x1000083a, 8) | (register, 0x4000, 8), (const, 0x7f4, 8) | inferred |
| 259 | 0x78cdd4 | *((unique, 0x1000083a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000083a, 8), (const, 0x0, 4) | exact |
| 260 | 0x78cdd8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 261 | 0x78cdd8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x154, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x154, 4) | inferred |
| 262 | 0x78cdd8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x7f8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x7f8, 8) | inferred |
| 263 | 0x78cddc | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 264 | 0x78cddc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x158, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x158, 4) | inferred |
| 265 | 0x78cddc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x83c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x83c, 8) | inferred |
| 266 | 0x78cde0 | *((unique, 0xbc00, 8)) = (unique, 0x10000877, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000877, 1) | exact |
| 267 | 0x78cde0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x15b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x15b, 4) | inferred |
| 268 | 0x78cde0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x764, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x764, 8) | inferred |
| 269 | 0x78cde0 | (unique, 0x10000877, 1) = cast((unique, 0x59b00, 1)) | (unique, 0x10000877, 1) | (unique, 0x59b00, 1) | inferred |
| 270 | 0x78cde4 | *((unique, 0xc000, 8)) = (unique, 0x10000878, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000878, 4) | exact |
| 271 | 0x78cde4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x15d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x15d, 4) | inferred |
| 272 | 0x78cde4 | (unique, 0x10000358, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000358, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 273 | 0x78cde4 | (unique, 0x10000570, 8) = ptrsub((unique, 0x10000358, 8), (const, 0x0, 8)) | (unique, 0x10000570, 8) | (unique, 0x10000358, 8), (const, 0x0, 8) | inferred |
| 274 | 0x78cde4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000570, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000570, 8), (const, 0x64, 8) | inferred |
| 275 | 0x78cde4 | (unique, 0x10000878, 4) = cast((unique, 0x5a100, 4)) | (unique, 0x10000878, 4) | (unique, 0x5a100, 4) | inferred |
| 276 | 0x78cde8 | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x80, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 277 | 0x78cde8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x15f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x15f, 4) | inferred |
| 278 | 0x78cdec | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 279 | 0x78cdec | (unique, 0x10000368, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000368, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 280 | 0x78cdec | (unique, 0x10000580, 8) = ptrsub((unique, 0x10000368, 8), (const, 0x0, 8)) | (unique, 0x10000580, 8) | (unique, 0x10000368, 8), (const, 0x0, 8) | inferred |
| 281 | 0x78cdec | (unique, 0x10000640, 8) = ptrsub((unique, 0x10000580, 8), (const, 0x0, 8)) | (unique, 0x10000640, 8) | (unique, 0x10000580, 8), (const, 0x0, 8) | inferred |
| 282 | 0x78cdec | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000640, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000640, 8), (const, 0x32, 8) | inferred |
| 283 | 0x78cdf8 | (unique, 0x10000378, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000378, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 284 | 0x78cdf8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000378, 8), (const, 0x198, 8)) | (unique, 0x23700, 8) | (unique, 0x10000378, 8), (const, 0x198, 8) | inferred |
| 285 | 0x78cdfc | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x1e4, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1e4, 2) | inferred |
| 286 | 0x78ce00 | (register, 0x4040, 8) = int_zext((register, 0x108, 1)) | (register, 0x4040, 8) | (register, 0x108, 1) | inferred |
| 287 | 0x78ce04 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 288 | 0x78ce08 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x10000078, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000078, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 289 | 0x78ce08 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000087c, 8) | exact |
| 290 | 0x78ce08 | (unique, 0x10000078, 8) = ptrsub((const, 0x0, 8), (const, 0x8618f0, 8)) | (unique, 0x10000078, 8) | (const, 0x0, 8), (const, 0x8618f0, 8) | inferred |
| 291 | 0x78ce08 | (unique, 0x1000087c, 8) = cast((unique, 0x1a5b00, 8)) | (unique, 0x1000087c, 8) | (unique, 0x1a5b00, 8) | inferred |
| 292 | 0x78ce14 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x10000080, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000080, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 293 | 0x78ce14 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000884, 8) | exact |
| 294 | 0x78ce14 | (unique, 0x10000080, 8) = ptrsub((const, 0x0, 8), (const, 0x8618f8, 8)) | (unique, 0x10000080, 8) | (const, 0x0, 8), (const, 0x8618f8, 8) | inferred |
| 295 | 0x78ce14 | (unique, 0x10000884, 8) = cast((unique, 0x1a5b00, 8)) | (unique, 0x10000884, 8) | (unique, 0x1a5b00, 8) | inferred |
| 296 | 0x78ce1c | (register, 0x4048, 2) = copy((const, 0x3, 2)) | (register, 0x4048, 2) | (const, 0x3, 2) | inferred |
| 297 | 0x78ce20 | *((unique, 0xbc00, 8)) = (const, 0x14, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x14, 1) | exact |
| 298 | 0x78ce20 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x19a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x19a, 4) | inferred |
| 299 | 0x78ce20 | (unique, 0x10000388, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000388, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 300 | 0x78ce20 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000388, 8), (const, 0x61d, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000388, 8), (const, 0x61d, 8) | inferred |
| 301 | 0x78ce28 | *((unique, 0xbc00, 8)) = (const, 0x2, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1) | exact |
| 302 | 0x78ce28 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x19e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x19e, 4) | inferred |
| 303 | 0x78ce28 | (unique, 0x10000398, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c8, 8)) | (unique, 0x10000398, 8) | (register, 0x4000, 8), (const, 0x7c8, 8) | inferred |
| 304 | 0x78ce28 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000398, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000398, 8), (const, 0xa, 8) | inferred |
| 305 | 0x78ce2c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 306 | 0x78ce2c | (unique, 0x34700, 2) = copy((const, 0x4, 2)) | (unique, 0x34700, 2) | (const, 0x4, 2) | inferred |
| 307 | 0x78ce2c | (unique, 0x34700, 2) = phi((register, 0x4048, 2), (unique, 0x34700, 2)) | (unique, 0x34700, 2) | (register, 0x4048, 2), (unique, 0x34700, 2) | inferred |
| 308 | 0x78ce34 | *((unique, 0xbe00, 8)) = (unique, 0x34700, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x34700, 2) | exact |
| 309 | 0x78ce34 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a7, 4) | inferred |
| 310 | 0x78ce34 | (unique, 0x100003a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c8, 8)) | (unique, 0x100003a8, 8) | (register, 0x4000, 8), (const, 0x7c8, 8) | inferred |
| 311 | 0x78ce34 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100003a8, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003a8, 8), (const, 0x8, 8) | inferred |
| 312 | 0x78ce38 | *((unique, 0x100003c0, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100003c0, 8), (register, 0x5000, 4) | exact |
| 313 | 0x78ce38 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a9, 4) | inferred |
| 314 | 0x78ce38 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x7c8, 8) | inferred |
| 315 | 0x78ce38 | (unique, 0x100003c0, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003c0, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 316 | 0x78ce3c | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 317 | 0x78ce3c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ab, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ab, 4) | inferred |
| 318 | 0x78ce3c | (unique, 0x100003c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c8, 8)) | (unique, 0x100003c8, 8) | (register, 0x4000, 8), (const, 0x7c8, 8) | inferred |
| 319 | 0x78ce3c | (unique, 0xc000, 8) = ptrsub((unique, 0x100003c8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003c8, 8), (const, 0x4, 8) | inferred |
| 320 | 0x78ce40 | (ram, 0x31baf0, 8)((unique, 0x23700, 8), (unique, 0x1000088c, 8)) |  | (ram, 0x31baf0, 8), (unique, 0x23700, 8), (unique, 0x1000088c, 8) | inferred |
| 321 | 0x78ce40 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ad, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ad, 4) | inferred |
| 322 | 0x78ce40 | (unique, 0x1000088c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000088c, 8) | (register, 0x4000, 8) | inferred |
| 323 | 0x78ce44 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x818, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x818, 8) | inferred |
| 324 | 0x78ce4c | *((unique, 0x10000061, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000061, 8), (const, 0x0, 8) | exact |
| 325 | 0x78ce4c | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 326 | 0x78ce4c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1eb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1eb, 4) | inferred |
| 327 | 0x78ce4c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ec, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ec, 4) | inferred |
| 328 | 0x78ce4c | (unique, 0x100003e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x818, 8)) | (unique, 0x100003e0, 8) | (register, 0x4000, 8), (const, 0x818, 8) | inferred |
| 329 | 0x78ce4c | (unique, 0x10000061, 8) = ptradd((unique, 0x100003e0, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000061, 8) | (unique, 0x100003e0, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 330 | 0x78ce5c | return  |  | (const, 0x0, 8) | inferred |
| 331 | 0x78ce5c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x78cc18\n0x78cd74"]
    BB1["Block 1\n0x78cd78\n0x78cd84"]
    BB2["Block 2\n0x78cd88\n0x78ce2c"]
    BB3["Block 3\n0x78ce2c\n0x78ce2c"]
    BB4["Block 4\n0x78ce2c\n0x78ce5c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78cc18 | 0x78cd74 | 0 | 2 |
| 1 | 0x78cd78 | 0x78cd84 | 1 | 1 |
| 2 | 0x78cd88 | 0x78ce2c | 2 | 2 |
| 3 | 0x78ce2c | 0x78ce2c | 1 | 1 |
| 4 | 0x78ce2c | 0x78ce5c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x78cc18\n0x78cd77"]
    BB1["Block 1\n0x78cd78\n0x78cd87"]
    BB2["Block 2\n0x78cd88\n0x78ce5f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x78cc18 | 0x78cd77 | 88 |
| 1 | 0x78cd78 | 0x78cd87 | 4 |
| 2 | 0x78cd88 | 0x78ce5f | 54 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | CreatedBy | typedef UInt8 uchar |
| parameter | nModelIndex | int |
| parameter | this | CBoat * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324060, 8) |
| global_write | addr: (unique, 0x10000690, 8) |
| global_write | addr: (unique, 0x100006a0, 8) |
| global_write | addr: (unique, 0x10000678, 8) |
| global_write | addr: (unique, 0x100006b0, 8) |
| global_write | addr: (unique, 0x100006f0, 8) |
| global_write | addr: (unique, 0x100006c0, 8) |
| global_write | addr: (unique, 0x100006d0, 8) |
| global_write | addr: (unique, 0x100006e0, 8) |
| global_write | addr: (unique, 0x10000700, 8) |
| global_write | addr: (unique, 0x10000712, 8) |
| global_write | addr: (unique, 0x10000722, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000072a, 8) |
| global_write | addr: (unique, 0x10000732, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000074a, 8) |
| global_write | addr: (unique, 0x10000762, 8) |
| global_write | addr: (unique, 0x1000085a, 8) |
| global_write | addr: (unique, 0x1000077a, 8) |
| global_write | addr: (unique, 0x10000792, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x326130, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x319d50, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32de80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32bf20, 8) |

## Call Graph

```mermaid
flowchart LR
    CBoat["CBoat"]
    CBoat_caller["CBoat"]
    CBoat_caller --> CBoat
    CVehicle_callee["CVehicle"]
    CBoat -->|"call"| CVehicle_callee
    SetModelIndex_callee["SetModelIndex"]
    CBoat -->|"call"| SetModelIndex_callee
    memset_callee["memset"]
    CBoat -->|"call"| memset_callee
    FillFrameArray_callee["FillFrameArray"]
    CBoat -->|"call"| FillFrameArray_callee
    GetFlyingPointer_callee["GetFlyingPointer"]
    CBoat -->|"call"| GetFlyingPointer_callee
    GetBoatPointer_callee["GetBoatPointer"]
    CBoat -->|"call"| GetBoatPointer_callee
    ChooseVehicleColour_callee["ChooseVehicleColour"]
    CBoat -->|"call"| ChooseVehicleColour_callee
    memset_callee["memset"]
    CBoat -->|"call"| memset_callee
    Initialise_callee["Initialise"]
    CBoat -->|"call"| Initialise_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CBoat` | `CBoat` | `0x329570` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CVehicle` | `CVehicle` | `0x324060` | `0x78cc34` | No | Yes | CVehicle |
| `SetModelIndex` | `CVehicle` | `0x326130` | `0x78cca4` | No | Yes | SetModelIndex |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x78ccb8` | No | Yes | memset |
| `FillFrameArray` | `CClumpModelInfo` | `0x319d50` | `0x78ccc4` | No | Yes | FillFrameArray |
| `GetFlyingPointer` | `cHandlingDataMgr` | `0x32de80` | `0x78ccf0` | No | Yes | GetFlyingPointer |
| `GetBoatPointer` | `cHandlingDataMgr` | `0x32bf20` | `0x78cd00` | No | Yes | GetBoatPointer |
| `ChooseVehicleColour` | `CVehicleModelInfo` | `0x31b590` | `0x78cd20` | No | Yes | ChooseVehicleColour |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x78cde8` | No | Yes | memset |
| `Initialise` | `CAEVehicleAudioEntity` | `0x31baf0` | `0x78ce40` | No | Yes | Initialise |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945b68` | — | — | DATA | No | Yes |
| `0x32957c` | CBoat::CBoat | CBoat | COMPUTED_CALL | Yes | Yes |
| `0x884e98` | — | — | INDIRECTION | No | Yes |
| `0x904258` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CBoat::CBoat | CBoat | WRITE | Yes | Yes |

## Class Context: `CBoat`

```mermaid
classDiagram
    class CBoat {
        CVehicle super_CVehicle
        float m_fScan
        float m_fEngineSpeed
        float m_fPropellerAngle
        CBoatFlags m_nBoatFlags
        AddWakePoint()
        CBoat()
        FillBoatList()
        CBoat()
        virtual ~CBoat()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93c290`
