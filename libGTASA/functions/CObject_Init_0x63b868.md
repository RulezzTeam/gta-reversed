# Function: `Init`

> **Qualified Name:** `CObject::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63b868` |
| **Signature** | `void Init(CObject * this)` |
| **Return Type** | `void` |
| **Namespace** | `CObject` |
| **Class** | `CObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 255 |
| **Body Range** | `0x63b868` .. `0x63bc63` |

## Function Metadata

**Comment:**

Object.cpp:340
DWARF DIE: ba35d8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Init(CObject * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63b868
 * Qualified namespace: CObject
 * Class / struct (namespace): CObject
 * Signature: void Init(CObject * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: SetObjectData @ 0x31ba10 | CObjectData
 * CALLEE: AddRef @ 0x32de90 | CColStore
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: IsModelIndexADoor @ 0x32b700 | CGarages
 * CALLEE: operator_new @ 0x32fea0 | CPtrNodeDoubleLink
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: int | int
 * TYPE: CObject * | CObject
 * TYPE: _func_int * * | _func_int
 * TYPE: /DWARF/PtrList.h/CPtrList
pack()
Structure CPtrList {
   0   CPtrNode *   8   m_pHead   ""
}
Length: | /DWARF/PtrList.h/CPtrList
pack()
Structure CPtrList {
   0   CPtrNode *   8   m_pHead   ""
}
Length: 8 Alignment: 8
 * TYPE: float | float
 * TYPE: CColModel * | CColModel
 * TYPE: ushort | ushort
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
 * TYPE: /DWARF/Object.h/CObject/CObjectFlags
pack()
Structure CObjectFlags {
   0   uint32:1(0)   1   bIsPic | /DWARF/Object.h/CObject/CObjectFlags
pack()
Structure CObjectFlags {
   0   uint32:1(0)   1   bIsPickUp   ""
   0   uint32:1(1)   1   bNoPickUpEffects   ""
   0   uint32:1(2)   1   bPickUpCostsMoney   ""
   0   uint32:1(3)   1   bPickUpOutOfStock   ""
   0   uint32:1(4)   1   bGlassShattered   ""
   0   uint32:1(5)   1   bGlassBrokenAltogether   ""
   0   uint32:1(6)   1   bHasExploded   ""
   0   uint32:1(7)   1   bParentIsACar   ""
   1   uint32:1(0)   1   bLampPostCollision   ""
   1   uint32:1(1)   1   bCanBeTargettedByPlayer   ""
   1   uint32:1(2)   1   bHasBeenShattered   ""
   1   uint32:1(3)   1   bTrainNearby   ""
   1   uint32:1(4)   1   bHasBeenPhotographed   ""
   1   uint32:1(5)   1   bIsStealable   ""
   1   uint32:1(6)   1   bWasDoorLocked   ""
   1   uint32:1(7)   1   bDoorOpenedEnough   ""
   2   uint32:1(0)   1   bReferencedCollision   ""
   2   uint32:1(1)   1   bScaled   ""
   2   uint32:1(2)   1   bWinchCanPickMeUp   ""
   2   uint32:1(3)   1   bLandedOnMovingCol   ""
   2   uint32:2(4)   1   ScriptBrainStatus   ""
   2   uint32:1(6)   1   bFadeOut   ""
   2   uint32:1(7)   1   bCalculateLighting   ""
   3   uint32:1(0)   1   bEnableDisabledAttractors   ""
   3   uint32:1(1)   1   bDoPreRenderButDontRender   ""
}
Length: 4 Alignment: 4
 * TYPE: short | short
 * TYPE: uint | uint
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Object.cpp:340
   DWARF DIE: ba35d8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Init(CObject * this) */

void __thiscall CObject::Init(CObject *this)

{
  ushort uVar1;
  CPhysicalFlags CVar2;
  byte bVar3;
  short sVar4;
  CObjectFlags CVar5;
  bool bVar6;
  uint uVar7;
  int iVar8;
  CBaseModelInfo *pCVar9;
  CPtrList CVar10;
  _func_int **pp_Var11;
  CColModel *pCVar12;
  float fVar13;
  
                    /* Begin: inline void SetTypeObject(CEntity * this) */
  (this->super_CPhysical).super_CEntity.m_info =
       (CEntityInfo)((byte)(this->super_CPhysical).super_CEntity.m_info & 0xf8 | 4);
  this->m_pObjectInfo = CObjectData::ms_aObjectInfo;
  pp_Var11 = (this->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable;
  this->m_nCollisionDamageEffect = '\0';
  this->m_nStoredCollisionDamageEffect = '\0';
  this->ObjectCreatedBy = '\x01';
  (*pp_Var11[5])(this,1);
  CVar5 = (CObjectFlags)((uint)this->m_nObjectFlags & 0xfc000000 | 0x40000);
  this->m_nObjectFlags = CVar5;
  sVar4 = (this->super_CPhysical).super_CEntity.m_nModelIndex;
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  if (((long)sVar4 == -1) || (CModelInfo::ms_modelInfoPtrs[sVar4]->m_pColModel == (CColModel *)0x0))
  {
    this->m_nObjectFlags = CVar5;
  }
  else {
                    /* Begin: lexical_block_3
                       Unresolved local var: CColModel * colModel@[???]
                       Unresolved local var: CAtomicModelInfo * pAtomicModel@[???] */
    CObjectData::SetObjectData((int)sVar4,this);
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    pCVar9 = CModelInfo::ms_modelInfoPtrs[(this->super_CPhysical).super_CEntity.m_nModelIndex];
    pCVar12 = pCVar9->m_pColModel;
    if ((pCVar12->field_0x29 & 1) != 0) {
      CColStore::AddRef((uint)pCVar12->m_level);
      this->m_nObjectFlags = (CObjectFlags)((uint)this->m_nObjectFlags | 0x10000);
      pCVar9 = CModelInfo::ms_modelInfoPtrs[(this->super_CPhysical).super_CEntity.m_nModelIndex];
    }
    uVar7 = (*pCVar9->_vptr_CBaseModelInfo[2])();
                    /* Begin: inline uint32 GetIsAnyTree(CAtomicModelInfo * this)
                       Begin: inline uint32 GetIsTree(CAtomicModelInfo * this) */
                    /* Begin: inline uint32 GetIsPalmTree(CAtomicModelInfo * this) */
    if ((((ulong)uVar7 != 0) &&
        (uVar1 = *(ushort *)((ulong)uVar7 + 0x2c) & 0x7800, (uVar1 == 0x1000) == (uVar1 != 0x800)))
       && ((*(byte *)&(this->super_CPhysical).m_nPhysicalFlags >> 2 & 1) == 0)) {
      fVar13 = (pCVar12->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z;
      (this->super_CPhysical).m_vecCOM.super_RwV3d.z =
           fVar13 + ((pCVar12->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z - fVar13) * 0.2
      ;
      bVar3 = *(byte *)&(this->super_CPhysical).m_nPhysicalFlags;
      goto joined_r0x0063b988;
    }
  }
  bVar3 = *(byte *)&(this->super_CPhysical).m_nPhysicalFlags;
joined_r0x0063b988:
  if ((bVar3 >> 5 & 1) != 0) {
                    /* Begin: lexical_block_4
                       Unresolved local var: CCollisionData * pColData@[???] */
    pCVar12 = CEntity::GetColModel((CEntity *)this);
    if (pCVar12->m_pColData != (CCollisionData *)0x0) {
      pCVar12->m_pColData->m_nNoOfSpheres = 0;
    }
  }
  this->m_nEndOfLifeTime = 0;
  this->ObjectMessage = '\0';
  this->ObjectMessageAmount = 0;
  this->m_colour1 = '\0';
  this->m_colour2 = '\0';
  this->m_fHealth = 1000.0;
  this->m_fOriginalAngle = -1001.0;
  this->m_nParentModelIndex = -1;
  this->m_Garage = -1;
  this->LastDamagedWeaponType = -1;
  this->m_pFire = (CFire *)0x0;
  uVar7 = (uint)(this->super_CPhysical).super_CEntity.m_nModelIndex;
  if (uVar7 == MI_BUOY) {
    (this->super_CPhysical).m_nPhysicalFlags =
         (CPhysicalFlags)((uint)(this->super_CPhysical).m_nPhysicalFlags | 0x8000000);
  }
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  if ((uVar7 != 0xffffffff) &&
     (uVar7 = (*CModelInfo::ms_modelInfoPtrs[(int)uVar7]->_vptr_CBaseModelInfo[5])(),
     (uVar7 & 0xff) == 4)) {
    (this->super_CPhysical).super_CEntity.m_nFlags =
         (CFlags)((ulong)(this->super_CPhysical).super_CEntity.m_nFlags | 0x10000000);
  }
  sVar4 = (this->super_CPhysical).super_CEntity.m_nModelIndex;
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline uint32 GetIsAnyTree(CAtomicModelInfo * this)
                       Begin: inline uint32 GetIsTree(CAtomicModelInfo * this) */
                    /* Begin: inline uint32 GetIsPalmTree(CAtomicModelInfo * this) */
  if (((((int)sVar4 == (uint)MI_TRAFFICLIGHTS_MIAMI) || ((int)sVar4 == (uint)MI_MLAMPPOST)) ||
      ((uVar7 = (uint)sVar4, uVar7 == MI_SINGLESTREETLIGHTS1 ||
       ((((uVar7 == MI_SINGLESTREETLIGHTS2 || (uVar7 == MI_SINGLESTREETLIGHTS3)) ||
         (uVar7 == MI_DOUBLESTREETLIGHTS)) ||
        ((uVar7 = (uint)sVar4, uVar7 == MI_TRAFFICLIGHTS_TWOVERTICAL ||
         (uVar7 == MI_TRAFFICLIGHTS_VEGAS)))))))) ||
     ((uVar7 != 0xffffffff &&
      ((iVar8 = (*CModelInfo::ms_modelInfoPtrs[(int)uVar7]->_vptr_CBaseModelInfo[2])(), iVar8 != 0
       && (uVar7 = (*CModelInfo::ms_modelInfoPtrs
                     [(this->super_CPhysical).super_CEntity.m_nModelIndex]->_vptr_CBaseModelInfo[2])
                             (), uVar1 = *(ushort *)((ulong)uVar7 + 0x2c) & 0x7800,
          (uVar1 == 0x1000) == (uVar1 != 0x800))))))) {
    uVar7 = (uint)this->m_nObjectFlags | 0x100;
  }
  else {
    uVar7 = (uint)this->m_nObjectFlags & 0xfffffeff;
  }
                    /* Begin: inline void SetNeverGoStatic(CPhysical * this, bool bArg) */
  CVar2 = (this->super_CPhysical).m_nPhysicalFlags;
  this->m_remapTxdName = (char *)0x0;
  this->m_pRemapTexture = (RwTexture *)0x0;
  this->m_pControlListNode = (CPtrNodeDoubleLink *)0x0;
  this->m_nObjectFlags = (CObjectFlags)(uVar7 & 0xfffffdff);
  (this->super_CPhysical).super_CEntity.m_areaCode = '\r';
  (this->super_CPhysical).m_nPhysicalFlags = (CPhysicalFlags)((uint)CVar2 & 0xfdffffff);
  sVar4 = (this->super_CPhysical).super_CEntity.m_nModelIndex;
  if (((((int)sVar4 == (uint)MI_SAMSITE) || ((int)sVar4 == (uint)MI_SAMSITE2)) ||
      (uVar7 = (uint)sVar4, uVar7 == MI_TRAINCROSSING)) ||
     (((uVar7 == MI_TRAINCROSSING1 || (uVar7 == MI_MAGNOCRANE)) ||
      ((uVar7 == MI_CRANETROLLEY ||
       (((int)sVar4 == (uint)MI_QUARRYCRANE_ARM ||
        (bVar6 = CGarages::IsModelIndexADoor((int)sVar4),
        CVar10 = CWorld::ms_listObjectsWithControlCode.super_CPtrList.m_pHead, bVar6)))))))) {
                    /* Begin: inline void AddToControlCodeList(CObject * this) */
    CVar10.m_pHead = CPtrNodeDoubleLink::operator_new(0x18);
    (CVar10.m_pHead)->m_pVoid = this;
    this->m_pControlListNode = (CPtrNodeDoubleLink *)CVar10.m_pHead;
                    /* Begin: inline void Add(CPtrNodeDoubleLink * this, CPtrListDoubleLink * list)
                        */
    CVar10.m_pHead[1].m_pVoid = (void *)0x0;
    (CVar10.m_pHead)->m_pNext =
         (CPtrNode *)CWorld::ms_listObjectsWithControlCode.super_CPtrList.m_pHead;
    if (CWorld::ms_listObjectsWithControlCode.super_CPtrList.m_pHead != (CPtrNode *)0x0) {
      *(CPtrNode **)((long)CWorld::ms_listObjectsWithControlCode.super_CPtrList.m_pHead + 0x10) =
           CVar10.m_pHead;
    }
  }
  CWorld::ms_listObjectsWithControlCode.super_CPtrList.m_pHead = (CPtrList)(CPtrList)CVar10.m_pHead;
  this->m_burnTimer = 0;
  this->m_fScale = 1.0;
  this->m_storedCollisionLighting = 'H';
  this->StreamedScriptBrainToLoad = -1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63b87c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x63b87c` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x63b87c` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(unique, 0x10000105, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x63b87c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000115, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x63b888` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1c4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x63b88c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100006a6, 1), (const, 0xf8, 1)` | Bitwise AND |
| 6 | `0x63b88c` | **CAST** | `(unique, 0x100006a6, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 7 | `0x63b890` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Bitwise OR |
| 8 | `0x63b894` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100006a7, 1)` | Store value to memory address |
| 9 | `0x63b894` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x63b894` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x63b894` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x63b894` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x63b894` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x63b894` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x63b894` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x63b894` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x63b894` | **INDIRECT** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x63b894` | **INDIRECT** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x63b894` | **INDIRECT** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x63b894` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x63b894` | **INDIRECT** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x63b894` | **INDIRECT** | `(ram, 0x9862b4, 2)` | `(ram, 0x9862b4, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x63b894` | **INDIRECT** | `(ram, 0x9862b6, 2)` | `(ram, 0x9862b6, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x63b894` | **INDIRECT** | `(ram, 0x9862b8, 2)` | `(ram, 0x9862b8, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x63b894` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x63b894` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x63b894` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(unique, 0x10000135, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x63b894` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000145, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x63b894` | **CAST** | `(unique, 0x100006a7, 1)` | `(unique, 0x59b00, 1)` | Type cast without changing bit representation |
| 30 | `0x63b898` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x100000fd, 8)` | Store value to memory address |
| 31 | `0x63b898` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x63b898` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x63b898` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x63b898` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x63b898` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x63b898` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x63b898` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x63b898` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x63b898` | **INDIRECT** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x63b898` | **INDIRECT** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x63b898` | **INDIRECT** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x63b898` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x63b898` | **INDIRECT** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x63b898` | **INDIRECT** | `(ram, 0x9862b4, 2)` | `(ram, 0x9862b4, 2), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x63b898` | **INDIRECT** | `(ram, 0x9862b6, 2)` | `(ram, 0x9862b6, 2), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x63b898` | **INDIRECT** | `(ram, 0x9862b8, 2)` | `(ram, 0x9862b8, 2), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x63b898` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x63b898` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(const, 0x0, 8), (const, 0xd32f18, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x63b89c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000646, 8)` | Load value from memory address |
| 50 | `0x63b89c` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x63b89c` | **PTRSUB** | `(unique, 0x10000517, 8)` | `(unique, 0x1000015d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x63b89c` | **PTRSUB** | `(unique, 0x1000061a, 8)` | `(unique, 0x10000517, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x63b89c` | **PTRSUB** | `(unique, 0x10000646, 8)` | `(unique, 0x1000061a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x63b8a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000656, 8), (const, 0x0, 1)` | Store value to memory address |
| 55 | `0x63b8a4` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x63b8a4` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x63b8a4` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x63b8a4` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x63b8a4` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x63b8a4` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x63b8a4` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x63b8a4` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x63b8a4` | **INDIRECT** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x63b8a4` | **INDIRECT** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x63b8a4` | **INDIRECT** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x63b8a4` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x63b8a4` | **INDIRECT** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x63b8a4` | **INDIRECT** | `(ram, 0x9862b4, 2)` | `(ram, 0x9862b4, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x63b8a4` | **INDIRECT** | `(ram, 0x9862b6, 2)` | `(ram, 0x9862b6, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x63b8a4` | **INDIRECT** | `(ram, 0x9862b8, 2)` | `(ram, 0x9862b8, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x63b8a4` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x63b8a4` | **PTRSUB** | `(unique, 0x10000656, 8)` | `(register, 0x4000, 8), (const, 0x1a8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x63b8a4` | **PTRSUB** | `(unique, 0x1000065e, 8)` | `(register, 0x4000, 8), (const, 0x1a9, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x63b8a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000065e, 8), (const, 0x0, 1)` | Store value to memory address |
| 75 | `0x63b8a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 76 | `0x63b8a8` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x63b8a8` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x63b8a8` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x63b8a8` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x63b8a8` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x63b8a8` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x63b8a8` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x63b8a8` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x63b8a8` | **INDIRECT** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x63b8a8` | **INDIRECT** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x63b8a8` | **INDIRECT** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x63b8a8` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x63b8a8` | **INDIRECT** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x63b8a8` | **INDIRECT** | `(ram, 0x9862b4, 2)` | `(ram, 0x9862b4, 2), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x63b8a8` | **INDIRECT** | `(ram, 0x9862b6, 2)` | `(ram, 0x9862b6, 2), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x63b8a8` | **INDIRECT** | `(ram, 0x9862b8, 2)` | `(ram, 0x9862b8, 2), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x63b8a8` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x63b8a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1a0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x63b8ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 95 | `0x63b8ac` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x63b8b4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x1, 8)` | Indirect (virtual/computed) function call |
| 97 | `0x63b8b4` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x63b8b4` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x63b8b4` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x63b8b4` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x63b8b4` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x63b8b4` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x63b8b4` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x63b8b4` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x63b8b4` | **INDIRECT** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x63b8b4` | **INDIRECT** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x63b8b4` | **INDIRECT** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x63b8b4` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x63b8b4` | **INDIRECT** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x63b8b4` | **INDIRECT** | `(ram, 0x9862b4, 2)` | `(ram, 0x9862b4, 2), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x63b8b4` | **INDIRECT** | `(ram, 0x9862b6, 2)` | `(ram, 0x9862b6, 2), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x63b8b4` | **INDIRECT** | `(ram, 0x9862b8, 2)` | `(ram, 0x9862b8, 2), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x63b8b4` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x63b8b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 115 | `0x63b8b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x63b8bc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x100006a8, 4), (const, 0xfc000000, 4)` | Bitwise AND |
| 117 | `0x63b8bc` | **CAST** | `(unique, 0x100006a8, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 118 | `0x63b8c0` | **INT_OR** | `(unique, 0x100006ac, 4)` | `(unique, 0x24300, 4), (const, 0x40000, 4)` | Bitwise OR |
| 119 | `0x63b8c0` | **CAST** | `(unique, 0x59b00, 4)` | `(unique, 0x100006ac, 4)` | Type cast without changing bit representation |
| 120 | `0x63b8c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 121 | `0x63b8c4` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x63b8c4` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x63b8c4` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x63b8c4` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x63b8c4` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x63b8c4` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x63b8c4` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x63b8c4` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x63b8c4` | **INDIRECT** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x63b8c4` | **INDIRECT** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x63b8c4` | **INDIRECT** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x63b8c4` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x63b8c4` | **INDIRECT** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x63b8c4` | **INDIRECT** | `(ram, 0x9862b4, 2)` | `(ram, 0x9862b4, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x63b8c4` | **INDIRECT** | `(ram, 0x9862b6, 2)` | `(ram, 0x9862b6, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x63b8c4` | **INDIRECT** | `(ram, 0x9862b8, 2)` | `(ram, 0x9862b8, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x63b8c4` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x63b8c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x63b8c8` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 140 | `0x63b8c8` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 141 | `0x63b8c8` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x63b8c8` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(unique, 0x10000185, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x63b8c8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000195, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x63b8cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0xffffffffffffffff, 8)` | Integer equality comparison (==) |
| 145 | `0x63b8d0` | **CBRANCH** | `` | `(ram, 0x63b980, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 146 | `0x63b8dc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 147 | `0x63b8dc` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x63b8dc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000cd, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x63b8e0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 150 | `0x63b8e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x63b8e4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 152 | `0x63b8e4` | **CBRANCH** | `` | `(ram, 0x63b980, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 153 | `0x63b8ec` | **CALL** | `` | `(ram, 0x31ba10, 8), (register, 0x4000, 4), (register, 0x4000, 8)` | Direct function call |
| 154 | `0x63b8ec` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 155 | `0x63b8ec` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x63b8ec` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x63b8ec` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x63b8ec` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x63b8ec` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x63b8ec` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x63b8ec` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x63b8ec` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x63b8ec` | **INDIRECT** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x63b8ec` | **INDIRECT** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x63b8ec` | **INDIRECT** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x63b8ec` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x63b8ec` | **INDIRECT** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x63b8ec` | **INDIRECT** | `(ram, 0x9862b4, 2)` | `(ram, 0x9862b4, 2), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x63b8ec` | **INDIRECT** | `(ram, 0x9862b6, 2)` | `(ram, 0x9862b6, 2), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x63b8ec` | **INDIRECT** | `(ram, 0x9862b8, 2)` | `(ram, 0x9862b8, 2), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x63b8ec` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x63b8f0` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 173 | `0x63b8f0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 174 | `0x63b8f0` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x63b8f0` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(unique, 0x100001b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x63b8f0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001c5, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x63b8f4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 178 | `0x63b8f4` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x63b8f4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000d5, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 180 | `0x63b8f8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 181 | `0x63b8f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x63b8fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 183 | `0x63b8fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x63b900` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000b6, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 185 | `0x63b900` | **CBRANCH** | `` | `(ram, 0x63b920, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 186 | `0x63b900` | **INT_AND** | `(unique, 0x100000b6, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 187 | `0x63b904` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 188 | `0x63b904` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x63b908` | **CALL** | `` | `(ram, 0x32de90, 8), (register, 0x4000, 4)` | Direct function call |
| 190 | `0x63b908` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 191 | `0x63b908` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x63b908` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x63b908` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x63b908` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x63b908` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x63b908` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x63b908` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x63b908` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x63b908` | **INDIRECT** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x63b908` | **INDIRECT** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x63b908` | **INDIRECT** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x63b908` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x63b908` | **INDIRECT** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x63b908` | **INDIRECT** | `(ram, 0x9862b4, 2)` | `(ram, 0x9862b4, 2), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x63b908` | **INDIRECT** | `(ram, 0x9862b6, 2)` | `(ram, 0x9862b6, 2), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x63b908` | **INDIRECT** | `(ram, 0x9862b8, 2)` | `(ram, 0x9862b8, 2), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x63b908` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x63b90c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 209 | `0x63b90c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x63b910` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x100006b0, 4), (const, 0x10000, 4)` | Bitwise OR |
| 211 | `0x63b910` | **CAST** | `(unique, 0x100006b0, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 212 | `0x63b914` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100006b4, 4)` | Store value to memory address |
| 213 | `0x63b914` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x63b914` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x63b914` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x63b914` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x63b914` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x63b914` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x63b914` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x63b914` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x63b914` | **INDIRECT** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x63b914` | **INDIRECT** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x63b914` | **INDIRECT** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x63b914` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x63b914` | **INDIRECT** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x63b914` | **INDIRECT** | `(ram, 0x9862b4, 2)` | `(ram, 0x9862b4, 2), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x63b914` | **INDIRECT** | `(ram, 0x9862b6, 2)` | `(ram, 0x9862b6, 2), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x63b914` | **INDIRECT** | `(ram, 0x9862b8, 2)` | `(ram, 0x9862b8, 2), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x63b914` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x63b914` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x63b914` | **CAST** | `(unique, 0x100006b4, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 232 | `0x63b918` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 233 | `0x63b918` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 234 | `0x63b918` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x63b918` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(unique, 0x100001fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x63b918` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000020d, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x63b91c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 238 | `0x63b91c` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x63b91c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000dd, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 240 | `0x63b920` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000053f, 8)` | Load value from memory address |
| 241 | `0x63b920` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x63b920` | **MULTIEQUAL** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (ram, 0x9861c4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x63b920` | **MULTIEQUAL** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (ram, 0x9861c6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x63b920` | **MULTIEQUAL** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (ram, 0x9861c8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x63b920` | **MULTIEQUAL** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (ram, 0x9861d2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x63b920` | **MULTIEQUAL** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (ram, 0x9861d4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x63b920` | **MULTIEQUAL** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (ram, 0x9861d6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x63b920` | **MULTIEQUAL** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (ram, 0x9861d8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x63b920` | **MULTIEQUAL** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (ram, 0x98624a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x63b920` | **MULTIEQUAL** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (ram, 0x986260, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x63b920` | **MULTIEQUAL** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (ram, 0x9862ac, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x63b920` | **MULTIEQUAL** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (ram, 0x9862ae, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x63b920` | **MULTIEQUAL** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (ram, 0x9862b0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x63b920` | **MULTIEQUAL** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (ram, 0x9862b2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x63b920` | **MULTIEQUAL** | `(ram, 0x9862b4, 2)` | `(ram, 0x9862b4, 2), (ram, 0x9862b4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x63b920` | **MULTIEQUAL** | `(ram, 0x9862b6, 2)` | `(ram, 0x9862b6, 2), (ram, 0x9862b6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x63b920` | **MULTIEQUAL** | `(ram, 0x9862b8, 2)` | `(ram, 0x9862b8, 2), (ram, 0x9862b8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x63b920` | **MULTIEQUAL** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (ram, 0xd18348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x63b920` | **PTRSUB** | `(unique, 0x1000053f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x63b924` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 261 | `0x63b924` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 262 | `0x63b928` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 263 | `0x63b928` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 264 | `0x63b928` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x63b928` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x63b928` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x63b928` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x63b928` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x63b928` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x63b928` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x63b928` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x63b928` | **INDIRECT** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x63b928` | **INDIRECT** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x63b928` | **INDIRECT** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x63b928` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x63b928` | **INDIRECT** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x63b928` | **INDIRECT** | `(ram, 0x9862b4, 2)` | `(ram, 0x9862b4, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x63b928` | **INDIRECT** | `(ram, 0x9862b6, 2)` | `(ram, 0x9862b6, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x63b928` | **INDIRECT** | `(ram, 0x9862b8, 2)` | `(ram, 0x9862b8, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x63b928` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x63b92c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 282 | `0x63b92c` | **CBRANCH** | `` | `(ram, 0x63b984, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 283 | `0x63b930` | **INT_ADD** | `(unique, 0x100006b8, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Integer addition |
| 284 | `0x63b930` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 285 | `0x63b930` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100006b8, 8)` | Type cast without changing bit representation |
| 286 | `0x63b934` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0x7800, 2)` | Bitwise AND |
| 287 | `0x63b938` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 2), (const, 0x800, 2)` | Integer inequality comparison (!=) |
| 288 | `0x63b940` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 2), (const, 0x1000, 2)` | Integer equality comparison (==) |
| 289 | `0x63b948` | **INT_EQUAL** | `(unique, 0x100000b7, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Integer equality comparison (==) |
| 290 | `0x63b94c` | **CBRANCH** | `` | `(ram, 0x63b984, 1), (unique, 0x100000b7, 1)` | Conditional branch based on boolean condition |
| 291 | `0x63b950` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100006c0, 8)` | Load value from memory address |
| 292 | `0x63b950` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x63b950` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000022d, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x63b950` | **CAST** | `(unique, 0x100006c0, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 295 | `0x63b954` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000ba, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 296 | `0x63b954` | **CBRANCH** | `` | `(ram, 0x63b984, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 297 | `0x63b954` | **INT_RIGHT** | `(unique, 0x100000b9, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 298 | `0x63b954` | **INT_AND** | `(unique, 0x100000ba, 1)` | `(unique, 0x100000b9, 1), (const, 0x1, 1)` | Bitwise AND |
| 299 | `0x63b958` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 300 | `0x63b958` | **PTRSUB** | `(unique, 0x10000547, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x63b958` | **PTRSUB** | `(unique, 0x10000557, 8)` | `(unique, 0x10000547, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x63b958` | **PTRSUB** | `(unique, 0x10000567, 8)` | `(unique, 0x10000557, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x63b958` | **PTRSUB** | `(unique, 0x10000577, 8)` | `(unique, 0x10000567, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x63b958` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000577, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x63b95c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 306 | `0x63b95c` | **PTRSUB** | `(unique, 0x1000058f, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x63b95c` | **PTRSUB** | `(unique, 0x1000059f, 8)` | `(unique, 0x1000058f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x63b95c` | **PTRSUB** | `(unique, 0x100005af, 8)` | `(unique, 0x1000059f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x63b95c` | **PTRSUB** | `(unique, 0x100005bf, 8)` | `(unique, 0x100005af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x63b95c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005bf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x63b968` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 312 | `0x63b96c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 313 | `0x63b96c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 314 | `0x63b970` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 315 | `0x63b970` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x63b970` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x63b970` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x63b970` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x63b970` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x63b970` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x63b970` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x63b970` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x63b970` | **INDIRECT** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x63b970` | **INDIRECT** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x63b970` | **INDIRECT** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x63b970` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x63b970` | **INDIRECT** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x63b970` | **INDIRECT** | `(ram, 0x9862b4, 2)` | `(ram, 0x9862b4, 2), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x63b970` | **INDIRECT** | `(ram, 0x9862b6, 2)` | `(ram, 0x9862b6, 2), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x63b970` | **INDIRECT** | `(ram, 0x9862b8, 2)` | `(ram, 0x9862b8, 2), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x63b970` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x63b970` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x63b970` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(unique, 0x10000245, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x63b970` | **PTRSUB** | `(unique, 0x10000265, 8)` | `(unique, 0x10000255, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x63b970` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000265, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x63b974` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100006d0, 8)` | Load value from memory address |
| 337 | `0x63b974` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x63b974` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000027d, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x63b974` | **CAST** | `(unique, 0x100006d0, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 340 | `0x63b980` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 341 | `0x63b980` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x63b980` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x63b980` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x63b980` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x63b980` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x63b980` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x63b980` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x63b980` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x63b980` | **INDIRECT** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x63b980` | **INDIRECT** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x63b980` | **INDIRECT** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x63b980` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x63b980` | **INDIRECT** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x63b980` | **INDIRECT** | `(ram, 0x9862b4, 2)` | `(ram, 0x9862b4, 2), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x63b980` | **INDIRECT** | `(ram, 0x9862b6, 2)` | `(ram, 0x9862b6, 2), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x63b980` | **INDIRECT** | `(ram, 0x9862b8, 2)` | `(ram, 0x9862b8, 2), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x63b980` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x63b980` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x63b984` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100006c8, 8)` | Load value from memory address |
| 360 | `0x63b984` | **MULTIEQUAL** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (ram, 0x9861c4, 2), (ram, 0x9861c4, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x63b984` | **MULTIEQUAL** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (ram, 0x9861c6, 2), (ram, 0x9861c6, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x63b984` | **MULTIEQUAL** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (ram, 0x9861c8, 2), (ram, 0x9861c8, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x63b984` | **MULTIEQUAL** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (ram, 0x9861d2, 2), (ram, 0x9861d2, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x63b984` | **MULTIEQUAL** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (ram, 0x9861d4, 2), (ram, 0x9861d4, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x63b984` | **MULTIEQUAL** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (ram, 0x9861d6, 2), (ram, 0x9861d6, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x63b984` | **MULTIEQUAL** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (ram, 0x9861d8, 2), (ram, 0x9861d8, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x63b984` | **MULTIEQUAL** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (ram, 0x98624a, 2), (ram, 0x98624a, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x63b984` | **MULTIEQUAL** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (ram, 0x986260, 2), (ram, 0x986260, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x63b984` | **MULTIEQUAL** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (ram, 0x9862ac, 2), (ram, 0x9862ac, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x63b984` | **MULTIEQUAL** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (ram, 0x9862ae, 2), (ram, 0x9862ae, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x63b984` | **MULTIEQUAL** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (ram, 0x9862b0, 2), (ram, 0x9862b0, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x63b984` | **MULTIEQUAL** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (ram, 0x9862b2, 2), (ram, 0x9862b2, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x63b984` | **MULTIEQUAL** | `(ram, 0x9862b4, 2)` | `(ram, 0x9862b4, 2), (ram, 0x9862b4, 2), (ram, 0x9862b4, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x63b984` | **MULTIEQUAL** | `(ram, 0x9862b6, 2)` | `(ram, 0x9862b6, 2), (ram, 0x9862b6, 2), (ram, 0x9862b6, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x63b984` | **MULTIEQUAL** | `(ram, 0x9862b8, 2)` | `(ram, 0x9862b8, 2), (ram, 0x9862b8, 2), (ram, 0x9862b8, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x63b984` | **MULTIEQUAL** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (ram, 0xd18348, 8), (ram, 0xd18348, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x63b984` | **PTRSUB** | `(unique, 0x1000029d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x63b984` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000029d, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x63b984` | **CAST** | `(unique, 0x100006c8, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 380 | `0x63b988` | **INT_NOTEQUAL** | `(unique, 0x100005ef, 1)` | `(unique, 0x10000618, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 381 | `0x63b988` | **CBRANCH** | `` | `(ram, 0x63b9a0, 1), (unique, 0x100005ef, 1)` | Conditional branch based on boolean condition |
| 382 | `0x63b988` | **INT_RIGHT** | `(unique, 0x10000619, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 383 | `0x63b988` | **INT_AND** | `(unique, 0x10000618, 1)` | `(unique, 0x10000619, 1), (const, 0x1, 1)` | Bitwise AND |
| 384 | `0x63b988` | **MULTIEQUAL** | `(unique, 0x100005f0, 2)` | `(ram, 0x9861c4, 2), (ram, 0x9861c4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x63b988` | **MULTIEQUAL** | `(unique, 0x100005f2, 2)` | `(ram, 0x9861c6, 2), (ram, 0x9861c6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x63b988` | **MULTIEQUAL** | `(unique, 0x100005f4, 2)` | `(ram, 0x9861c8, 2), (ram, 0x9861c8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x63b988` | **MULTIEQUAL** | `(unique, 0x100005f6, 2)` | `(ram, 0x9861d2, 2), (ram, 0x9861d2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x63b988` | **MULTIEQUAL** | `(unique, 0x100005f8, 2)` | `(ram, 0x9861d4, 2), (ram, 0x9861d4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x63b988` | **MULTIEQUAL** | `(unique, 0x100005fa, 2)` | `(ram, 0x9861d6, 2), (ram, 0x9861d6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x63b988` | **MULTIEQUAL** | `(unique, 0x100005fc, 2)` | `(ram, 0x9861d8, 2), (ram, 0x9861d8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x63b988` | **MULTIEQUAL** | `(unique, 0x100005fe, 2)` | `(ram, 0x98624a, 2), (ram, 0x98624a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x63b988` | **MULTIEQUAL** | `(unique, 0x10000600, 2)` | `(ram, 0x986260, 2), (ram, 0x986260, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x63b988` | **MULTIEQUAL** | `(unique, 0x10000602, 2)` | `(ram, 0x9862ac, 2), (ram, 0x9862ac, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x63b988` | **MULTIEQUAL** | `(unique, 0x10000604, 2)` | `(ram, 0x9862ae, 2), (ram, 0x9862ae, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x63b988` | **MULTIEQUAL** | `(unique, 0x10000606, 2)` | `(ram, 0x9862b0, 2), (ram, 0x9862b0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x63b988` | **MULTIEQUAL** | `(unique, 0x10000608, 2)` | `(ram, 0x9862b2, 2), (ram, 0x9862b2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x63b988` | **MULTIEQUAL** | `(unique, 0x1000060a, 2)` | `(ram, 0x9862b4, 2), (ram, 0x9862b4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x63b988` | **MULTIEQUAL** | `(unique, 0x1000060c, 2)` | `(ram, 0x9862b6, 2), (ram, 0x9862b6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x63b988` | **MULTIEQUAL** | `(unique, 0x1000060e, 2)` | `(ram, 0x9862b8, 2), (ram, 0x9862b8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x63b988` | **MULTIEQUAL** | `(unique, 0x10000610, 8)` | `(ram, 0xd18348, 8), (ram, 0xd18348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x63b988` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x63b990` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x100006d8, 8)` | Direct function call |
| 403 | `0x63b990` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(unique, 0x100005f0, 2), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x63b990` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(unique, 0x100005f2, 2), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x63b990` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(unique, 0x100005f4, 2), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x63b990` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(unique, 0x100005f6, 2), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x63b990` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(unique, 0x100005f8, 2), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x63b990` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(unique, 0x100005fa, 2), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x63b990` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(unique, 0x100005fc, 2), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x63b990` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(unique, 0x100005fe, 2), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x63b990` | **INDIRECT** | `(ram, 0x986260, 2)` | `(unique, 0x10000600, 2), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x63b990` | **INDIRECT** | `(ram, 0x9862ac, 2)` | `(unique, 0x10000602, 2), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x63b990` | **INDIRECT** | `(ram, 0x9862ae, 2)` | `(unique, 0x10000604, 2), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x63b990` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(unique, 0x10000606, 2), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x63b990` | **INDIRECT** | `(ram, 0x9862b2, 2)` | `(unique, 0x10000608, 2), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x63b990` | **INDIRECT** | `(ram, 0x9862b4, 2)` | `(unique, 0x1000060a, 2), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x63b990` | **INDIRECT** | `(ram, 0x9862b6, 2)` | `(unique, 0x1000060c, 2), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x63b990` | **INDIRECT** | `(ram, 0x9862b8, 2)` | `(unique, 0x1000060e, 2), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x63b990` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(unique, 0x10000610, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x63b990` | **CAST** | `(unique, 0x100006d8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 421 | `0x63b994` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 422 | `0x63b994` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x63b998` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 424 | `0x63b998` | **CBRANCH** | `` | `(ram, 0x63b9a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 425 | `0x63b99c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002bd, 8), (const, 0x0, 2)` | Store value to memory address |
| 426 | `0x63b99c` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x63b99c` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x63b99c` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x63b99c` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x63b99c` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x63b99c` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x63b99c` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x63b99c` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x63b99c` | **INDIRECT** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x63b99c` | **INDIRECT** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x63b99c` | **INDIRECT** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x63b99c` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x63b99c` | **INDIRECT** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x63b99c` | **INDIRECT** | `(ram, 0x9862b4, 2)` | `(ram, 0x9862b4, 2), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x63b99c` | **INDIRECT** | `(ram, 0x9862b6, 2)` | `(ram, 0x9862b6, 2), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x63b99c` | **INDIRECT** | `(ram, 0x9862b8, 2)` | `(ram, 0x9862b8, 2), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x63b99c` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x63b99c` | **PTRSUB** | `(unique, 0x100002bd, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x63b9a0` | **MULTIEQUAL** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (ram, 0x9861c4, 2), (unique, 0x100005f0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x63b9a0` | **MULTIEQUAL** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (ram, 0x9861c6, 2), (unique, 0x100005f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x63b9a0` | **MULTIEQUAL** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (ram, 0x9861c8, 2), (unique, 0x100005f4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x63b9a0` | **MULTIEQUAL** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (ram, 0x9861d2, 2), (unique, 0x100005f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x63b9a0` | **MULTIEQUAL** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (ram, 0x9861d4, 2), (unique, 0x100005f8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x63b9a0` | **MULTIEQUAL** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (ram, 0x9861d6, 2), (unique, 0x100005fa, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x63b9a0` | **MULTIEQUAL** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (ram, 0x9861d8, 2), (unique, 0x100005fc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x63b9a0` | **MULTIEQUAL** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (ram, 0x98624a, 2), (unique, 0x100005fe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x63b9a0` | **MULTIEQUAL** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (ram, 0x986260, 2), (unique, 0x10000600, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x63b9a0` | **MULTIEQUAL** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (ram, 0x9862ac, 2), (unique, 0x10000602, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x63b9a0` | **MULTIEQUAL** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (ram, 0x9862ae, 2), (unique, 0x10000604, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x63b9a0` | **MULTIEQUAL** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (ram, 0x9862b0, 2), (unique, 0x10000606, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x63b9a0` | **MULTIEQUAL** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (ram, 0x9862b2, 2), (unique, 0x10000608, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x63b9a0` | **MULTIEQUAL** | `(ram, 0x9862b4, 2)` | `(ram, 0x9862b4, 2), (ram, 0x9862b4, 2), (unique, 0x1000060a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x63b9a0` | **MULTIEQUAL** | `(ram, 0x9862b6, 2)` | `(ram, 0x9862b6, 2), (ram, 0x9862b6, 2), (unique, 0x1000060c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x63b9a0` | **MULTIEQUAL** | `(ram, 0x9862b8, 2)` | `(ram, 0x9862b8, 2), (ram, 0x9862b8, 2), (unique, 0x1000060e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x63b9a0` | **MULTIEQUAL** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (ram, 0xd18348, 8), (unique, 0x10000610, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x63b9b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 462 | `0x63b9b0` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x63b9b0` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x63b9b0` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x63b9b0` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x63b9b0` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x63b9b0` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x63b9b0` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x63b9b0` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x63b9b0` | **INDIRECT** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x63b9b0` | **INDIRECT** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x63b9b0` | **INDIRECT** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x63b9b0` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x63b9b0` | **INDIRECT** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x63b9b0` | **INDIRECT** | `(ram, 0x9862b4, 2)` | `(ram, 0x9862b4, 2), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x63b9b0` | **INDIRECT** | `(ram, 0x9862b6, 2)` | `(ram, 0x9862b6, 2), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x63b9b0` | **INDIRECT** | `(ram, 0x9862b8, 2)` | `(ram, 0x9862b8, 2), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x63b9b0` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x63b9b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1b4, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x63b9b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 481 | `0x63b9b4` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x63b9b4` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x63b9b4` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x63b9b4` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x63b9b4` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x63b9b4` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x63b9b4` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x63b9b4` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x63b9b4` | **INDIRECT** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x63b9b4` | **INDIRECT** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x63b9b4` | **INDIRECT** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x63b9b4` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x63b9b4` | **INDIRECT** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x63b9b4` | **INDIRECT** | `(ram, 0x9862b4, 2)` | `(ram, 0x9862b4, 2), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x63b9b4` | **INDIRECT** | `(ram, 0x9862b6, 2)` | `(ram, 0x9862b6, 2), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x63b9b4` | **INDIRECT** | `(ram, 0x9862b8, 2)` | `(ram, 0x9862b8, 2), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x63b9b4` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x63b9b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1a1, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x63b9b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 500 | `0x63b9b8` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x63b9b8` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x63b9b8` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x63b9b8` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x63b9b8` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x63b9b8` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x63b9b8` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x63b9b8` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x63b9b8` | **INDIRECT** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x63b9b8` | **INDIRECT** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x63b9b8` | **INDIRECT** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x63b9b8` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x63b9b8` | **INDIRECT** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x63b9b8` | **INDIRECT** | `(ram, 0x9862b4, 2)` | `(ram, 0x9862b4, 2), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x63b9b8` | **INDIRECT** | `(ram, 0x9862b6, 2)` | `(ram, 0x9862b6, 2), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x63b9b8` | **INDIRECT** | `(ram, 0x9862b8, 2)` | `(ram, 0x9862b8, 2), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x63b9b8` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x63b9b8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1a2, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x63b9bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000666, 8), (const, 0x0, 1)` | Store value to memory address |
| 519 | `0x63b9bc` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x63b9bc` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x63b9bc` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x63b9bc` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x63b9bc` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x63b9bc` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x63b9bc` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x63b9bc` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x63b9bc` | **INDIRECT** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x63b9bc` | **INDIRECT** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x63b9bc` | **INDIRECT** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x63b9bc` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x63b9bc` | **INDIRECT** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x63b9bc` | **INDIRECT** | `(ram, 0x9862b4, 2)` | `(ram, 0x9862b4, 2), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x63b9bc` | **INDIRECT** | `(ram, 0x9862b6, 2)` | `(ram, 0x9862b6, 2), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x63b9bc` | **INDIRECT** | `(ram, 0x9862b8, 2)` | `(ram, 0x9862b8, 2), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x63b9bc` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x63b9bc` | **PTRSUB** | `(unique, 0x10000666, 8)` | `(register, 0x4000, 8), (const, 0x1b0, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x63b9bc` | **PTRSUB** | `(unique, 0x1000066e, 8)` | `(register, 0x4000, 8), (const, 0x1b1, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x63b9bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000066e, 8), (const, 0x0, 1)` | Store value to memory address |
| 539 | `0x63b9c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000676, 8), (const, 0x447a0000, 4)` | Store value to memory address |
| 540 | `0x63b9c0` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x63b9c0` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x63b9c0` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x63b9c0` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x63b9c0` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x63b9c0` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x63b9c0` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x63b9c0` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x63b9c0` | **INDIRECT** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x63b9c0` | **INDIRECT** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x63b9c0` | **INDIRECT** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x63b9c0` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x63b9c0` | **INDIRECT** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x63b9c0` | **INDIRECT** | `(ram, 0x9862b4, 2)` | `(ram, 0x9862b4, 2), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x63b9c0` | **INDIRECT** | `(ram, 0x9862b6, 2)` | `(ram, 0x9862b6, 2), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x63b9c0` | **INDIRECT** | `(ram, 0x9862b8, 2)` | `(ram, 0x9862b8, 2), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x63b9c0` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x63b9c0` | **PTRSUB** | `(unique, 0x10000676, 8)` | `(register, 0x4000, 8), (const, 0x1b8, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x63b9c0` | **PTRSUB** | `(unique, 0x1000067e, 8)` | `(register, 0x4000, 8), (const, 0x1bc, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x63b9c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000067e, 8), (const, 0xc47a4000, 4)` | Store value to memory address |
| 560 | `0x63b9c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 561 | `0x63b9c4` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x63b9c4` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x63b9c4` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x63b9c4` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x63b9c4` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x63b9c4` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x63b9c4` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x63b9c4` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x63b9c4` | **INDIRECT** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x63b9c4` | **INDIRECT** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x63b9c4` | **INDIRECT** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x63b9c4` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x63b9c4` | **INDIRECT** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x63b9c4` | **INDIRECT** | `(ram, 0x9862b4, 2)` | `(ram, 0x9862b4, 2), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x63b9c4` | **INDIRECT** | `(ram, 0x9862b6, 2)` | `(ram, 0x9862b6, 2), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x63b9c4` | **INDIRECT** | `(ram, 0x9862b8, 2)` | `(ram, 0x9862b8, 2), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x63b9c4` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x63b9c4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1ae, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x63b9d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1cc, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x63b9d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 581 | `0x63b9d8` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x63b9d8` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x63b9d8` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x63b9d8` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x63b9d8` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x63b9d8` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x63b9d8` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x63b9d8` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x63b9d8` | **INDIRECT** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x63b9d8` | **INDIRECT** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x63b9d8` | **INDIRECT** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x63b9d8` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x63b9d8` | **INDIRECT** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x63b9d8` | **INDIRECT** | `(ram, 0x9862b4, 2)` | `(ram, 0x9862b4, 2), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x63b9d8` | **INDIRECT** | `(ram, 0x9862b6, 2)` | `(ram, 0x9862b6, 2), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x63b9d8` | **INDIRECT** | `(ram, 0x9862b8, 2)` | `(ram, 0x9862b8, 2), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x63b9d8` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x63b9d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1ab, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x63b9dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 600 | `0x63b9dc` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x63b9dc` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x63b9dc` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x63b9dc` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x63b9dc` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x63b9dc` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x63b9dc` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x63b9dc` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x63b9dc` | **INDIRECT** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x63b9dc` | **INDIRECT** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x63b9dc` | **INDIRECT** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x63b9dc` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x63b9dc` | **INDIRECT** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x63b9dc` | **INDIRECT** | `(ram, 0x9862b4, 2)` | `(ram, 0x9862b4, 2), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x63b9dc` | **INDIRECT** | `(ram, 0x9862b6, 2)` | `(ram, 0x9862b6, 2), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x63b9dc` | **INDIRECT** | `(ram, 0x9862b8, 2)` | `(ram, 0x9862b8, 2), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x63b9dc` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x63b9dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1ac, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x63b9e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 619 | `0x63b9e0` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x63b9e0` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x63b9e0` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x63b9e0` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x63b9e0` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x63b9e0` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x63b9e0` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x63b9e0` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x63b9e0` | **INDIRECT** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x63b9e0` | **INDIRECT** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x63b9e0` | **INDIRECT** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x63b9e0` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x63b9e0` | **INDIRECT** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x63b9e0` | **INDIRECT** | `(ram, 0x9862b4, 2)` | `(ram, 0x9862b4, 2), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x63b9e0` | **INDIRECT** | `(ram, 0x9862b6, 2)` | `(ram, 0x9862b6, 2), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x63b9e0` | **INDIRECT** | `(ram, 0x9862b8, 2)` | `(ram, 0x9862b8, 2), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x63b9e0` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x63b9e4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 637 | `0x63b9e4` | **PTRSUB** | `(unique, 0x1000030d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 638 | `0x63b9e4` | **PTRSUB** | `(unique, 0x1000031d, 8)` | `(unique, 0x1000030d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x63b9e4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000031d, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 640 | `0x63b9ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 641 | `0x63b9ec` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 642 | `0x63b9ec` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x98624a, 2)` | Zero-extend integer to a larger bit-width |
| 643 | `0x63b9f0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x100006e0, 4)` | Sign-extend integer to a larger bit-width |
| 644 | `0x63b9f0` | **CAST** | `(unique, 0x100006e0, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 645 | `0x63b9f4` | **CBRANCH** | `` | `(ram, 0x63ba04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 646 | `0x63b9f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 647 | `0x63b9f8` | **PTRSUB** | `(unique, 0x10000335, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 648 | `0x63b9f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000335, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 649 | `0x63b9fc` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x100006e4, 4), (const, 0x8000000, 4)` | Bitwise OR |
| 650 | `0x63b9fc` | **CAST** | `(unique, 0x100006e4, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 651 | `0x63ba00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100006e8, 4)` | Store value to memory address |
| 652 | `0x63ba00` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x63ba00` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x63ba00` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x63ba00` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x63ba00` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x63ba00` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x63ba00` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x63ba00` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x63ba00` | **INDIRECT** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x63ba00` | **INDIRECT** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x63ba00` | **INDIRECT** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x63ba00` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x63ba00` | **INDIRECT** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x63ba00` | **INDIRECT** | `(ram, 0x9862b4, 2)` | `(ram, 0x9862b4, 2), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x63ba00` | **INDIRECT** | `(ram, 0x9862b6, 2)` | `(ram, 0x9862b6, 2), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x63ba00` | **INDIRECT** | `(ram, 0x9862b8, 2)` | `(ram, 0x9862b8, 2), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x63ba00` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x63ba00` | **PTRSUB** | `(unique, 0x1000034d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x63ba00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000034d, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 671 | `0x63ba00` | **CAST** | `(unique, 0x100006e8, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 672 | `0x63ba04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 673 | `0x63ba04` | **MULTIEQUAL** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (ram, 0x9861c4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x63ba04` | **MULTIEQUAL** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (ram, 0x9861c6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x63ba04` | **MULTIEQUAL** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (ram, 0x9861c8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x63ba04` | **MULTIEQUAL** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (ram, 0x9861d2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x63ba04` | **MULTIEQUAL** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (ram, 0x9861d4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x63ba04` | **MULTIEQUAL** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (ram, 0x9861d6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x63ba04` | **MULTIEQUAL** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (ram, 0x9861d8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x63ba04` | **MULTIEQUAL** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (ram, 0x98624a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x63ba04` | **MULTIEQUAL** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (ram, 0x986260, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x63ba04` | **MULTIEQUAL** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (ram, 0x9862ac, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 683 | `0x63ba04` | **MULTIEQUAL** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (ram, 0x9862ae, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x63ba04` | **MULTIEQUAL** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (ram, 0x9862b0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x63ba04` | **MULTIEQUAL** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (ram, 0x9862b2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 686 | `0x63ba04` | **MULTIEQUAL** | `(ram, 0x9862b4, 2)` | `(ram, 0x9862b4, 2), (ram, 0x9862b4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x63ba04` | **MULTIEQUAL** | `(ram, 0x9862b6, 2)` | `(ram, 0x9862b6, 2), (ram, 0x9862b6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 688 | `0x63ba04` | **MULTIEQUAL** | `(ram, 0x9862b8, 2)` | `(ram, 0x9862b8, 2), (ram, 0x9862b8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x63ba04` | **MULTIEQUAL** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (ram, 0xd18348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x63ba08` | **CBRANCH** | `` | `(ram, 0x63ba3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 691 | `0x63ba14` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 692 | `0x63ba14` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 693 | `0x63ba14` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000e5, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 694 | `0x63ba18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005d7, 8)` | Load value from memory address |
| 695 | `0x63ba18` | **PTRSUB** | `(unique, 0x100005d7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 696 | `0x63ba1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 697 | `0x63ba1c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 698 | `0x63ba20` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 699 | `0x63ba20` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x63ba20` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x63ba20` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x63ba20` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x63ba20` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x63ba20` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x63ba20` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x63ba20` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x63ba20` | **INDIRECT** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x63ba20` | **INDIRECT** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x63ba20` | **INDIRECT** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x63ba20` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x63ba20` | **INDIRECT** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x63ba20` | **INDIRECT** | `(ram, 0x9862b4, 2)` | `(ram, 0x9862b4, 2), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x63ba20` | **INDIRECT** | `(ram, 0x9862b6, 2)` | `(ram, 0x9862b6, 2), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x63ba20` | **INDIRECT** | `(ram, 0x9862b8, 2)` | `(ram, 0x9862b8, 2), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x63ba20` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x63ba24` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 717 | `0x63ba28` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 718 | `0x63ba2c` | **CBRANCH** | `` | `(ram, 0x63ba3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 719 | `0x63ba30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 720 | `0x63ba30` | **PTRSUB** | `(unique, 0x1000036d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 721 | `0x63ba30` | **PTRSUB** | `(unique, 0x1000037d, 8)` | `(unique, 0x1000036d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x63ba30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000037d, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 723 | `0x63ba34` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x100006ec, 8), (const, 0x10000000, 8)` | Bitwise OR |
| 724 | `0x63ba34` | **CAST** | `(unique, 0x100006ec, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 725 | `0x63ba38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100006f4, 8)` | Store value to memory address |
| 726 | `0x63ba38` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x63ba38` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x63ba38` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x63ba38` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x63ba38` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x63ba38` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x63ba38` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x63ba38` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x63ba38` | **INDIRECT** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x63ba38` | **INDIRECT** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x63ba38` | **INDIRECT** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x63ba38` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x63ba38` | **INDIRECT** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x63ba38` | **INDIRECT** | `(ram, 0x9862b4, 2)` | `(ram, 0x9862b4, 2), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x63ba38` | **INDIRECT** | `(ram, 0x9862b6, 2)` | `(ram, 0x9862b6, 2), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x63ba38` | **INDIRECT** | `(ram, 0x9862b8, 2)` | `(ram, 0x9862b8, 2), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x63ba38` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x63ba38` | **PTRSUB** | `(unique, 0x10000395, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 744 | `0x63ba38` | **PTRSUB** | `(unique, 0x100003a5, 8)` | `(unique, 0x10000395, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 745 | `0x63ba38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003a5, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 746 | `0x63ba38` | **CAST** | `(unique, 0x100006f4, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 747 | `0x63ba3c` | **MULTIEQUAL** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (ram, 0x9861c4, 2), (ram, 0x9861c4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x63ba3c` | **MULTIEQUAL** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (ram, 0x9861c6, 2), (ram, 0x9861c6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 749 | `0x63ba3c` | **MULTIEQUAL** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (ram, 0x9861c8, 2), (ram, 0x9861c8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 750 | `0x63ba3c` | **MULTIEQUAL** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (ram, 0x9861d2, 2), (ram, 0x9861d2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 751 | `0x63ba3c` | **MULTIEQUAL** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (ram, 0x9861d4, 2), (ram, 0x9861d4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x63ba3c` | **MULTIEQUAL** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (ram, 0x9861d6, 2), (ram, 0x9861d6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 753 | `0x63ba3c` | **MULTIEQUAL** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (ram, 0x9861d8, 2), (ram, 0x9861d8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 754 | `0x63ba3c` | **MULTIEQUAL** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (ram, 0x98624a, 2), (ram, 0x98624a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 755 | `0x63ba3c` | **MULTIEQUAL** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (ram, 0x986260, 2), (ram, 0x986260, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 756 | `0x63ba3c` | **MULTIEQUAL** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (ram, 0x9862ac, 2), (ram, 0x9862ac, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 757 | `0x63ba3c` | **MULTIEQUAL** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (ram, 0x9862ae, 2), (ram, 0x9862ae, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x63ba3c` | **MULTIEQUAL** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (ram, 0x9862b0, 2), (ram, 0x9862b0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 759 | `0x63ba3c` | **MULTIEQUAL** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (ram, 0x9862b2, 2), (ram, 0x9862b2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 760 | `0x63ba3c` | **MULTIEQUAL** | `(ram, 0x9862b4, 2)` | `(ram, 0x9862b4, 2), (ram, 0x9862b4, 2), (ram, 0x9862b4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 761 | `0x63ba3c` | **MULTIEQUAL** | `(ram, 0x9862b6, 2)` | `(ram, 0x9862b6, 2), (ram, 0x9862b6, 2), (ram, 0x9862b6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 762 | `0x63ba3c` | **MULTIEQUAL** | `(ram, 0x9862b8, 2)` | `(ram, 0x9862b8, 2), (ram, 0x9862b8, 2), (ram, 0x9862b8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 763 | `0x63ba3c` | **MULTIEQUAL** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (ram, 0xd18348, 8), (ram, 0xd18348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 764 | `0x63ba40` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 765 | `0x63ba40` | **PTRSUB** | `(unique, 0x100003bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 766 | `0x63ba40` | **PTRSUB** | `(unique, 0x100003cd, 8)` | `(unique, 0x100003bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 767 | `0x63ba40` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100003cd, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 768 | `0x63ba4c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 769 | `0x63ba4c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 770 | `0x63ba4c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9861c4, 2)` | Zero-extend integer to a larger bit-width |
| 771 | `0x63ba50` | **CBRANCH** | `` | `(ram, 0x63bae0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 772 | `0x63ba60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 773 | `0x63ba60` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x986260, 2)` | Zero-extend integer to a larger bit-width |
| 774 | `0x63ba64` | **CBRANCH** | `` | `(ram, 0x63bae0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 775 | `0x63ba74` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 776 | `0x63ba74` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 777 | `0x63ba74` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9861d2, 2)` | Zero-extend integer to a larger bit-width |
| 778 | `0x63ba78` | **CBRANCH** | `` | `(ram, 0x63bae0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 779 | `0x63ba88` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 780 | `0x63ba88` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9861d4, 2)` | Zero-extend integer to a larger bit-width |
| 781 | `0x63ba8c` | **CBRANCH** | `` | `(ram, 0x63bae0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 782 | `0x63ba9c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 783 | `0x63ba9c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9861d6, 2)` | Zero-extend integer to a larger bit-width |
| 784 | `0x63baa0` | **CBRANCH** | `` | `(ram, 0x63bae0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 785 | `0x63bab0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 786 | `0x63bab0` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9861d8, 2)` | Zero-extend integer to a larger bit-width |
| 787 | `0x63bab4` | **CBRANCH** | `` | `(ram, 0x63bae0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 788 | `0x63bac4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 789 | `0x63bac4` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 790 | `0x63bac4` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9861c8, 2)` | Zero-extend integer to a larger bit-width |
| 791 | `0x63bac8` | **CBRANCH** | `` | `(ram, 0x63bae0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 792 | `0x63bad8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 793 | `0x63bad8` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9861c6, 2)` | Zero-extend integer to a larger bit-width |
| 794 | `0x63badc` | **CBRANCH** | `` | `(ram, 0x63bc00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 795 | `0x63bae0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 796 | `0x63bae0` | **MULTIEQUAL** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (ram, 0x9861c4, 2), (ram, 0x9861c4, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 797 | `0x63bae0` | **MULTIEQUAL** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (ram, 0x9861c6, 2), (ram, 0x9861c6, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 798 | `0x63bae0` | **MULTIEQUAL** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (ram, 0x9861c8, 2), (ram, 0x9861c8, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 799 | `0x63bae0` | **MULTIEQUAL** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (ram, 0x9861d2, 2), (ram, 0x9861d2, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 800 | `0x63bae0` | **MULTIEQUAL** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (ram, 0x9861d4, 2), (ram, 0x9861d4, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 801 | `0x63bae0` | **MULTIEQUAL** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (ram, 0x9861d6, 2), (ram, 0x9861d6, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 802 | `0x63bae0` | **MULTIEQUAL** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (ram, 0x9861d8, 2), (ram, 0x9861d8, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 803 | `0x63bae0` | **MULTIEQUAL** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (ram, 0x98624a, 2), (ram, 0x98624a, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 804 | `0x63bae0` | **MULTIEQUAL** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (ram, 0x986260, 2), (ram, 0x986260, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 805 | `0x63bae0` | **MULTIEQUAL** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (ram, 0x9862ac, 2), (ram, 0x9862ac, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 806 | `0x63bae0` | **MULTIEQUAL** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (ram, 0x9862ae, 2), (ram, 0x9862ae, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 807 | `0x63bae0` | **MULTIEQUAL** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (ram, 0x9862b0, 2), (ram, 0x9862b0, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 808 | `0x63bae0` | **MULTIEQUAL** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (ram, 0x9862b2, 2), (ram, 0x9862b2, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 809 | `0x63bae0` | **MULTIEQUAL** | `(ram, 0x9862b4, 2)` | `(ram, 0x9862b4, 2), (ram, 0x9862b4, 2), (ram, 0x9862b4, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 810 | `0x63bae0` | **MULTIEQUAL** | `(ram, 0x9862b6, 2)` | `(ram, 0x9862b6, 2), (ram, 0x9862b6, 2), (ram, 0x9862b6, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 811 | `0x63bae0` | **MULTIEQUAL** | `(ram, 0x9862b8, 2)` | `(ram, 0x9862b8, 2), (ram, 0x9862b8, 2), (ram, 0x9862b8, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 812 | `0x63bae0` | **MULTIEQUAL** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (ram, 0xd18348, 8), (ram, 0xd18348, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 813 | `0x63bae0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 814 | `0x63bae4` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x10000708, 4), (const, 0x100, 4)` | Bitwise OR |
| 815 | `0x63bae4` | **CAST** | `(unique, 0x10000708, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 816 | `0x63bae8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 817 | `0x63bae8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x59b00, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 818 | `0x63bae8` | **MULTIEQUAL** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (ram, 0x9861c4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 819 | `0x63bae8` | **MULTIEQUAL** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (ram, 0x9861c6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 820 | `0x63bae8` | **MULTIEQUAL** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (ram, 0x9861c8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 821 | `0x63bae8` | **MULTIEQUAL** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (ram, 0x9861d2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 822 | `0x63bae8` | **MULTIEQUAL** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (ram, 0x9861d4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 823 | `0x63bae8` | **MULTIEQUAL** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (ram, 0x9861d6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 824 | `0x63bae8` | **MULTIEQUAL** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (ram, 0x9861d8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 825 | `0x63bae8` | **MULTIEQUAL** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (ram, 0x98624a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 826 | `0x63bae8` | **MULTIEQUAL** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (ram, 0x986260, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 827 | `0x63bae8` | **MULTIEQUAL** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (ram, 0x9862ac, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 828 | `0x63bae8` | **MULTIEQUAL** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (ram, 0x9862ae, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 829 | `0x63bae8` | **MULTIEQUAL** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (ram, 0x9862b0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 830 | `0x63bae8` | **MULTIEQUAL** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (ram, 0x9862b2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 831 | `0x63bae8` | **MULTIEQUAL** | `(ram, 0x9862b4, 2)` | `(ram, 0x9862b4, 2), (ram, 0x9862b4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 832 | `0x63bae8` | **MULTIEQUAL** | `(ram, 0x9862b6, 2)` | `(ram, 0x9862b6, 2), (ram, 0x9862b6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 833 | `0x63bae8` | **MULTIEQUAL** | `(ram, 0x9862b8, 2)` | `(ram, 0x9862b8, 2), (ram, 0x9862b8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 834 | `0x63bae8` | **MULTIEQUAL** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (ram, 0xd18348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 835 | `0x63bae8` | **PTRSUB** | `(unique, 0x100003ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 836 | `0x63bae8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003ed, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 837 | `0x63baec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 838 | `0x63baec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 839 | `0x63baec` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x63baec` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x63baec` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x63baec` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x63baec` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x63baec` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x63baec` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x63baec` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x63baec` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x63baec` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x63baec` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x63baec` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x63baec` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x63baec` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x63baec` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x63baec` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x63baec` | **INDIRECT** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x63baec` | **INDIRECT** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x63baec` | **INDIRECT** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x63baec` | **INDIRECT** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x63baec` | **INDIRECT** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x63baec` | **INDIRECT** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x63baec` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x63baec` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x63baec` | **INDIRECT** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x63baec` | **INDIRECT** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x63baec` | **INDIRECT** | `(ram, 0x9862b4, 2)` | `(ram, 0x9862b4, 2), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x63baec` | **INDIRECT** | `(ram, 0x9862b4, 2)` | `(ram, 0x9862b4, 2), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x63baec` | **INDIRECT** | `(ram, 0x9862b6, 2)` | `(ram, 0x9862b6, 2), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x63baec` | **INDIRECT** | `(ram, 0x9862b6, 2)` | `(ram, 0x9862b6, 2), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x63baec` | **INDIRECT** | `(ram, 0x9862b8, 2)` | `(ram, 0x9862b8, 2), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x63baec` | **INDIRECT** | `(ram, 0x9862b8, 2)` | `(ram, 0x9862b8, 2), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x63baec` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x63baec` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x63baec` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1d8, 8)` | Pointer subtraction or struct field offset access |
| 874 | `0x63baec` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x1e0, 8)` | Pointer subtraction or struct field offset access |
| 875 | `0x63baf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 876 | `0x63baf0` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x63baf0` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x63baf0` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x63baf0` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x63baf0` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x63baf0` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x63baf0` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x63baf0` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x63baf0` | **INDIRECT** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x63baf0` | **INDIRECT** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x63baf0` | **INDIRECT** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x63baf0` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x63baf0` | **INDIRECT** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x63baf0` | **INDIRECT** | `(ram, 0x9862b4, 2)` | `(ram, 0x9862b4, 2), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x63baf0` | **INDIRECT** | `(ram, 0x9862b6, 2)` | `(ram, 0x9862b6, 2), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x63baf0` | **INDIRECT** | `(ram, 0x9862b8, 2)` | `(ram, 0x9862b8, 2), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x63baf0` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x63baf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 894 | `0x63bafc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xfffffdff, 4)` | Bitwise AND |
| 895 | `0x63bb04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000710, 4)` | Store value to memory address |
| 896 | `0x63bb04` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x63bb04` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x63bb04` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x63bb04` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x63bb04` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x63bb04` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x63bb04` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x63bb04` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x63bb04` | **INDIRECT** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x63bb04` | **INDIRECT** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x63bb04` | **INDIRECT** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x63bb04` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x63bb04` | **INDIRECT** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x63bb04` | **INDIRECT** | `(ram, 0x9862b4, 2)` | `(ram, 0x9862b4, 2), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x63bb04` | **INDIRECT** | `(ram, 0x9862b6, 2)` | `(ram, 0x9862b6, 2), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x63bb04` | **INDIRECT** | `(ram, 0x9862b8, 2)` | `(ram, 0x9862b8, 2), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x63bb04` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x63bb04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 914 | `0x63bb04` | **CAST** | `(unique, 0x10000710, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 915 | `0x63bb08` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000714, 4), (const, 0xfdffffff, 4)` | Bitwise AND |
| 916 | `0x63bb08` | **CAST** | `(unique, 0x10000714, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 917 | `0x63bb0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xd, 1)` | Store value to memory address |
| 918 | `0x63bb0c` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x63bb0c` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x63bb0c` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x63bb0c` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x63bb0c` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x63bb0c` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x63bb0c` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x63bb0c` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x63bb0c` | **INDIRECT** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x63bb0c` | **INDIRECT** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x63bb0c` | **INDIRECT** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x63bb0c` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x63bb0c` | **INDIRECT** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x63bb0c` | **INDIRECT** | `(ram, 0x9862b4, 2)` | `(ram, 0x9862b4, 2), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x63bb0c` | **INDIRECT** | `(ram, 0x9862b6, 2)` | `(ram, 0x9862b6, 2), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x63bb0c` | **INDIRECT** | `(ram, 0x9862b8, 2)` | `(ram, 0x9862b8, 2), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x63bb0c` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x63bb0c` | **PTRSUB** | `(unique, 0x10000425, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 936 | `0x63bb0c` | **PTRSUB** | `(unique, 0x10000435, 8)` | `(unique, 0x10000425, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 937 | `0x63bb0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000435, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 938 | `0x63bb10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000718, 4)` | Store value to memory address |
| 939 | `0x63bb10` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x63bb10` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x63bb10` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x63bb10` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x63bb10` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x63bb10` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x63bb10` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x63bb10` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x63bb10` | **INDIRECT** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x63bb10` | **INDIRECT** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x63bb10` | **INDIRECT** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x63bb10` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x63bb10` | **INDIRECT** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x63bb10` | **INDIRECT** | `(ram, 0x9862b4, 2)` | `(ram, 0x9862b4, 2), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x63bb10` | **INDIRECT** | `(ram, 0x9862b6, 2)` | `(ram, 0x9862b6, 2), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x63bb10` | **INDIRECT** | `(ram, 0x9862b8, 2)` | `(ram, 0x9862b8, 2), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x63bb10` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x63bb10` | **PTRSUB** | `(unique, 0x1000044d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 957 | `0x63bb10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000044d, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 958 | `0x63bb10` | **CAST** | `(unique, 0x10000718, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 959 | `0x63bb14` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 960 | `0x63bb14` | **PTRSUB** | `(unique, 0x10000465, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 961 | `0x63bb14` | **PTRSUB** | `(unique, 0x10000475, 8)` | `(unique, 0x10000465, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 962 | `0x63bb14` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000475, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 963 | `0x63bb1c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4040, 4)` | Integer equality comparison (==) |
| 964 | `0x63bb1c` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 965 | `0x63bb1c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0x9862ac, 2)` | Zero-extend integer to a larger bit-width |
| 966 | `0x63bb20` | **CBRANCH** | `` | `(ram, 0x63bba4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 967 | `0x63bb30` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4040, 4)` | Integer equality comparison (==) |
| 968 | `0x63bb30` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0x9862ae, 2)` | Zero-extend integer to a larger bit-width |
| 969 | `0x63bb34` | **CBRANCH** | `` | `(ram, 0x63bba4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 970 | `0x63bb44` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4040, 4)` | Integer equality comparison (==) |
| 971 | `0x63bb44` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 972 | `0x63bb44` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0x9862b0, 2)` | Zero-extend integer to a larger bit-width |
| 973 | `0x63bb48` | **CBRANCH** | `` | `(ram, 0x63bba4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 974 | `0x63bb58` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4040, 4)` | Integer equality comparison (==) |
| 975 | `0x63bb58` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0x9862b2, 2)` | Zero-extend integer to a larger bit-width |
| 976 | `0x63bb5c` | **CBRANCH** | `` | `(ram, 0x63bba4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 977 | `0x63bb6c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4040, 4)` | Integer equality comparison (==) |
| 978 | `0x63bb6c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0x9862b4, 2)` | Zero-extend integer to a larger bit-width |
| 979 | `0x63bb70` | **CBRANCH** | `` | `(ram, 0x63bba4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 980 | `0x63bb80` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4040, 4)` | Integer equality comparison (==) |
| 981 | `0x63bb80` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0x9862b6, 2)` | Zero-extend integer to a larger bit-width |
| 982 | `0x63bb84` | **CBRANCH** | `` | `(ram, 0x63bba4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 983 | `0x63bb94` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4040, 4)` | Integer equality comparison (==) |
| 984 | `0x63bb94` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 985 | `0x63bb94` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0x9862b8, 2)` | Zero-extend integer to a larger bit-width |
| 986 | `0x63bb98` | **CBRANCH** | `` | `(ram, 0x63bba4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 987 | `0x63bb9c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b700, 8), (register, 0x4000, 4)` | Direct function call |
| 988 | `0x63bb9c` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x63bb9c` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x63bb9c` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x63bb9c` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x63bb9c` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x63bb9c` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x63bb9c` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x63bb9c` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x63bb9c` | **INDIRECT** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x63bb9c` | **INDIRECT** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x63bb9c` | **INDIRECT** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x63bb9c` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x63bb9c` | **INDIRECT** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x63bb9c` | **INDIRECT** | `(ram, 0x9862b4, 2)` | `(ram, 0x9862b4, 2), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x63bb9c` | **INDIRECT** | `(ram, 0x9862b6, 2)` | `(ram, 0x9862b6, 2), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x63bb9c` | **INDIRECT** | `(ram, 0x9862b8, 2)` | `(ram, 0x9862b8, 2), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x63bb9c` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x63bba0` | **CBRANCH** | `` | `(ram, 0x63bbd4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1006 | `0x63bba0` | **COPY** | `(unique, 0x10000686, 8)` | `(ram, 0xd18348, 8)` | Direct copy/assignment of a value |
| 1007 | `0x63bba4` | **MULTIEQUAL** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (ram, 0x9861c4, 2), (ram, 0x9861c4, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1008 | `0x63bba4` | **MULTIEQUAL** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (ram, 0x9861c6, 2), (ram, 0x9861c6, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1009 | `0x63bba4` | **MULTIEQUAL** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (ram, 0x9861c8, 2), (ram, 0x9861c8, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1010 | `0x63bba4` | **MULTIEQUAL** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (ram, 0x9861d2, 2), (ram, 0x9861d2, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1011 | `0x63bba4` | **MULTIEQUAL** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (ram, 0x9861d4, 2), (ram, 0x9861d4, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1012 | `0x63bba4` | **MULTIEQUAL** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (ram, 0x9861d6, 2), (ram, 0x9861d6, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1013 | `0x63bba4` | **MULTIEQUAL** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (ram, 0x9861d8, 2), (ram, 0x9861d8, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1014 | `0x63bba4` | **MULTIEQUAL** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (ram, 0x98624a, 2), (ram, 0x98624a, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1015 | `0x63bba4` | **MULTIEQUAL** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (ram, 0x986260, 2), (ram, 0x986260, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1016 | `0x63bba4` | **MULTIEQUAL** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (ram, 0x9862ac, 2), (ram, 0x9862ac, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1017 | `0x63bba4` | **MULTIEQUAL** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (ram, 0x9862ae, 2), (ram, 0x9862ae, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1018 | `0x63bba4` | **MULTIEQUAL** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (ram, 0x9862b0, 2), (ram, 0x9862b0, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1019 | `0x63bba4` | **MULTIEQUAL** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (ram, 0x9862b2, 2), (ram, 0x9862b2, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1020 | `0x63bba4` | **MULTIEQUAL** | `(ram, 0x9862b4, 2)` | `(ram, 0x9862b4, 2), (ram, 0x9862b4, 2), (ram, 0x9862b4, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1021 | `0x63bba4` | **MULTIEQUAL** | `(ram, 0x9862b6, 2)` | `(ram, 0x9862b6, 2), (ram, 0x9862b6, 2), (ram, 0x9862b6, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1022 | `0x63bba4` | **MULTIEQUAL** | `(ram, 0x9862b8, 2)` | `(ram, 0x9862b8, 2), (ram, 0x9862b8, 2), (ram, 0x9862b8, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1023 | `0x63bba4` | **MULTIEQUAL** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (ram, 0xd18348, 8), (ram, 0xd18348, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1024 | `0x63bba8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fea0, 8), (const, 0x18, 8)` | Direct function call |
| 1025 | `0x63bba8` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x63bba8` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x63bba8` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x63bba8` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x63bba8` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x63bba8` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x63bba8` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x63bba8` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x63bba8` | **INDIRECT** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x63bba8` | **INDIRECT** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x63bba8` | **INDIRECT** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x63bba8` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x63bba8` | **INDIRECT** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x63bba8` | **INDIRECT** | `(ram, 0x9862b4, 2)` | `(ram, 0x9862b4, 2), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x63bba8` | **INDIRECT** | `(ram, 0x9862b6, 2)` | `(ram, 0x9862b6, 2), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x63bba8` | **INDIRECT** | `(ram, 0x9862b8, 2)` | `(ram, 0x9862b8, 2), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x63bba8` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x63bbac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000048d, 8), (register, 0x4000, 8)` | Store value to memory address |
| 1043 | `0x63bbac` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x63bbac` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x63bbac` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x63bbac` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x63bbac` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x63bbac` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x63bbac` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x63bbac` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x63bbac` | **INDIRECT** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x63bbac` | **INDIRECT** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x63bbac` | **INDIRECT** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x63bbac` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x63bbac` | **INDIRECT** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x63bbac` | **INDIRECT** | `(ram, 0x9862b4, 2)` | `(ram, 0x9862b4, 2), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x63bbac` | **INDIRECT** | `(ram, 0x9862b6, 2)` | `(ram, 0x9862b6, 2), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x63bbac` | **INDIRECT** | `(ram, 0x9862b8, 2)` | `(ram, 0x9862b8, 2), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x63bbac` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x63bbac` | **PTRSUB** | `(unique, 0x1000048d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1061 | `0x63bbb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000071c, 8)` | Store value to memory address |
| 1062 | `0x63bbb0` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x63bbb0` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x63bbb0` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x63bbb0` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x63bbb0` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x63bbb0` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x63bbb0` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x63bbb0` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x63bbb0` | **INDIRECT** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x63bbb0` | **INDIRECT** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x63bbb0` | **INDIRECT** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x63bbb0` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x63bbb0` | **INDIRECT** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x63bbb0` | **INDIRECT** | `(ram, 0x9862b4, 2)` | `(ram, 0x9862b4, 2), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x63bbb0` | **INDIRECT** | `(ram, 0x9862b6, 2)` | `(ram, 0x9862b6, 2), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x63bbb0` | **INDIRECT** | `(ram, 0x9862b8, 2)` | `(ram, 0x9862b8, 2), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x63bbb0` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x63bbb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 1080 | `0x63bbb0` | **CAST** | `(unique, 0x1000071c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1081 | `0x63bbb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004a5, 8), (const, 0x0, 8)` | Store value to memory address |
| 1082 | `0x63bbb4` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x63bbb4` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x63bbb4` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x63bbb4` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x63bbb4` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x63bbb4` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x63bbb4` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x63bbb4` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x63bbb4` | **INDIRECT** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x63bbb4` | **INDIRECT** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x63bbb4` | **INDIRECT** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x63bbb4` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x63bbb4` | **INDIRECT** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x63bbb4` | **INDIRECT** | `(ram, 0x9862b4, 2)` | `(ram, 0x9862b4, 2), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x63bbb4` | **INDIRECT** | `(ram, 0x9862b6, 2)` | `(ram, 0x9862b6, 2), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x63bbb4` | **INDIRECT** | `(ram, 0x9862b8, 2)` | `(ram, 0x9862b8, 2), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x63bbb4` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x63bbb4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1100 | `0x63bbb4` | **PTRSUB** | `(unique, 0x100004a5, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1101 | `0x63bbc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000724, 8)` | Store value to memory address |
| 1102 | `0x63bbc4` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x63bbc4` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x63bbc4` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x63bbc4` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x63bbc4` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x63bbc4` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x63bbc4` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x63bbc4` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x63bbc4` | **INDIRECT** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x63bbc4` | **INDIRECT** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x63bbc4` | **INDIRECT** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x63bbc4` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x63bbc4` | **INDIRECT** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x63bbc4` | **INDIRECT** | `(ram, 0x9862b4, 2)` | `(ram, 0x9862b4, 2), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x63bbc4` | **INDIRECT** | `(ram, 0x9862b6, 2)` | `(ram, 0x9862b6, 2), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x63bbc4` | **INDIRECT** | `(ram, 0x9862b8, 2)` | `(ram, 0x9862b8, 2), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x63bbc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1119 | `0x63bbc4` | **CAST** | `(unique, 0x10000724, 8)` | `(ram, 0xd18348, 8)` | Type cast without changing bit representation |
| 1120 | `0x63bbc8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xd18348, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1121 | `0x63bbc8` | **CBRANCH** | `` | `(ram, 0x63bbd0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1122 | `0x63bbc8` | **COPY** | `(unique, 0x1000068e, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1123 | `0x63bbcc` | **INT_ADD** | `(unique, 0x10000734, 8)` | `(unique, 0x1000072c, 8), (const, 0x10, 8)` | Integer addition |
| 1124 | `0x63bbcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 1125 | `0x63bbcc` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x63bbcc` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x63bbcc` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x63bbcc` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x63bbcc` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x63bbcc` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x63bbcc` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x63bbcc` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x63bbcc` | **INDIRECT** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x63bbcc` | **INDIRECT** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x63bbcc` | **INDIRECT** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x63bbcc` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x63bbcc` | **INDIRECT** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x63bbcc` | **INDIRECT** | `(ram, 0x9862b4, 2)` | `(ram, 0x9862b4, 2), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x63bbcc` | **INDIRECT** | `(ram, 0x9862b6, 2)` | `(ram, 0x9862b6, 2), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x63bbcc` | **INDIRECT** | `(ram, 0x9862b8, 2)` | `(ram, 0x9862b8, 2), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x63bbcc` | **COPY** | `(unique, 0x10000696, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1142 | `0x63bbcc` | **CAST** | `(unique, 0x1000072c, 8)` | `(ram, 0xd18348, 8)` | Type cast without changing bit representation |
| 1143 | `0x63bbcc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000734, 8)` | Type cast without changing bit representation |
| 1144 | `0x63bbd4` | **MULTIEQUAL** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (ram, 0x9861c4, 2), (ram, 0x9861c4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1145 | `0x63bbd4` | **MULTIEQUAL** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (ram, 0x9861c6, 2), (ram, 0x9861c6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1146 | `0x63bbd4` | **MULTIEQUAL** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (ram, 0x9861c8, 2), (ram, 0x9861c8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1147 | `0x63bbd4` | **MULTIEQUAL** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (ram, 0x9861d2, 2), (ram, 0x9861d2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1148 | `0x63bbd4` | **MULTIEQUAL** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (ram, 0x9861d4, 2), (ram, 0x9861d4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1149 | `0x63bbd4` | **MULTIEQUAL** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (ram, 0x9861d6, 2), (ram, 0x9861d6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1150 | `0x63bbd4` | **MULTIEQUAL** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (ram, 0x9861d8, 2), (ram, 0x9861d8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1151 | `0x63bbd4` | **MULTIEQUAL** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (ram, 0x98624a, 2), (ram, 0x98624a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1152 | `0x63bbd4` | **MULTIEQUAL** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (ram, 0x986260, 2), (ram, 0x986260, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1153 | `0x63bbd4` | **MULTIEQUAL** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (ram, 0x9862ac, 2), (ram, 0x9862ac, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1154 | `0x63bbd4` | **MULTIEQUAL** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (ram, 0x9862ae, 2), (ram, 0x9862ae, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1155 | `0x63bbd4` | **MULTIEQUAL** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (ram, 0x9862b0, 2), (ram, 0x9862b0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1156 | `0x63bbd4` | **MULTIEQUAL** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (ram, 0x9862b2, 2), (ram, 0x9862b2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1157 | `0x63bbd4` | **MULTIEQUAL** | `(ram, 0x9862b4, 2)` | `(ram, 0x9862b4, 2), (ram, 0x9862b4, 2), (ram, 0x9862b4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1158 | `0x63bbd4` | **MULTIEQUAL** | `(ram, 0x9862b6, 2)` | `(ram, 0x9862b6, 2), (ram, 0x9862b6, 2), (ram, 0x9862b6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1159 | `0x63bbd4` | **MULTIEQUAL** | `(ram, 0x9862b8, 2)` | `(ram, 0x9862b8, 2), (ram, 0x9862b8, 2), (ram, 0x9862b8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1160 | `0x63bbd4` | **MULTIEQUAL** | `(unique, 0x1000069e, 8)` | `(unique, 0x10000686, 8), (unique, 0x1000068e, 8), (unique, 0x10000696...` | SSA phi-node: merge values from multiple control-flow paths |
| 1161 | `0x63bbd4` | **COPY** | `(unique, 0x10000744, 8)` | `(unique, 0x1000073c, 8)` | Direct copy/assignment of a value |
| 1162 | `0x63bbd4` | **CAST** | `(unique, 0x1000073c, 8)` | `(unique, 0x1000069e, 8)` | Type cast without changing bit representation |
| 1163 | `0x63bbd4` | **CAST** | `(ram, 0xd18348, 8)` | `(unique, 0x10000744, 8)` | Type cast without changing bit representation |
| 1164 | `0x63bbe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1165 | `0x63bbe0` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x63bbe0` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x63bbe0` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x63bbe0` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x63bbe0` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x63bbe0` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x63bbe0` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x63bbe0` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x63bbe0` | **INDIRECT** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x63bbe0` | **INDIRECT** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x63bbe0` | **INDIRECT** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x63bbe0` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x63bbe0` | **INDIRECT** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x63bbe0` | **INDIRECT** | `(ram, 0x9862b4, 2)` | `(ram, 0x9862b4, 2), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x63bbe0` | **INDIRECT** | `(ram, 0x9862b6, 2)` | `(ram, 0x9862b6, 2), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x63bbe0` | **INDIRECT** | `(ram, 0x9862b8, 2)` | `(ram, 0x9862b8, 2), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x63bbe0` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x63bbe0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1f0, 8)` | Pointer subtraction or struct field offset access |
| 1183 | `0x63bbe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 1184 | `0x63bbe4` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x63bbe4` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x63bbe4` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x63bbe4` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x63bbe4` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x63bbe4` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x63bbe4` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x63bbe4` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x63bbe4` | **INDIRECT** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x63bbe4` | **INDIRECT** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x63bbe4` | **INDIRECT** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x63bbe4` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x63bbe4` | **INDIRECT** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x63bbe4` | **INDIRECT** | `(ram, 0x9862b4, 2)` | `(ram, 0x9862b4, 2), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x63bbe4` | **INDIRECT** | `(ram, 0x9862b6, 2)` | `(ram, 0x9862b6, 2), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x63bbe4` | **INDIRECT** | `(ram, 0x9862b8, 2)` | `(ram, 0x9862b8, 2), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x63bbe4` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x63bbe4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c0, 8)` | Pointer subtraction or struct field offset access |
| 1202 | `0x63bbe8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x48, 1)` | Store value to memory address |
| 1203 | `0x63bbe8` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x63bbe8` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x63bbe8` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x63bbe8` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x63bbe8` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x63bbe8` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x63bbe8` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x63bbe8` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x63bbe8` | **INDIRECT** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x63bbe8` | **INDIRECT** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x63bbe8` | **INDIRECT** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x63bbe8` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x63bbe8` | **INDIRECT** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x63bbe8` | **INDIRECT** | `(ram, 0x9862b4, 2)` | `(ram, 0x9862b4, 2), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x63bbe8` | **INDIRECT** | `(ram, 0x9862b6, 2)` | `(ram, 0x9862b6, 2), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x63bbe8` | **INDIRECT** | `(ram, 0x9862b8, 2)` | `(ram, 0x9862b8, 2), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x63bbe8` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x63bbe8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1ad, 8)` | Pointer subtraction or struct field offset access |
| 1221 | `0x63bbec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 1222 | `0x63bbec` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x63bbec` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x63bbec` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x63bbec` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x63bbec` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x63bbec` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x63bbec` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x63bbec` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x63bbec` | **INDIRECT** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x63bbec` | **INDIRECT** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x63bbec` | **INDIRECT** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x63bbec` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x63bbec` | **INDIRECT** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x63bbec` | **INDIRECT** | `(ram, 0x9862b4, 2)` | `(ram, 0x9862b4, 2), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x63bbec` | **INDIRECT** | `(ram, 0x9862b6, 2)` | `(ram, 0x9862b6, 2), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x63bbec` | **INDIRECT** | `(ram, 0x9862b8, 2)` | `(ram, 0x9862b8, 2), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x63bbec` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x63bbec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1d4, 8)` | Pointer subtraction or struct field offset access |
| 1240 | `0x63bbfc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1241 | `0x63bbfc` | **COPY** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2)` | Direct copy/assignment of a value |
| 1242 | `0x63bbfc` | **COPY** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2)` | Direct copy/assignment of a value |
| 1243 | `0x63bbfc` | **COPY** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2)` | Direct copy/assignment of a value |
| 1244 | `0x63bbfc` | **COPY** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2)` | Direct copy/assignment of a value |
| 1245 | `0x63bbfc` | **COPY** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2)` | Direct copy/assignment of a value |
| 1246 | `0x63bbfc` | **COPY** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2)` | Direct copy/assignment of a value |
| 1247 | `0x63bbfc` | **COPY** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2)` | Direct copy/assignment of a value |
| 1248 | `0x63bbfc` | **COPY** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2)` | Direct copy/assignment of a value |
| 1249 | `0x63bbfc` | **COPY** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2)` | Direct copy/assignment of a value |
| 1250 | `0x63bbfc` | **COPY** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2)` | Direct copy/assignment of a value |
| 1251 | `0x63bbfc` | **COPY** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2)` | Direct copy/assignment of a value |
| 1252 | `0x63bbfc` | **COPY** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2)` | Direct copy/assignment of a value |
| 1253 | `0x63bbfc` | **COPY** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2)` | Direct copy/assignment of a value |
| 1254 | `0x63bbfc` | **COPY** | `(ram, 0x9862b4, 2)` | `(ram, 0x9862b4, 2)` | Direct copy/assignment of a value |
| 1255 | `0x63bbfc` | **COPY** | `(ram, 0x9862b6, 2)` | `(ram, 0x9862b6, 2)` | Direct copy/assignment of a value |
| 1256 | `0x63bbfc` | **COPY** | `(ram, 0x9862b8, 2)` | `(ram, 0x9862b8, 2)` | Direct copy/assignment of a value |
| 1257 | `0x63bbfc` | **COPY** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8)` | Direct copy/assignment of a value |
| 1258 | `0x63bc00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 1259 | `0x63bc04` | **CBRANCH** | `` | `(ram, 0x63bc58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1260 | `0x63bc10` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100006fc, 4)` | Sign-extend integer to a larger bit-width |
| 1261 | `0x63bc10` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1262 | `0x63bc10` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 1263 | `0x63bc10` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000ed, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1264 | `0x63bc10` | **CAST** | `(unique, 0x100006fc, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 1265 | `0x63bc14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005df, 8)` | Load value from memory address |
| 1266 | `0x63bc14` | **PTRSUB** | `(unique, 0x100005df, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1267 | `0x63bc18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1268 | `0x63bc18` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1269 | `0x63bc1c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 1270 | `0x63bc1c` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x63bc1c` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x63bc1c` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x63bc1c` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x63bc1c` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x63bc1c` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x63bc1c` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x63bc1c` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x63bc1c` | **INDIRECT** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x63bc1c` | **INDIRECT** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x63bc1c` | **INDIRECT** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x63bc1c` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x63bc1c` | **INDIRECT** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x63bc1c` | **INDIRECT** | `(ram, 0x9862b4, 2)` | `(ram, 0x9862b4, 2), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x63bc1c` | **INDIRECT** | `(ram, 0x9862b6, 2)` | `(ram, 0x9862b6, 2), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x63bc1c` | **INDIRECT** | `(ram, 0x9862b8, 2)` | `(ram, 0x9862b8, 2), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x63bc1c` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x63bc20` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1288 | `0x63bc20` | **CBRANCH** | `` | `(ram, 0x63bc58, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1289 | `0x63bc24` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1290 | `0x63bc24` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 1291 | `0x63bc24` | **PTRSUB** | `(unique, 0x100004dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1292 | `0x63bc24` | **PTRSUB** | `(unique, 0x100004ed, 8)` | `(unique, 0x100004dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1293 | `0x63bc24` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100004ed, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 1294 | `0x63bc28` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1295 | `0x63bc28` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 1296 | `0x63bc28` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000f5, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1297 | `0x63bc2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005e7, 8)` | Load value from memory address |
| 1298 | `0x63bc2c` | **PTRSUB** | `(unique, 0x100005e7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1299 | `0x63bc30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1300 | `0x63bc30` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1301 | `0x63bc34` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 1302 | `0x63bc34` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1303 | `0x63bc34` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x63bc34` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x63bc34` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x63bc34` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x63bc34` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x63bc34` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x63bc34` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x63bc34` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x63bc34` | **INDIRECT** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x63bc34` | **INDIRECT** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x63bc34` | **INDIRECT** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x63bc34` | **INDIRECT** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x63bc34` | **INDIRECT** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x63bc34` | **INDIRECT** | `(ram, 0x9862b4, 2)` | `(ram, 0x9862b4, 2), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x63bc34` | **INDIRECT** | `(ram, 0x9862b6, 2)` | `(ram, 0x9862b6, 2), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x63bc34` | **INDIRECT** | `(ram, 0x9862b8, 2)` | `(ram, 0x9862b8, 2), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x63bc34` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x63bc38` | **INT_ADD** | `(unique, 0x10000700, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Integer addition |
| 1321 | `0x63bc38` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1322 | `0x63bc38` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000700, 8)` | Type cast without changing bit representation |
| 1323 | `0x63bc3c` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0x7800, 2)` | Bitwise AND |
| 1324 | `0x63bc40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 2), (const, 0x800, 2)` | Integer inequality comparison (!=) |
| 1325 | `0x63bc48` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 2), (const, 0x1000, 2)` | Integer equality comparison (==) |
| 1326 | `0x63bc50` | **INT_EQUAL** | `(unique, 0x100000bf, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Integer equality comparison (==) |
| 1327 | `0x63bc54` | **CBRANCH** | `` | `(ram, 0x63bae0, 1), (unique, 0x100000bf, 1)` | Conditional branch based on boolean condition |
| 1328 | `0x63bc58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1329 | `0x63bc58` | **MULTIEQUAL** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (ram, 0x9861c4, 2), (ram, 0x9861c4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1330 | `0x63bc58` | **MULTIEQUAL** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (ram, 0x9861c6, 2), (ram, 0x9861c6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1331 | `0x63bc58` | **MULTIEQUAL** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (ram, 0x9861c8, 2), (ram, 0x9861c8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1332 | `0x63bc58` | **MULTIEQUAL** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (ram, 0x9861d2, 2), (ram, 0x9861d2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1333 | `0x63bc58` | **MULTIEQUAL** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (ram, 0x9861d4, 2), (ram, 0x9861d4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1334 | `0x63bc58` | **MULTIEQUAL** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (ram, 0x9861d6, 2), (ram, 0x9861d6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1335 | `0x63bc58` | **MULTIEQUAL** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (ram, 0x9861d8, 2), (ram, 0x9861d8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1336 | `0x63bc58` | **MULTIEQUAL** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (ram, 0x98624a, 2), (ram, 0x98624a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1337 | `0x63bc58` | **MULTIEQUAL** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (ram, 0x986260, 2), (ram, 0x986260, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1338 | `0x63bc58` | **MULTIEQUAL** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (ram, 0x9862ac, 2), (ram, 0x9862ac, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1339 | `0x63bc58` | **MULTIEQUAL** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (ram, 0x9862ae, 2), (ram, 0x9862ae, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1340 | `0x63bc58` | **MULTIEQUAL** | `(ram, 0x9862b0, 2)` | `(ram, 0x9862b0, 2), (ram, 0x9862b0, 2), (ram, 0x9862b0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1341 | `0x63bc58` | **MULTIEQUAL** | `(ram, 0x9862b2, 2)` | `(ram, 0x9862b2, 2), (ram, 0x9862b2, 2), (ram, 0x9862b2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1342 | `0x63bc58` | **MULTIEQUAL** | `(ram, 0x9862b4, 2)` | `(ram, 0x9862b4, 2), (ram, 0x9862b4, 2), (ram, 0x9862b4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1343 | `0x63bc58` | **MULTIEQUAL** | `(ram, 0x9862b6, 2)` | `(ram, 0x9862b6, 2), (ram, 0x9862b6, 2), (ram, 0x9862b6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1344 | `0x63bc58` | **MULTIEQUAL** | `(ram, 0x9862b8, 2)` | `(ram, 0x9862b8, 2), (ram, 0x9862b8, 2), (ram, 0x9862b8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1345 | `0x63bc58` | **MULTIEQUAL** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (ram, 0xd18348, 8), (ram, 0xd18348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1346 | `0x63bc58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 1347 | `0x63bc5c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x1000070c, 4), (const, 0xfffffeff, 4)` | Bitwise AND |
| 1348 | `0x63bc5c` | **CAST** | `(unique, 0x1000070c, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 1349 | `0x63bc60` | **BRANCH** | `` | `(ram, 0x63bae8, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar9 | (register, 0x4000, 8) | ? | — | 1288 | 3178 | 1890 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 106 | 3175 | 3069 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 136 | 1288 | 1152 |
| iVar8 | (register, 0x4000, 4) | ? | — | 717 | 718 | 1 |
| this | (register, 0x4000, 8) | ? | — | 60 | 3255 | 3195 |
| pp_Var11 | (register, 0x4040, 8) | ? | — | 46 | 3231 | 3185 |
| CVar10 | (unique, 0x10000686, 8) | ? | — | 3026 | 3241 | 215 |
| CVar10 | (unique, 0x1000068e, 8) | ? | — | 3026 | 3242 | 216 |
| CVar10 | (unique, 0x10000696, 8) | ? | — | 3026 | 3243 | 217 |
| CVar10 | (unique, 0x1000069e, 8) | ? | — | 3026 | 3272 | 246 |
| CVar10 | (register, 0x4000, 8) | ? | — | 636 | 3268 | 2632 |
| fVar13 | (register, 0x5020, 4) | ? | — | 197 | 215 | 18 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 779 | 3095 | 2316 |
| pCVar12 | (register, 0x40a0, 8) | ? | — | 108 | 3188 | 3080 |
| uVar1 | (unique, 0x24300, 2) | ? | — | 156 | 2035 | 1879 |
| uVar1 | (unique, 0x24300, 2) | ? | — | 745 | 2047 | 1302 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 1926 | 3220 | 1294 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 789 | 3220 | 2431 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 219 | 3220 | 3001 |
| CVar2 | (unique, 0x48f00, 4) | ? | — | 485 | 3266 | 2781 |
| CVar5 | (unique, 0x59b00, 4) | ? | — | 69 | 3248 | 3179 |
| sVar4 | (unique, 0x4bb00, 2) | ? | — | 349 | 1363 | 1014 |
| sVar4 | (unique, 0x4bb00, 2) | ? | — | 514 | 1253 | 739 |
| sVar4 | (unique, 0x4c100, 2) | ? | — | 71 | 1256 | 1185 |
| uVar7 | (unique, 0x24300, 4) | ? | — | 774 | 1893 | 1119 |
| uVar7 | (unique, 0x59b00, 4) | ? | — | 482 | 1893 | 1411 |
| uVar7 | (register, 0x4000, 4) | ? | — | 143 | 1268 | 1125 |
| uVar7 | (register, 0x4000, 4) | ? | — | 327 | 328 | 1 |
| uVar7 | (register, 0x4000, 4) | ? | — | 734 | 1274 | 540 |
| uVar7 | (register, 0x4000, 4) | ? | — | 555 | 1241 | 686 |
| uVar7 | (register, 0x4040, 4) | ? | — | 287 | 3256 | 2969 |
| uVar7 | (register, 0x4040, 4) | ? | — | 392 | 1351 | 959 |
| uVar7 | (register, 0x4040, 4) | ? | — | 456 | 3261 | 2805 |
| uVar7 | (register, 0x4040, 4) | ? | — | 501 | 1893 | 1392 |
| bVar6 | (register, 0x4000, 1) | ? | — | 626 | 631 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CObject * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar9 | (register, 0x4000, 8) | 0x63b920 | PTRSUB@0x63b920 |
| CVar10 | (unique, 0x1000069e, 8) | 0x63bbd4 | CAST@0x63bbd4 |
| bVar3 | (unique, 0x4a100, 1) | 0x63b988 | INT_RIGHT@0x63b988 |
| uVar7 | (register, 0x4040, 4) | 0x63bae8 | INT_AND@0x63bafc |

### SSA Def-Use Graph

Nodes: 35 | Edges: 154

## Decompiler AST

Nodes: 2743 | Edges: 2742

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63b868 | — |
| block_1 | BlockNode | B1 | 0x63b8d4 | — |
| block_2 | BlockNode | B2 | 0x63b980 | — |
| block_3 | BlockNode | B3 | 0x63b8e8 | — |
| block_4 | BlockNode | B4 | 0x63b904 | — |
| block_5 | BlockNode | B5 | 0x63b920 | — |
| block_6 | BlockNode | B6 | 0x63b930 | — |
| block_7 | BlockNode | B7 | 0x63b950 | — |
| block_8 | BlockNode | B8 | 0x63b984 | — |
| block_9 | BlockNode | B9 | 0x63b958 | — |
| block_10 | BlockNode | B10 | 0x63b988 | — |
| block_11 | BlockNode | B11 | 0x63b98c | — |
| block_12 | BlockNode | B12 | 0x63b99c | — |
| block_13 | BlockNode | B13 | 0x63b9a0 | — |
| block_14 | BlockNode | B14 | 0x63b9f8 | — |
| block_15 | BlockNode | B15 | 0x63ba04 | — |
| block_16 | BlockNode | B16 | 0x63ba0c | — |
| block_17 | BlockNode | B17 | 0x63ba30 | — |
| block_18 | BlockNode | B18 | 0x63ba3c | — |
| block_19 | BlockNode | B19 | 0x63ba54 | — |
| block_20 | BlockNode | B20 | 0x63ba68 | — |
| block_21 | BlockNode | B21 | 0x63ba7c | — |
| block_22 | BlockNode | B22 | 0x63ba90 | — |
| block_23 | BlockNode | B23 | 0x63baa4 | — |
| block_24 | BlockNode | B24 | 0x63bab8 | — |
| block_25 | BlockNode | B25 | 0x63bacc | — |
| block_26 | BlockNode | B26 | 0x63bc00 | — |
| block_27 | BlockNode | B27 | 0x63bc08 | — |
| block_28 | BlockNode | B28 | 0x63bc24 | — |
| block_29 | BlockNode | B29 | 0x63bae0 | — |
| block_30 | BlockNode | B30 | 0x63bc58 | — |
| block_31 | BlockNode | B31 | 0x63bae8 | — |
| block_32 | BlockNode | B32 | 0x63bb24 | — |
| block_33 | BlockNode | B33 | 0x63bb38 | — |
| block_34 | BlockNode | B34 | 0x63bb4c | — |
| block_35 | BlockNode | B35 | 0x63bb60 | — |
| block_36 | BlockNode | B36 | 0x63bb74 | — |
| block_37 | BlockNode | B37 | 0x63bb88 | — |
| block_38 | BlockNode | B38 | 0x63bb9c | — |
| block_39 | BlockNode | B39 | 0x63bba4 | — |
| block_40 | BlockNode | B40 | 0x63bbcc | — |
| block_41 | BlockNode | B41 | 0x63bbd4 | — |
| stmt_0 | StmtNode | load | 0x63b87c | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x63b87c | 1 |
| expr_3 | ExprNode | (unique, 0x10000105, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x63b87c | 2 |
| expr_5 | ExprNode | (unique, 0x10000115, 8) (unique, 0x10000105, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x63b87c | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000115, 8), (const, 0x5a, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x63b888 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1c4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x63b88c | 5 |
| expr_11 | ExprNode | (unique, 0x24300, 1) (unique, 0x100006a6, 1), (const, 0xf8, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x63b88c | 6 |
| expr_13 | ExprNode | (unique, 0x100006a6, 1) (unique, 0x4a100, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x63b890 | 7 |
| expr_15 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24300, 1), (const, 0x4, 1) | — | — |
| stmt_16 | StmtNode | store | 0x63b894 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100006a7, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x63b894 | 9 |
| expr_19 | ExprNode | (ram, 0x9861c4, 2) (ram, 0x9861c4, 2), (const, 0x2a, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x63b894 | 10 |
| expr_21 | ExprNode | (ram, 0x9861c6, 2) (ram, 0x9861c6, 2), (const, 0x2a, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x63b894 | 11 |
| expr_23 | ExprNode | (ram, 0x9861c8, 2) (ram, 0x9861c8, 2), (const, 0x2a, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x63b894 | 12 |
| expr_25 | ExprNode | (ram, 0x9861d2, 2) (ram, 0x9861d2, 2), (const, 0x2a, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x63b894 | 13 |
| expr_27 | ExprNode | (ram, 0x9861d4, 2) (ram, 0x9861d4, 2), (const, 0x2a, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x63b894 | 14 |
| expr_29 | ExprNode | (ram, 0x9861d6, 2) (ram, 0x9861d6, 2), (const, 0x2a, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x63b894 | 15 |
| expr_31 | ExprNode | (ram, 0x9861d8, 2) (ram, 0x9861d8, 2), (const, 0x2a, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x63b894 | 16 |
| expr_33 | ExprNode | (ram, 0x98624a, 2) (ram, 0x98624a, 2), (const, 0x2a, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x63b894 | 17 |
| expr_35 | ExprNode | (ram, 0x986260, 2) (ram, 0x986260, 2), (const, 0x2a, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x63b894 | 18 |
| expr_37 | ExprNode | (ram, 0x9862ac, 2) (ram, 0x9862ac, 2), (const, 0x2a, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x63b894 | 19 |
| expr_39 | ExprNode | (ram, 0x9862ae, 2) (ram, 0x9862ae, 2), (const, 0x2a, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x63b894 | 20 |
| expr_41 | ExprNode | (ram, 0x9862b0, 2) (ram, 0x9862b0, 2), (const, 0x2a, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x63b894 | 21 |
| expr_43 | ExprNode | (ram, 0x9862b2, 2) (ram, 0x9862b2, 2), (const, 0x2a, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x63b894 | 22 |
| expr_45 | ExprNode | (ram, 0x9862b4, 2) (ram, 0x9862b4, 2), (const, 0x2a, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x63b894 | 23 |
| expr_47 | ExprNode | (ram, 0x9862b6, 2) (ram, 0x9862b6, 2), (const, 0x2a, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x63b894 | 24 |
| expr_49 | ExprNode | (ram, 0x9862b8, 2) (ram, 0x9862b8, 2), (const, 0x2a, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x63b894 | 25 |
| expr_51 | ExprNode | (ram, 0xd18348, 8) (ram, 0xd18348, 8), (const, 0x2a, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x63b894 | 26 |
| expr_53 | ExprNode | (unique, 0x10000135, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x63b894 | 27 |
| expr_55 | ExprNode | (unique, 0x10000145, 8) (unique, 0x10000135, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x63b894 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000145, 8), (const, 0x5a, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x63b894 | 29 |
| expr_59 | ExprNode | (unique, 0x100006a7, 1) (unique, 0x59b00, 1) | — | — |
| stmt_60 | StmtNode | store | 0x63b898 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x100000fd, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x63b898 | 31 |
| expr_63 | ExprNode | (ram, 0x9861c4, 2) (ram, 0x9861c4, 2), (const, 0x2c, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x63b898 | 32 |
| expr_65 | ExprNode | (ram, 0x9861c6, 2) (ram, 0x9861c6, 2), (const, 0x2c, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x63b898 | 33 |
| expr_67 | ExprNode | (ram, 0x9861c8, 2) (ram, 0x9861c8, 2), (const, 0x2c, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x63b898 | 34 |
| expr_69 | ExprNode | (ram, 0x9861d2, 2) (ram, 0x9861d2, 2), (const, 0x2c, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x63b898 | 35 |
| expr_71 | ExprNode | (ram, 0x9861d4, 2) (ram, 0x9861d4, 2), (const, 0x2c, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x63b898 | 36 |
| expr_73 | ExprNode | (ram, 0x9861d6, 2) (ram, 0x9861d6, 2), (const, 0x2c, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x63b898 | 37 |
| expr_75 | ExprNode | (ram, 0x9861d8, 2) (ram, 0x9861d8, 2), (const, 0x2c, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x63b898 | 38 |
| expr_77 | ExprNode | (ram, 0x98624a, 2) (ram, 0x98624a, 2), (const, 0x2c, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x63b898 | 39 |
| expr_79 | ExprNode | (ram, 0x986260, 2) (ram, 0x986260, 2), (const, 0x2c, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x63b898 | 40 |
| expr_81 | ExprNode | (ram, 0x9862ac, 2) (ram, 0x9862ac, 2), (const, 0x2c, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x63b898 | 41 |
| expr_83 | ExprNode | (ram, 0x9862ae, 2) (ram, 0x9862ae, 2), (const, 0x2c, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x63b898 | 42 |
| expr_85 | ExprNode | (ram, 0x9862b0, 2) (ram, 0x9862b0, 2), (const, 0x2c, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x63b898 | 43 |
| expr_87 | ExprNode | (ram, 0x9862b2, 2) (ram, 0x9862b2, 2), (const, 0x2c, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x63b898 | 44 |
| expr_89 | ExprNode | (ram, 0x9862b4, 2) (ram, 0x9862b4, 2), (const, 0x2c, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x63b898 | 45 |
| expr_91 | ExprNode | (ram, 0x9862b6, 2) (ram, 0x9862b6, 2), (const, 0x2c, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x63b898 | 46 |
| expr_93 | ExprNode | (ram, 0x9862b8, 2) (ram, 0x9862b8, 2), (const, 0x2c, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x63b898 | 47 |
| expr_95 | ExprNode | (ram, 0xd18348, 8) (ram, 0xd18348, 8), (const, 0x2c, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x63b898 | 48 |
| expr_97 | ExprNode | (unique, 0x100000fd, 8) (const, 0x0, 8), (const, 0xd32f18, 8) | — | — |
| stmt_98 | StmtNode | load | 0x63b89c | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000646, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x63b89c | 50 |
| expr_101 | ExprNode | (unique, 0x1000015d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x63b89c | 51 |
| expr_103 | ExprNode | (unique, 0x10000517, 8) (unique, 0x1000015d, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x63b89c | 52 |
| expr_105 | ExprNode | (unique, 0x1000061a, 8) (unique, 0x10000517, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x63b89c | 53 |
| expr_107 | ExprNode | (unique, 0x10000646, 8) (unique, 0x1000061a, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | store | 0x63b8a4 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000656, 8), (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x63b8a4 | 55 |
| expr_111 | ExprNode | (ram, 0x9861c4, 2) (ram, 0x9861c4, 2), (const, 0x33, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x63b8a4 | 56 |
| expr_113 | ExprNode | (ram, 0x9861c6, 2) (ram, 0x9861c6, 2), (const, 0x33, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x63b8a4 | 57 |
| expr_115 | ExprNode | (ram, 0x9861c8, 2) (ram, 0x9861c8, 2), (const, 0x33, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x63b8a4 | 58 |
| expr_117 | ExprNode | (ram, 0x9861d2, 2) (ram, 0x9861d2, 2), (const, 0x33, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x63b8a4 | 59 |
| expr_119 | ExprNode | (ram, 0x9861d4, 2) (ram, 0x9861d4, 2), (const, 0x33, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x63b8a4 | 60 |
| expr_121 | ExprNode | (ram, 0x9861d6, 2) (ram, 0x9861d6, 2), (const, 0x33, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x63b8a4 | 61 |
| expr_123 | ExprNode | (ram, 0x9861d8, 2) (ram, 0x9861d8, 2), (const, 0x33, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x63b8a4 | 62 |
| expr_125 | ExprNode | (ram, 0x98624a, 2) (ram, 0x98624a, 2), (const, 0x33, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x63b8a4 | 63 |
| expr_127 | ExprNode | (ram, 0x986260, 2) (ram, 0x986260, 2), (const, 0x33, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x63b8a4 | 64 |
| expr_129 | ExprNode | (ram, 0x9862ac, 2) (ram, 0x9862ac, 2), (const, 0x33, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x63b8a4 | 65 |
| expr_131 | ExprNode | (ram, 0x9862ae, 2) (ram, 0x9862ae, 2), (const, 0x33, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x63b8a4 | 66 |
| expr_133 | ExprNode | (ram, 0x9862b0, 2) (ram, 0x9862b0, 2), (const, 0x33, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x63b8a4 | 67 |
| expr_135 | ExprNode | (ram, 0x9862b2, 2) (ram, 0x9862b2, 2), (const, 0x33, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x63b8a4 | 68 |
| expr_137 | ExprNode | (ram, 0x9862b4, 2) (ram, 0x9862b4, 2), (const, 0x33, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x63b8a4 | 69 |
| expr_139 | ExprNode | (ram, 0x9862b6, 2) (ram, 0x9862b6, 2), (const, 0x33, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x63b8a4 | 70 |
| expr_141 | ExprNode | (ram, 0x9862b8, 2) (ram, 0x9862b8, 2), (const, 0x33, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x63b8a4 | 71 |
| expr_143 | ExprNode | (ram, 0xd18348, 8) (ram, 0xd18348, 8), (const, 0x33, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x63b8a4 | 72 |
| expr_145 | ExprNode | (unique, 0x10000656, 8) (register, 0x4000, 8), (const, 0x1a8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x63b8a4 | 73 |
| expr_147 | ExprNode | (unique, 0x1000065e, 8) (register, 0x4000, 8), (const, 0x1a9, 8) | — | — |
| stmt_148 | StmtNode | store | 0x63b8a4 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000065e, 8), (const, 0x0, 1) | — | — |
| stmt_150 | StmtNode | store | 0x63b8a8 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x63b8a8 | 76 |
| expr_153 | ExprNode | (ram, 0x9861c4, 2) (ram, 0x9861c4, 2), (const, 0x36, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x63b8a8 | 77 |
| expr_155 | ExprNode | (ram, 0x9861c6, 2) (ram, 0x9861c6, 2), (const, 0x36, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x63b8a8 | 78 |
| expr_157 | ExprNode | (ram, 0x9861c8, 2) (ram, 0x9861c8, 2), (const, 0x36, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x63b8a8 | 79 |
| expr_159 | ExprNode | (ram, 0x9861d2, 2) (ram, 0x9861d2, 2), (const, 0x36, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x63b8a8 | 80 |
| expr_161 | ExprNode | (ram, 0x9861d4, 2) (ram, 0x9861d4, 2), (const, 0x36, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x63b8a8 | 81 |
| expr_163 | ExprNode | (ram, 0x9861d6, 2) (ram, 0x9861d6, 2), (const, 0x36, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x63b8a8 | 82 |
| expr_165 | ExprNode | (ram, 0x9861d8, 2) (ram, 0x9861d8, 2), (const, 0x36, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x63b8a8 | 83 |
| expr_167 | ExprNode | (ram, 0x98624a, 2) (ram, 0x98624a, 2), (const, 0x36, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x63b8a8 | 84 |
| expr_169 | ExprNode | (ram, 0x986260, 2) (ram, 0x986260, 2), (const, 0x36, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x63b8a8 | 85 |
| expr_171 | ExprNode | (ram, 0x9862ac, 2) (ram, 0x9862ac, 2), (const, 0x36, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x63b8a8 | 86 |
| expr_173 | ExprNode | (ram, 0x9862ae, 2) (ram, 0x9862ae, 2), (const, 0x36, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x63b8a8 | 87 |
| expr_175 | ExprNode | (ram, 0x9862b0, 2) (ram, 0x9862b0, 2), (const, 0x36, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x63b8a8 | 88 |
| expr_177 | ExprNode | (ram, 0x9862b2, 2) (ram, 0x9862b2, 2), (const, 0x36, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x63b8a8 | 89 |
| expr_179 | ExprNode | (ram, 0x9862b4, 2) (ram, 0x9862b4, 2), (const, 0x36, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x63b8a8 | 90 |
| expr_181 | ExprNode | (ram, 0x9862b6, 2) (ram, 0x9862b6, 2), (const, 0x36, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x63b8a8 | 91 |
| expr_183 | ExprNode | (ram, 0x9862b8, 2) (ram, 0x9862b8, 2), (const, 0x36, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x63b8a8 | 92 |
| expr_185 | ExprNode | (ram, 0xd18348, 8) (ram, 0xd18348, 8), (const, 0x36, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x63b8a8 | 93 |
| expr_187 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1a0, 8) | — | — |
| stmt_188 | StmtNode | load | 0x63b8ac | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x63b8ac | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | call | 0x63b8b4 | 96 |
| expr_193 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x63b8b4 | 97 |
| expr_195 | ExprNode | (ram, 0x9861c4, 2) (ram, 0x9861c4, 2), (const, 0x3c, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x63b8b4 | 98 |
| expr_197 | ExprNode | (ram, 0x9861c6, 2) (ram, 0x9861c6, 2), (const, 0x3c, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x63b8b4 | 99 |
| expr_199 | ExprNode | (ram, 0x9861c8, 2) (ram, 0x9861c8, 2), (const, 0x3c, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x63b8b4 | 100 |
| expr_201 | ExprNode | (ram, 0x9861d2, 2) (ram, 0x9861d2, 2), (const, 0x3c, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x63b8b4 | 101 |
| expr_203 | ExprNode | (ram, 0x9861d4, 2) (ram, 0x9861d4, 2), (const, 0x3c, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x63b8b4 | 102 |
| expr_205 | ExprNode | (ram, 0x9861d6, 2) (ram, 0x9861d6, 2), (const, 0x3c, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x63b8b4 | 103 |
| expr_207 | ExprNode | (ram, 0x9861d8, 2) (ram, 0x9861d8, 2), (const, 0x3c, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x63b8b4 | 104 |
| expr_209 | ExprNode | (ram, 0x98624a, 2) (ram, 0x98624a, 2), (const, 0x3c, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x63b8b4 | 105 |
| expr_211 | ExprNode | (ram, 0x986260, 2) (ram, 0x986260, 2), (const, 0x3c, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x63b8b4 | 106 |
| expr_213 | ExprNode | (ram, 0x9862ac, 2) (ram, 0x9862ac, 2), (const, 0x3c, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x63b8b4 | 107 |
| expr_215 | ExprNode | (ram, 0x9862ae, 2) (ram, 0x9862ae, 2), (const, 0x3c, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x63b8b4 | 108 |
| expr_217 | ExprNode | (ram, 0x9862b0, 2) (ram, 0x9862b0, 2), (const, 0x3c, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x63b8b4 | 109 |
| expr_219 | ExprNode | (ram, 0x9862b2, 2) (ram, 0x9862b2, 2), (const, 0x3c, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x63b8b4 | 110 |
| expr_221 | ExprNode | (ram, 0x9862b4, 2) (ram, 0x9862b4, 2), (const, 0x3c, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x63b8b4 | 111 |
| expr_223 | ExprNode | (ram, 0x9862b6, 2) (ram, 0x9862b6, 2), (const, 0x3c, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x63b8b4 | 112 |
| expr_225 | ExprNode | (ram, 0x9862b8, 2) (ram, 0x9862b8, 2), (const, 0x3c, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x63b8b4 | 113 |
| expr_227 | ExprNode | (ram, 0xd18348, 8) (ram, 0xd18348, 8), (const, 0x3c, 4) | — | — |
| stmt_228 | StmtNode | load | 0x63b8b8 | 114 |
| expr_229 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x63b8b8 | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1a4, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x63b8bc | 116 |
| expr_233 | ExprNode | (unique, 0x24300, 4) (unique, 0x100006a8, 4), (const, 0xfc000000, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x63b8bc | 117 |
| expr_235 | ExprNode | (unique, 0x100006a8, 4) (unique, 0x48f00, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x63b8c0 | 118 |
| expr_237 | ExprNode | (unique, 0x100006ac, 4) (unique, 0x24300, 4), (const, 0x40000, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x63b8c0 | 119 |
| expr_239 | ExprNode | (unique, 0x59b00, 4) (unique, 0x100006ac, 4) | — | — |
| stmt_240 | StmtNode | store | 0x63b8c4 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x63b8c4 | 121 |
| expr_243 | ExprNode | (ram, 0x9861c4, 2) (ram, 0x9861c4, 2), (const, 0x45, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x63b8c4 | 122 |
| expr_245 | ExprNode | (ram, 0x9861c6, 2) (ram, 0x9861c6, 2), (const, 0x45, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x63b8c4 | 123 |
| expr_247 | ExprNode | (ram, 0x9861c8, 2) (ram, 0x9861c8, 2), (const, 0x45, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x63b8c4 | 124 |
| expr_249 | ExprNode | (ram, 0x9861d2, 2) (ram, 0x9861d2, 2), (const, 0x45, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x63b8c4 | 125 |
| expr_251 | ExprNode | (ram, 0x9861d4, 2) (ram, 0x9861d4, 2), (const, 0x45, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x63b8c4 | 126 |
| expr_253 | ExprNode | (ram, 0x9861d6, 2) (ram, 0x9861d6, 2), (const, 0x45, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x63b8c4 | 127 |
| expr_255 | ExprNode | (ram, 0x9861d8, 2) (ram, 0x9861d8, 2), (const, 0x45, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x63b8c4 | 128 |
| expr_257 | ExprNode | (ram, 0x98624a, 2) (ram, 0x98624a, 2), (const, 0x45, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x63b8c4 | 129 |
| expr_259 | ExprNode | (ram, 0x986260, 2) (ram, 0x986260, 2), (const, 0x45, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x63b8c4 | 130 |
| expr_261 | ExprNode | (ram, 0x9862ac, 2) (ram, 0x9862ac, 2), (const, 0x45, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x63b8c4 | 131 |
| expr_263 | ExprNode | (ram, 0x9862ae, 2) (ram, 0x9862ae, 2), (const, 0x45, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x63b8c4 | 132 |
| expr_265 | ExprNode | (ram, 0x9862b0, 2) (ram, 0x9862b0, 2), (const, 0x45, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x63b8c4 | 133 |
| expr_267 | ExprNode | (ram, 0x9862b2, 2) (ram, 0x9862b2, 2), (const, 0x45, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x63b8c4 | 134 |
| expr_269 | ExprNode | (ram, 0x9862b4, 2) (ram, 0x9862b4, 2), (const, 0x45, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x63b8c4 | 135 |
| expr_271 | ExprNode | (ram, 0x9862b6, 2) (ram, 0x9862b6, 2), (const, 0x45, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x63b8c4 | 136 |
| expr_273 | ExprNode | (ram, 0x9862b8, 2) (ram, 0x9862b8, 2), (const, 0x45, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x63b8c4 | 137 |
| expr_275 | ExprNode | (ram, 0xd18348, 8) (ram, 0xd18348, 8), (const, 0x45, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x63b8c4 | 138 |
| expr_277 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1a4, 8) | — | — |
| stmt_278 | StmtNode | load | 0x63b8c8 | 139 |
| expr_279 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x63b8c8 | 140 |
| expr_281 | ExprNode | (register, 0x4000, 8) (unique, 0x4c100, 2) | — | — |
| stmt_282 | StmtNode | assignment | 0x63b8c8 | 141 |
| expr_283 | ExprNode | (unique, 0x10000185, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x63b8c8 | 142 |
| expr_285 | ExprNode | (unique, 0x10000195, 8) (unique, 0x10000185, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x63b8c8 | 143 |
| expr_287 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000195, 8), (const, 0x32, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x63b8cc | 144 |
| expr_289 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_290 | StmtNode | branch | 0x63b8d0 | 145 |
| expr_291 | ExprNode | None (ram, 0x63b980, 1), (register, 0x108, 1) | — | — |
| stmt_292 | StmtNode | load | 0x63b8dc | 146 |
| expr_293 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x63b8dc | 147 |
| expr_295 | ExprNode | (unique, 0x100000cd, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x63b8dc | 148 |
| expr_297 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000cd, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_298 | StmtNode | load | 0x63b8e0 | 149 |
| expr_299 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x63b8e0 | 150 |
| expr_301 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x63b8e4 | 151 |
| expr_303 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | branch | 0x63b8e4 | 152 |
| expr_305 | ExprNode | None (ram, 0x63b980, 1), (unique, 0x31600, 1) | — | — |
| stmt_306 | StmtNode | call | 0x63b8ec | 153 |
| expr_307 | ExprNode | None (ram, 0x31ba10, 8), (register, 0x4000, 4), (register, 0x4000, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x63b8ec | 154 |
| expr_309 | ExprNode | (register, 0x4000, 4) (unique, 0x4c100, 2) | — | — |
| stmt_310 | StmtNode | assignment | 0x63b8ec | 155 |
| expr_311 | ExprNode | (ram, 0x9861c4, 2) (ram, 0x9861c4, 2), (const, 0x62, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x63b8ec | 156 |
| expr_313 | ExprNode | (ram, 0x9861c6, 2) (ram, 0x9861c6, 2), (const, 0x62, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x63b8ec | 157 |
| expr_315 | ExprNode | (ram, 0x9861c8, 2) (ram, 0x9861c8, 2), (const, 0x62, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x63b8ec | 158 |
| expr_317 | ExprNode | (ram, 0x9861d2, 2) (ram, 0x9861d2, 2), (const, 0x62, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x63b8ec | 159 |
| expr_319 | ExprNode | (ram, 0x9861d4, 2) (ram, 0x9861d4, 2), (const, 0x62, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x63b8ec | 160 |
| expr_321 | ExprNode | (ram, 0x9861d6, 2) (ram, 0x9861d6, 2), (const, 0x62, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x63b8ec | 161 |
| expr_323 | ExprNode | (ram, 0x9861d8, 2) (ram, 0x9861d8, 2), (const, 0x62, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x63b8ec | 162 |
| expr_325 | ExprNode | (ram, 0x98624a, 2) (ram, 0x98624a, 2), (const, 0x62, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x63b8ec | 163 |
| expr_327 | ExprNode | (ram, 0x986260, 2) (ram, 0x986260, 2), (const, 0x62, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x63b8ec | 164 |
| expr_329 | ExprNode | (ram, 0x9862ac, 2) (ram, 0x9862ac, 2), (const, 0x62, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x63b8ec | 165 |
| expr_331 | ExprNode | (ram, 0x9862ae, 2) (ram, 0x9862ae, 2), (const, 0x62, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x63b8ec | 166 |
| expr_333 | ExprNode | (ram, 0x9862b0, 2) (ram, 0x9862b0, 2), (const, 0x62, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x63b8ec | 167 |
| expr_335 | ExprNode | (ram, 0x9862b2, 2) (ram, 0x9862b2, 2), (const, 0x62, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x63b8ec | 168 |
| expr_337 | ExprNode | (ram, 0x9862b4, 2) (ram, 0x9862b4, 2), (const, 0x62, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x63b8ec | 169 |
| expr_339 | ExprNode | (ram, 0x9862b6, 2) (ram, 0x9862b6, 2), (const, 0x62, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x63b8ec | 170 |
| expr_341 | ExprNode | (ram, 0x9862b8, 2) (ram, 0x9862b8, 2), (const, 0x62, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x63b8ec | 171 |
| expr_343 | ExprNode | (ram, 0xd18348, 8) (ram, 0xd18348, 8), (const, 0x62, 4) | — | — |
| stmt_344 | StmtNode | load | 0x63b8f0 | 172 |
| expr_345 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x63b8f0 | 173 |
| expr_347 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_348 | StmtNode | assignment | 0x63b8f0 | 174 |
| expr_349 | ExprNode | (unique, 0x100001b5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x63b8f0 | 175 |
| expr_351 | ExprNode | (unique, 0x100001c5, 8) (unique, 0x100001b5, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x63b8f0 | 176 |
| expr_353 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001c5, 8), (const, 0x32, 8) | — | — |
| stmt_354 | StmtNode | load | 0x63b8f4 | 177 |
| expr_355 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x63b8f4 | 178 |
| expr_357 | ExprNode | (unique, 0x100000d5, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x63b8f4 | 179 |
| expr_359 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000d5, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_360 | StmtNode | load | 0x63b8f8 | 180 |
| expr_361 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x63b8f8 | 181 |
| expr_363 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_364 | StmtNode | load | 0x63b8fc | 182 |
| expr_365 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x63b8fc | 183 |
| expr_367 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0x29, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x63b900 | 184 |
| expr_369 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000b6, 1), (const, 0x0, 1) | — | — |
| stmt_370 | StmtNode | branch | 0x63b900 | 185 |
| expr_371 | ExprNode | None (ram, 0x63b920, 1), (unique, 0x30c00, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x63b900 | 186 |
| expr_373 | ExprNode | (unique, 0x100000b6, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_374 | StmtNode | load | 0x63b904 | 187 |
| expr_375 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x63b904 | 188 |
| expr_377 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0x28, 8) | — | — |
| stmt_378 | StmtNode | call | 0x63b908 | 189 |
| expr_379 | ExprNode | None (ram, 0x32de90, 8), (register, 0x4000, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x63b908 | 190 |
| expr_381 | ExprNode | (register, 0x4000, 4) (unique, 0x4a100, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x63b908 | 191 |
| expr_383 | ExprNode | (ram, 0x9861c4, 2) (ram, 0x9861c4, 2), (const, 0x79, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x63b908 | 192 |
| expr_385 | ExprNode | (ram, 0x9861c6, 2) (ram, 0x9861c6, 2), (const, 0x79, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x63b908 | 193 |
| expr_387 | ExprNode | (ram, 0x9861c8, 2) (ram, 0x9861c8, 2), (const, 0x79, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x63b908 | 194 |
| expr_389 | ExprNode | (ram, 0x9861d2, 2) (ram, 0x9861d2, 2), (const, 0x79, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x63b908 | 195 |
| expr_391 | ExprNode | (ram, 0x9861d4, 2) (ram, 0x9861d4, 2), (const, 0x79, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x63b908 | 196 |
| expr_393 | ExprNode | (ram, 0x9861d6, 2) (ram, 0x9861d6, 2), (const, 0x79, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x63b908 | 197 |
| expr_395 | ExprNode | (ram, 0x9861d8, 2) (ram, 0x9861d8, 2), (const, 0x79, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x63b908 | 198 |
| expr_397 | ExprNode | (ram, 0x98624a, 2) (ram, 0x98624a, 2), (const, 0x79, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x63b908 | 199 |
| expr_399 | ExprNode | (ram, 0x986260, 2) (ram, 0x986260, 2), (const, 0x79, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x63b908 | 200 |
| expr_401 | ExprNode | (ram, 0x9862ac, 2) (ram, 0x9862ac, 2), (const, 0x79, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x63b908 | 201 |
| expr_403 | ExprNode | (ram, 0x9862ae, 2) (ram, 0x9862ae, 2), (const, 0x79, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x63b908 | 202 |
| expr_405 | ExprNode | (ram, 0x9862b0, 2) (ram, 0x9862b0, 2), (const, 0x79, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x63b908 | 203 |
| expr_407 | ExprNode | (ram, 0x9862b2, 2) (ram, 0x9862b2, 2), (const, 0x79, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x63b908 | 204 |
| expr_409 | ExprNode | (ram, 0x9862b4, 2) (ram, 0x9862b4, 2), (const, 0x79, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x63b908 | 205 |
| expr_411 | ExprNode | (ram, 0x9862b6, 2) (ram, 0x9862b6, 2), (const, 0x79, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x63b908 | 206 |
| expr_413 | ExprNode | (ram, 0x9862b8, 2) (ram, 0x9862b8, 2), (const, 0x79, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x63b908 | 207 |
| expr_415 | ExprNode | (ram, 0xd18348, 8) (ram, 0xd18348, 8), (const, 0x79, 4) | — | — |
| stmt_416 | StmtNode | load | 0x63b90c | 208 |
| expr_417 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x63b90c | 209 |
| expr_419 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1a4, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x63b910 | 210 |
| expr_421 | ExprNode | (unique, 0x59b00, 4) (unique, 0x100006b0, 4), (const, 0x10000, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x63b910 | 211 |
| expr_423 | ExprNode | (unique, 0x100006b0, 4) (unique, 0x48f00, 4) | — | — |
| stmt_424 | StmtNode | store | 0x63b914 | 212 |
| expr_425 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100006b4, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x63b914 | 213 |
| expr_427 | ExprNode | (ram, 0x9861c4, 2) (ram, 0x9861c4, 2), (const, 0x80, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x63b914 | 214 |
| expr_429 | ExprNode | (ram, 0x9861c6, 2) (ram, 0x9861c6, 2), (const, 0x80, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x63b914 | 215 |
| expr_431 | ExprNode | (ram, 0x9861c8, 2) (ram, 0x9861c8, 2), (const, 0x80, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x63b914 | 216 |
| expr_433 | ExprNode | (ram, 0x9861d2, 2) (ram, 0x9861d2, 2), (const, 0x80, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x63b914 | 217 |
| expr_435 | ExprNode | (ram, 0x9861d4, 2) (ram, 0x9861d4, 2), (const, 0x80, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x63b914 | 218 |
| expr_437 | ExprNode | (ram, 0x9861d6, 2) (ram, 0x9861d6, 2), (const, 0x80, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x63b914 | 219 |
| expr_439 | ExprNode | (ram, 0x9861d8, 2) (ram, 0x9861d8, 2), (const, 0x80, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x63b914 | 220 |
| expr_441 | ExprNode | (ram, 0x98624a, 2) (ram, 0x98624a, 2), (const, 0x80, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x63b914 | 221 |
| expr_443 | ExprNode | (ram, 0x986260, 2) (ram, 0x986260, 2), (const, 0x80, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x63b914 | 222 |
| expr_445 | ExprNode | (ram, 0x9862ac, 2) (ram, 0x9862ac, 2), (const, 0x80, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x63b914 | 223 |
| expr_447 | ExprNode | (ram, 0x9862ae, 2) (ram, 0x9862ae, 2), (const, 0x80, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x63b914 | 224 |
| expr_449 | ExprNode | (ram, 0x9862b0, 2) (ram, 0x9862b0, 2), (const, 0x80, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x63b914 | 225 |
| expr_451 | ExprNode | (ram, 0x9862b2, 2) (ram, 0x9862b2, 2), (const, 0x80, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x63b914 | 226 |
| expr_453 | ExprNode | (ram, 0x9862b4, 2) (ram, 0x9862b4, 2), (const, 0x80, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x63b914 | 227 |
| expr_455 | ExprNode | (ram, 0x9862b6, 2) (ram, 0x9862b6, 2), (const, 0x80, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x63b914 | 228 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63b87c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x63b87c | (unique, 0x10000105, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x63b87c | (unique, 0x10000115, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (unique, 0x10000105, 8), (const, 0x0, 8) | inferred |
| 3 | 0x63b87c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000115, 8), (const, 0x5a, 8) | inferred |
| 4 | 0x63b888 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c4, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1c4, 8) | inferred |
| 5 | 0x63b88c | (unique, 0x24300, 1) = int_and((unique, 0x100006a6, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x100006a6, 1), (const, 0xf8, 1) | inferred |
| 6 | 0x63b88c | (unique, 0x100006a6, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100006a6, 1) | (unique, 0x4a100, 1) | inferred |
| 7 | 0x63b890 | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x4, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 8 | 0x63b894 | *((unique, 0xbc00, 8)) = (unique, 0x100006a7, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100006a7, 1) | exact |
| 9 | 0x63b894 | (ram, 0x9861c4, 2) = indirect((ram, 0x9861c4, 2), (const, 0x2a, 4)) | (ram, 0x9861c4, 2) | (ram, 0x9861c4, 2), (const, 0x2a, 4) | inferred |
| 10 | 0x63b894 | (ram, 0x9861c6, 2) = indirect((ram, 0x9861c6, 2), (const, 0x2a, 4)) | (ram, 0x9861c6, 2) | (ram, 0x9861c6, 2), (const, 0x2a, 4) | inferred |
| 11 | 0x63b894 | (ram, 0x9861c8, 2) = indirect((ram, 0x9861c8, 2), (const, 0x2a, 4)) | (ram, 0x9861c8, 2) | (ram, 0x9861c8, 2), (const, 0x2a, 4) | inferred |
| 12 | 0x63b894 | (ram, 0x9861d2, 2) = indirect((ram, 0x9861d2, 2), (const, 0x2a, 4)) | (ram, 0x9861d2, 2) | (ram, 0x9861d2, 2), (const, 0x2a, 4) | inferred |
| 13 | 0x63b894 | (ram, 0x9861d4, 2) = indirect((ram, 0x9861d4, 2), (const, 0x2a, 4)) | (ram, 0x9861d4, 2) | (ram, 0x9861d4, 2), (const, 0x2a, 4) | inferred |
| 14 | 0x63b894 | (ram, 0x9861d6, 2) = indirect((ram, 0x9861d6, 2), (const, 0x2a, 4)) | (ram, 0x9861d6, 2) | (ram, 0x9861d6, 2), (const, 0x2a, 4) | inferred |
| 15 | 0x63b894 | (ram, 0x9861d8, 2) = indirect((ram, 0x9861d8, 2), (const, 0x2a, 4)) | (ram, 0x9861d8, 2) | (ram, 0x9861d8, 2), (const, 0x2a, 4) | inferred |
| 16 | 0x63b894 | (ram, 0x98624a, 2) = indirect((ram, 0x98624a, 2), (const, 0x2a, 4)) | (ram, 0x98624a, 2) | (ram, 0x98624a, 2), (const, 0x2a, 4) | inferred |
| 17 | 0x63b894 | (ram, 0x986260, 2) = indirect((ram, 0x986260, 2), (const, 0x2a, 4)) | (ram, 0x986260, 2) | (ram, 0x986260, 2), (const, 0x2a, 4) | inferred |
| 18 | 0x63b894 | (ram, 0x9862ac, 2) = indirect((ram, 0x9862ac, 2), (const, 0x2a, 4)) | (ram, 0x9862ac, 2) | (ram, 0x9862ac, 2), (const, 0x2a, 4) | inferred |
| 19 | 0x63b894 | (ram, 0x9862ae, 2) = indirect((ram, 0x9862ae, 2), (const, 0x2a, 4)) | (ram, 0x9862ae, 2) | (ram, 0x9862ae, 2), (const, 0x2a, 4) | inferred |
| 20 | 0x63b894 | (ram, 0x9862b0, 2) = indirect((ram, 0x9862b0, 2), (const, 0x2a, 4)) | (ram, 0x9862b0, 2) | (ram, 0x9862b0, 2), (const, 0x2a, 4) | inferred |
| 21 | 0x63b894 | (ram, 0x9862b2, 2) = indirect((ram, 0x9862b2, 2), (const, 0x2a, 4)) | (ram, 0x9862b2, 2) | (ram, 0x9862b2, 2), (const, 0x2a, 4) | inferred |
| 22 | 0x63b894 | (ram, 0x9862b4, 2) = indirect((ram, 0x9862b4, 2), (const, 0x2a, 4)) | (ram, 0x9862b4, 2) | (ram, 0x9862b4, 2), (const, 0x2a, 4) | inferred |
| 23 | 0x63b894 | (ram, 0x9862b6, 2) = indirect((ram, 0x9862b6, 2), (const, 0x2a, 4)) | (ram, 0x9862b6, 2) | (ram, 0x9862b6, 2), (const, 0x2a, 4) | inferred |
| 24 | 0x63b894 | (ram, 0x9862b8, 2) = indirect((ram, 0x9862b8, 2), (const, 0x2a, 4)) | (ram, 0x9862b8, 2) | (ram, 0x9862b8, 2), (const, 0x2a, 4) | inferred |
| 25 | 0x63b894 | (ram, 0xd18348, 8) = indirect((ram, 0xd18348, 8), (const, 0x2a, 4)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8), (const, 0x2a, 4) | inferred |
| 26 | 0x63b894 | (unique, 0x10000135, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x63b894 | (unique, 0x10000145, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (unique, 0x10000135, 8), (const, 0x0, 8) | inferred |
| 28 | 0x63b894 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000145, 8), (const, 0x5a, 8) | inferred |
| 29 | 0x63b894 | (unique, 0x100006a7, 1) = cast((unique, 0x59b00, 1)) | (unique, 0x100006a7, 1) | (unique, 0x59b00, 1) | inferred |
| 30 | 0x63b898 | *((unique, 0x23700, 8)) = (unique, 0x100000fd, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x100000fd, 8) | exact |
| 31 | 0x63b898 | (ram, 0x9861c4, 2) = indirect((ram, 0x9861c4, 2), (const, 0x2c, 4)) | (ram, 0x9861c4, 2) | (ram, 0x9861c4, 2), (const, 0x2c, 4) | inferred |
| 32 | 0x63b898 | (ram, 0x9861c6, 2) = indirect((ram, 0x9861c6, 2), (const, 0x2c, 4)) | (ram, 0x9861c6, 2) | (ram, 0x9861c6, 2), (const, 0x2c, 4) | inferred |
| 33 | 0x63b898 | (ram, 0x9861c8, 2) = indirect((ram, 0x9861c8, 2), (const, 0x2c, 4)) | (ram, 0x9861c8, 2) | (ram, 0x9861c8, 2), (const, 0x2c, 4) | inferred |
| 34 | 0x63b898 | (ram, 0x9861d2, 2) = indirect((ram, 0x9861d2, 2), (const, 0x2c, 4)) | (ram, 0x9861d2, 2) | (ram, 0x9861d2, 2), (const, 0x2c, 4) | inferred |
| 35 | 0x63b898 | (ram, 0x9861d4, 2) = indirect((ram, 0x9861d4, 2), (const, 0x2c, 4)) | (ram, 0x9861d4, 2) | (ram, 0x9861d4, 2), (const, 0x2c, 4) | inferred |
| 36 | 0x63b898 | (ram, 0x9861d6, 2) = indirect((ram, 0x9861d6, 2), (const, 0x2c, 4)) | (ram, 0x9861d6, 2) | (ram, 0x9861d6, 2), (const, 0x2c, 4) | inferred |
| 37 | 0x63b898 | (ram, 0x9861d8, 2) = indirect((ram, 0x9861d8, 2), (const, 0x2c, 4)) | (ram, 0x9861d8, 2) | (ram, 0x9861d8, 2), (const, 0x2c, 4) | inferred |
| 38 | 0x63b898 | (ram, 0x98624a, 2) = indirect((ram, 0x98624a, 2), (const, 0x2c, 4)) | (ram, 0x98624a, 2) | (ram, 0x98624a, 2), (const, 0x2c, 4) | inferred |
| 39 | 0x63b898 | (ram, 0x986260, 2) = indirect((ram, 0x986260, 2), (const, 0x2c, 4)) | (ram, 0x986260, 2) | (ram, 0x986260, 2), (const, 0x2c, 4) | inferred |
| 40 | 0x63b898 | (ram, 0x9862ac, 2) = indirect((ram, 0x9862ac, 2), (const, 0x2c, 4)) | (ram, 0x9862ac, 2) | (ram, 0x9862ac, 2), (const, 0x2c, 4) | inferred |
| 41 | 0x63b898 | (ram, 0x9862ae, 2) = indirect((ram, 0x9862ae, 2), (const, 0x2c, 4)) | (ram, 0x9862ae, 2) | (ram, 0x9862ae, 2), (const, 0x2c, 4) | inferred |
| 42 | 0x63b898 | (ram, 0x9862b0, 2) = indirect((ram, 0x9862b0, 2), (const, 0x2c, 4)) | (ram, 0x9862b0, 2) | (ram, 0x9862b0, 2), (const, 0x2c, 4) | inferred |
| 43 | 0x63b898 | (ram, 0x9862b2, 2) = indirect((ram, 0x9862b2, 2), (const, 0x2c, 4)) | (ram, 0x9862b2, 2) | (ram, 0x9862b2, 2), (const, 0x2c, 4) | inferred |
| 44 | 0x63b898 | (ram, 0x9862b4, 2) = indirect((ram, 0x9862b4, 2), (const, 0x2c, 4)) | (ram, 0x9862b4, 2) | (ram, 0x9862b4, 2), (const, 0x2c, 4) | inferred |
| 45 | 0x63b898 | (ram, 0x9862b6, 2) = indirect((ram, 0x9862b6, 2), (const, 0x2c, 4)) | (ram, 0x9862b6, 2) | (ram, 0x9862b6, 2), (const, 0x2c, 4) | inferred |
| 46 | 0x63b898 | (ram, 0x9862b8, 2) = indirect((ram, 0x9862b8, 2), (const, 0x2c, 4)) | (ram, 0x9862b8, 2) | (ram, 0x9862b8, 2), (const, 0x2c, 4) | inferred |
| 47 | 0x63b898 | (ram, 0xd18348, 8) = indirect((ram, 0xd18348, 8), (const, 0x2c, 4)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8), (const, 0x2c, 4) | inferred |
| 48 | 0x63b898 | (unique, 0x100000fd, 8) = ptrsub((const, 0x0, 8), (const, 0xd32f18, 8)) | (unique, 0x100000fd, 8) | (const, 0x0, 8), (const, 0xd32f18, 8) | inferred |
| 49 | 0x63b89c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000646, 8) | exact |
| 50 | 0x63b89c | (unique, 0x1000015d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000015d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x63b89c | (unique, 0x10000517, 8) = ptrsub((unique, 0x1000015d, 8), (const, 0x0, 8)) | (unique, 0x10000517, 8) | (unique, 0x1000015d, 8), (const, 0x0, 8) | inferred |
| 52 | 0x63b89c | (unique, 0x1000061a, 8) = ptrsub((unique, 0x10000517, 8), (const, 0x0, 8)) | (unique, 0x1000061a, 8) | (unique, 0x10000517, 8), (const, 0x0, 8) | inferred |
| 53 | 0x63b89c | (unique, 0x10000646, 8) = ptrsub((unique, 0x1000061a, 8), (const, 0x0, 8)) | (unique, 0x10000646, 8) | (unique, 0x1000061a, 8), (const, 0x0, 8) | inferred |
| 54 | 0x63b8a4 | *((unique, 0x10000656, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000656, 8), (const, 0x0, 1) | exact |
| 55 | 0x63b8a4 | (ram, 0x9861c4, 2) = indirect((ram, 0x9861c4, 2), (const, 0x33, 4)) | (ram, 0x9861c4, 2) | (ram, 0x9861c4, 2), (const, 0x33, 4) | inferred |
| 56 | 0x63b8a4 | (ram, 0x9861c6, 2) = indirect((ram, 0x9861c6, 2), (const, 0x33, 4)) | (ram, 0x9861c6, 2) | (ram, 0x9861c6, 2), (const, 0x33, 4) | inferred |
| 57 | 0x63b8a4 | (ram, 0x9861c8, 2) = indirect((ram, 0x9861c8, 2), (const, 0x33, 4)) | (ram, 0x9861c8, 2) | (ram, 0x9861c8, 2), (const, 0x33, 4) | inferred |
| 58 | 0x63b8a4 | (ram, 0x9861d2, 2) = indirect((ram, 0x9861d2, 2), (const, 0x33, 4)) | (ram, 0x9861d2, 2) | (ram, 0x9861d2, 2), (const, 0x33, 4) | inferred |
| 59 | 0x63b8a4 | (ram, 0x9861d4, 2) = indirect((ram, 0x9861d4, 2), (const, 0x33, 4)) | (ram, 0x9861d4, 2) | (ram, 0x9861d4, 2), (const, 0x33, 4) | inferred |
| 60 | 0x63b8a4 | (ram, 0x9861d6, 2) = indirect((ram, 0x9861d6, 2), (const, 0x33, 4)) | (ram, 0x9861d6, 2) | (ram, 0x9861d6, 2), (const, 0x33, 4) | inferred |
| 61 | 0x63b8a4 | (ram, 0x9861d8, 2) = indirect((ram, 0x9861d8, 2), (const, 0x33, 4)) | (ram, 0x9861d8, 2) | (ram, 0x9861d8, 2), (const, 0x33, 4) | inferred |
| 62 | 0x63b8a4 | (ram, 0x98624a, 2) = indirect((ram, 0x98624a, 2), (const, 0x33, 4)) | (ram, 0x98624a, 2) | (ram, 0x98624a, 2), (const, 0x33, 4) | inferred |
| 63 | 0x63b8a4 | (ram, 0x986260, 2) = indirect((ram, 0x986260, 2), (const, 0x33, 4)) | (ram, 0x986260, 2) | (ram, 0x986260, 2), (const, 0x33, 4) | inferred |
| 64 | 0x63b8a4 | (ram, 0x9862ac, 2) = indirect((ram, 0x9862ac, 2), (const, 0x33, 4)) | (ram, 0x9862ac, 2) | (ram, 0x9862ac, 2), (const, 0x33, 4) | inferred |
| 65 | 0x63b8a4 | (ram, 0x9862ae, 2) = indirect((ram, 0x9862ae, 2), (const, 0x33, 4)) | (ram, 0x9862ae, 2) | (ram, 0x9862ae, 2), (const, 0x33, 4) | inferred |
| 66 | 0x63b8a4 | (ram, 0x9862b0, 2) = indirect((ram, 0x9862b0, 2), (const, 0x33, 4)) | (ram, 0x9862b0, 2) | (ram, 0x9862b0, 2), (const, 0x33, 4) | inferred |
| 67 | 0x63b8a4 | (ram, 0x9862b2, 2) = indirect((ram, 0x9862b2, 2), (const, 0x33, 4)) | (ram, 0x9862b2, 2) | (ram, 0x9862b2, 2), (const, 0x33, 4) | inferred |
| 68 | 0x63b8a4 | (ram, 0x9862b4, 2) = indirect((ram, 0x9862b4, 2), (const, 0x33, 4)) | (ram, 0x9862b4, 2) | (ram, 0x9862b4, 2), (const, 0x33, 4) | inferred |
| 69 | 0x63b8a4 | (ram, 0x9862b6, 2) = indirect((ram, 0x9862b6, 2), (const, 0x33, 4)) | (ram, 0x9862b6, 2) | (ram, 0x9862b6, 2), (const, 0x33, 4) | inferred |
| 70 | 0x63b8a4 | (ram, 0x9862b8, 2) = indirect((ram, 0x9862b8, 2), (const, 0x33, 4)) | (ram, 0x9862b8, 2) | (ram, 0x9862b8, 2), (const, 0x33, 4) | inferred |
| 71 | 0x63b8a4 | (ram, 0xd18348, 8) = indirect((ram, 0xd18348, 8), (const, 0x33, 4)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8), (const, 0x33, 4) | inferred |
| 72 | 0x63b8a4 | (unique, 0x10000656, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a8, 8)) | (unique, 0x10000656, 8) | (register, 0x4000, 8), (const, 0x1a8, 8) | inferred |
| 73 | 0x63b8a4 | (unique, 0x1000065e, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a9, 8)) | (unique, 0x1000065e, 8) | (register, 0x4000, 8), (const, 0x1a9, 8) | inferred |
| 74 | 0x63b8a4 | *((unique, 0x1000065e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000065e, 8), (const, 0x0, 1) | exact |
| 75 | 0x63b8a8 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 76 | 0x63b8a8 | (ram, 0x9861c4, 2) = indirect((ram, 0x9861c4, 2), (const, 0x36, 4)) | (ram, 0x9861c4, 2) | (ram, 0x9861c4, 2), (const, 0x36, 4) | inferred |
| 77 | 0x63b8a8 | (ram, 0x9861c6, 2) = indirect((ram, 0x9861c6, 2), (const, 0x36, 4)) | (ram, 0x9861c6, 2) | (ram, 0x9861c6, 2), (const, 0x36, 4) | inferred |
| 78 | 0x63b8a8 | (ram, 0x9861c8, 2) = indirect((ram, 0x9861c8, 2), (const, 0x36, 4)) | (ram, 0x9861c8, 2) | (ram, 0x9861c8, 2), (const, 0x36, 4) | inferred |
| 79 | 0x63b8a8 | (ram, 0x9861d2, 2) = indirect((ram, 0x9861d2, 2), (const, 0x36, 4)) | (ram, 0x9861d2, 2) | (ram, 0x9861d2, 2), (const, 0x36, 4) | inferred |
| 80 | 0x63b8a8 | (ram, 0x9861d4, 2) = indirect((ram, 0x9861d4, 2), (const, 0x36, 4)) | (ram, 0x9861d4, 2) | (ram, 0x9861d4, 2), (const, 0x36, 4) | inferred |
| 81 | 0x63b8a8 | (ram, 0x9861d6, 2) = indirect((ram, 0x9861d6, 2), (const, 0x36, 4)) | (ram, 0x9861d6, 2) | (ram, 0x9861d6, 2), (const, 0x36, 4) | inferred |
| 82 | 0x63b8a8 | (ram, 0x9861d8, 2) = indirect((ram, 0x9861d8, 2), (const, 0x36, 4)) | (ram, 0x9861d8, 2) | (ram, 0x9861d8, 2), (const, 0x36, 4) | inferred |
| 83 | 0x63b8a8 | (ram, 0x98624a, 2) = indirect((ram, 0x98624a, 2), (const, 0x36, 4)) | (ram, 0x98624a, 2) | (ram, 0x98624a, 2), (const, 0x36, 4) | inferred |
| 84 | 0x63b8a8 | (ram, 0x986260, 2) = indirect((ram, 0x986260, 2), (const, 0x36, 4)) | (ram, 0x986260, 2) | (ram, 0x986260, 2), (const, 0x36, 4) | inferred |
| 85 | 0x63b8a8 | (ram, 0x9862ac, 2) = indirect((ram, 0x9862ac, 2), (const, 0x36, 4)) | (ram, 0x9862ac, 2) | (ram, 0x9862ac, 2), (const, 0x36, 4) | inferred |
| 86 | 0x63b8a8 | (ram, 0x9862ae, 2) = indirect((ram, 0x9862ae, 2), (const, 0x36, 4)) | (ram, 0x9862ae, 2) | (ram, 0x9862ae, 2), (const, 0x36, 4) | inferred |
| 87 | 0x63b8a8 | (ram, 0x9862b0, 2) = indirect((ram, 0x9862b0, 2), (const, 0x36, 4)) | (ram, 0x9862b0, 2) | (ram, 0x9862b0, 2), (const, 0x36, 4) | inferred |
| 88 | 0x63b8a8 | (ram, 0x9862b2, 2) = indirect((ram, 0x9862b2, 2), (const, 0x36, 4)) | (ram, 0x9862b2, 2) | (ram, 0x9862b2, 2), (const, 0x36, 4) | inferred |
| 89 | 0x63b8a8 | (ram, 0x9862b4, 2) = indirect((ram, 0x9862b4, 2), (const, 0x36, 4)) | (ram, 0x9862b4, 2) | (ram, 0x9862b4, 2), (const, 0x36, 4) | inferred |
| 90 | 0x63b8a8 | (ram, 0x9862b6, 2) = indirect((ram, 0x9862b6, 2), (const, 0x36, 4)) | (ram, 0x9862b6, 2) | (ram, 0x9862b6, 2), (const, 0x36, 4) | inferred |
| 91 | 0x63b8a8 | (ram, 0x9862b8, 2) = indirect((ram, 0x9862b8, 2), (const, 0x36, 4)) | (ram, 0x9862b8, 2) | (ram, 0x9862b8, 2), (const, 0x36, 4) | inferred |
| 92 | 0x63b8a8 | (ram, 0xd18348, 8) = indirect((ram, 0xd18348, 8), (const, 0x36, 4)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8), (const, 0x36, 4) | inferred |
| 93 | 0x63b8a8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1a0, 8) | inferred |
| 94 | 0x63b8ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 95 | 0x63b8ac | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 96 | 0x63b8b4 | (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x1, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 97 | 0x63b8b4 | (ram, 0x9861c4, 2) = indirect((ram, 0x9861c4, 2), (const, 0x3c, 4)) | (ram, 0x9861c4, 2) | (ram, 0x9861c4, 2), (const, 0x3c, 4) | inferred |
| 98 | 0x63b8b4 | (ram, 0x9861c6, 2) = indirect((ram, 0x9861c6, 2), (const, 0x3c, 4)) | (ram, 0x9861c6, 2) | (ram, 0x9861c6, 2), (const, 0x3c, 4) | inferred |
| 99 | 0x63b8b4 | (ram, 0x9861c8, 2) = indirect((ram, 0x9861c8, 2), (const, 0x3c, 4)) | (ram, 0x9861c8, 2) | (ram, 0x9861c8, 2), (const, 0x3c, 4) | inferred |
| 100 | 0x63b8b4 | (ram, 0x9861d2, 2) = indirect((ram, 0x9861d2, 2), (const, 0x3c, 4)) | (ram, 0x9861d2, 2) | (ram, 0x9861d2, 2), (const, 0x3c, 4) | inferred |
| 101 | 0x63b8b4 | (ram, 0x9861d4, 2) = indirect((ram, 0x9861d4, 2), (const, 0x3c, 4)) | (ram, 0x9861d4, 2) | (ram, 0x9861d4, 2), (const, 0x3c, 4) | inferred |
| 102 | 0x63b8b4 | (ram, 0x9861d6, 2) = indirect((ram, 0x9861d6, 2), (const, 0x3c, 4)) | (ram, 0x9861d6, 2) | (ram, 0x9861d6, 2), (const, 0x3c, 4) | inferred |
| 103 | 0x63b8b4 | (ram, 0x9861d8, 2) = indirect((ram, 0x9861d8, 2), (const, 0x3c, 4)) | (ram, 0x9861d8, 2) | (ram, 0x9861d8, 2), (const, 0x3c, 4) | inferred |
| 104 | 0x63b8b4 | (ram, 0x98624a, 2) = indirect((ram, 0x98624a, 2), (const, 0x3c, 4)) | (ram, 0x98624a, 2) | (ram, 0x98624a, 2), (const, 0x3c, 4) | inferred |
| 105 | 0x63b8b4 | (ram, 0x986260, 2) = indirect((ram, 0x986260, 2), (const, 0x3c, 4)) | (ram, 0x986260, 2) | (ram, 0x986260, 2), (const, 0x3c, 4) | inferred |
| 106 | 0x63b8b4 | (ram, 0x9862ac, 2) = indirect((ram, 0x9862ac, 2), (const, 0x3c, 4)) | (ram, 0x9862ac, 2) | (ram, 0x9862ac, 2), (const, 0x3c, 4) | inferred |
| 107 | 0x63b8b4 | (ram, 0x9862ae, 2) = indirect((ram, 0x9862ae, 2), (const, 0x3c, 4)) | (ram, 0x9862ae, 2) | (ram, 0x9862ae, 2), (const, 0x3c, 4) | inferred |
| 108 | 0x63b8b4 | (ram, 0x9862b0, 2) = indirect((ram, 0x9862b0, 2), (const, 0x3c, 4)) | (ram, 0x9862b0, 2) | (ram, 0x9862b0, 2), (const, 0x3c, 4) | inferred |
| 109 | 0x63b8b4 | (ram, 0x9862b2, 2) = indirect((ram, 0x9862b2, 2), (const, 0x3c, 4)) | (ram, 0x9862b2, 2) | (ram, 0x9862b2, 2), (const, 0x3c, 4) | inferred |
| 110 | 0x63b8b4 | (ram, 0x9862b4, 2) = indirect((ram, 0x9862b4, 2), (const, 0x3c, 4)) | (ram, 0x9862b4, 2) | (ram, 0x9862b4, 2), (const, 0x3c, 4) | inferred |
| 111 | 0x63b8b4 | (ram, 0x9862b6, 2) = indirect((ram, 0x9862b6, 2), (const, 0x3c, 4)) | (ram, 0x9862b6, 2) | (ram, 0x9862b6, 2), (const, 0x3c, 4) | inferred |
| 112 | 0x63b8b4 | (ram, 0x9862b8, 2) = indirect((ram, 0x9862b8, 2), (const, 0x3c, 4)) | (ram, 0x9862b8, 2) | (ram, 0x9862b8, 2), (const, 0x3c, 4) | inferred |
| 113 | 0x63b8b4 | (ram, 0xd18348, 8) = indirect((ram, 0xd18348, 8), (const, 0x3c, 4)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8), (const, 0x3c, 4) | inferred |
| 114 | 0x63b8b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 115 | 0x63b8b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1a4, 8) | inferred |
| 116 | 0x63b8bc | (unique, 0x24300, 4) = int_and((unique, 0x100006a8, 4), (const, 0xfc000000, 4)) | (unique, 0x24300, 4) | (unique, 0x100006a8, 4), (const, 0xfc000000, 4) | inferred |
| 117 | 0x63b8bc | (unique, 0x100006a8, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100006a8, 4) | (unique, 0x48f00, 4) | inferred |
| 118 | 0x63b8c0 | (unique, 0x100006ac, 4) = int_or((unique, 0x24300, 4), (const, 0x40000, 4)) | (unique, 0x100006ac, 4) | (unique, 0x24300, 4), (const, 0x40000, 4) | inferred |
| 119 | 0x63b8c0 | (unique, 0x59b00, 4) = cast((unique, 0x100006ac, 4)) | (unique, 0x59b00, 4) | (unique, 0x100006ac, 4) | inferred |
| 120 | 0x63b8c4 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 121 | 0x63b8c4 | (ram, 0x9861c4, 2) = indirect((ram, 0x9861c4, 2), (const, 0x45, 4)) | (ram, 0x9861c4, 2) | (ram, 0x9861c4, 2), (const, 0x45, 4) | inferred |
| 122 | 0x63b8c4 | (ram, 0x9861c6, 2) = indirect((ram, 0x9861c6, 2), (const, 0x45, 4)) | (ram, 0x9861c6, 2) | (ram, 0x9861c6, 2), (const, 0x45, 4) | inferred |
| 123 | 0x63b8c4 | (ram, 0x9861c8, 2) = indirect((ram, 0x9861c8, 2), (const, 0x45, 4)) | (ram, 0x9861c8, 2) | (ram, 0x9861c8, 2), (const, 0x45, 4) | inferred |
| 124 | 0x63b8c4 | (ram, 0x9861d2, 2) = indirect((ram, 0x9861d2, 2), (const, 0x45, 4)) | (ram, 0x9861d2, 2) | (ram, 0x9861d2, 2), (const, 0x45, 4) | inferred |
| 125 | 0x63b8c4 | (ram, 0x9861d4, 2) = indirect((ram, 0x9861d4, 2), (const, 0x45, 4)) | (ram, 0x9861d4, 2) | (ram, 0x9861d4, 2), (const, 0x45, 4) | inferred |
| 126 | 0x63b8c4 | (ram, 0x9861d6, 2) = indirect((ram, 0x9861d6, 2), (const, 0x45, 4)) | (ram, 0x9861d6, 2) | (ram, 0x9861d6, 2), (const, 0x45, 4) | inferred |
| 127 | 0x63b8c4 | (ram, 0x9861d8, 2) = indirect((ram, 0x9861d8, 2), (const, 0x45, 4)) | (ram, 0x9861d8, 2) | (ram, 0x9861d8, 2), (const, 0x45, 4) | inferred |
| 128 | 0x63b8c4 | (ram, 0x98624a, 2) = indirect((ram, 0x98624a, 2), (const, 0x45, 4)) | (ram, 0x98624a, 2) | (ram, 0x98624a, 2), (const, 0x45, 4) | inferred |
| 129 | 0x63b8c4 | (ram, 0x986260, 2) = indirect((ram, 0x986260, 2), (const, 0x45, 4)) | (ram, 0x986260, 2) | (ram, 0x986260, 2), (const, 0x45, 4) | inferred |
| 130 | 0x63b8c4 | (ram, 0x9862ac, 2) = indirect((ram, 0x9862ac, 2), (const, 0x45, 4)) | (ram, 0x9862ac, 2) | (ram, 0x9862ac, 2), (const, 0x45, 4) | inferred |
| 131 | 0x63b8c4 | (ram, 0x9862ae, 2) = indirect((ram, 0x9862ae, 2), (const, 0x45, 4)) | (ram, 0x9862ae, 2) | (ram, 0x9862ae, 2), (const, 0x45, 4) | inferred |
| 132 | 0x63b8c4 | (ram, 0x9862b0, 2) = indirect((ram, 0x9862b0, 2), (const, 0x45, 4)) | (ram, 0x9862b0, 2) | (ram, 0x9862b0, 2), (const, 0x45, 4) | inferred |
| 133 | 0x63b8c4 | (ram, 0x9862b2, 2) = indirect((ram, 0x9862b2, 2), (const, 0x45, 4)) | (ram, 0x9862b2, 2) | (ram, 0x9862b2, 2), (const, 0x45, 4) | inferred |
| 134 | 0x63b8c4 | (ram, 0x9862b4, 2) = indirect((ram, 0x9862b4, 2), (const, 0x45, 4)) | (ram, 0x9862b4, 2) | (ram, 0x9862b4, 2), (const, 0x45, 4) | inferred |
| 135 | 0x63b8c4 | (ram, 0x9862b6, 2) = indirect((ram, 0x9862b6, 2), (const, 0x45, 4)) | (ram, 0x9862b6, 2) | (ram, 0x9862b6, 2), (const, 0x45, 4) | inferred |
| 136 | 0x63b8c4 | (ram, 0x9862b8, 2) = indirect((ram, 0x9862b8, 2), (const, 0x45, 4)) | (ram, 0x9862b8, 2) | (ram, 0x9862b8, 2), (const, 0x45, 4) | inferred |
| 137 | 0x63b8c4 | (ram, 0xd18348, 8) = indirect((ram, 0xd18348, 8), (const, 0x45, 4)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8), (const, 0x45, 4) | inferred |
| 138 | 0x63b8c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1a4, 8) | inferred |
| 139 | 0x63b8c8 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 140 | 0x63b8c8 | (register, 0x4000, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4000, 8) | (unique, 0x4c100, 2) | inferred |
| 141 | 0x63b8c8 | (unique, 0x10000185, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000185, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 142 | 0x63b8c8 | (unique, 0x10000195, 8) = ptrsub((unique, 0x10000185, 8), (const, 0x0, 8)) | (unique, 0x10000195, 8) | (unique, 0x10000185, 8), (const, 0x0, 8) | inferred |
| 143 | 0x63b8c8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000195, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000195, 8), (const, 0x32, 8) | inferred |
| 144 | 0x63b8cc | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (const, 0xffffffffffffffff, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0xffffffffffffffff, 8) | inferred |
| 145 | 0x63b8d0 | if ((register, 0x108, 1)) goto (ram, 0x63b980, 1) |  | (ram, 0x63b980, 1), (register, 0x108, 1) | inferred |
| 146 | 0x63b8dc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 147 | 0x63b8dc | (unique, 0x100000cd, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000cd, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 148 | 0x63b8dc | (unique, 0xe300, 8) = ptradd((unique, 0x100000cd, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000cd, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 149 | 0x63b8e0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 150 | 0x63b8e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 151 | 0x63b8e4 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 152 | 0x63b8e4 | if ((unique, 0x31600, 1)) goto (ram, 0x63b980, 1) |  | (ram, 0x63b980, 1), (unique, 0x31600, 1) | inferred |
| 153 | 0x63b8ec | (ram, 0x31ba10, 8)((register, 0x4000, 4), (register, 0x4000, 8)) |  | (ram, 0x31ba10, 8), (register, 0x4000, 4), (register, 0x4000, 8) | inferred |
| 154 | 0x63b8ec | (register, 0x4000, 4) = int_sext((unique, 0x4c100, 2)) | (register, 0x4000, 4) | (unique, 0x4c100, 2) | inferred |
| 155 | 0x63b8ec | (ram, 0x9861c4, 2) = indirect((ram, 0x9861c4, 2), (const, 0x62, 4)) | (ram, 0x9861c4, 2) | (ram, 0x9861c4, 2), (const, 0x62, 4) | inferred |
| 156 | 0x63b8ec | (ram, 0x9861c6, 2) = indirect((ram, 0x9861c6, 2), (const, 0x62, 4)) | (ram, 0x9861c6, 2) | (ram, 0x9861c6, 2), (const, 0x62, 4) | inferred |
| 157 | 0x63b8ec | (ram, 0x9861c8, 2) = indirect((ram, 0x9861c8, 2), (const, 0x62, 4)) | (ram, 0x9861c8, 2) | (ram, 0x9861c8, 2), (const, 0x62, 4) | inferred |
| 158 | 0x63b8ec | (ram, 0x9861d2, 2) = indirect((ram, 0x9861d2, 2), (const, 0x62, 4)) | (ram, 0x9861d2, 2) | (ram, 0x9861d2, 2), (const, 0x62, 4) | inferred |
| 159 | 0x63b8ec | (ram, 0x9861d4, 2) = indirect((ram, 0x9861d4, 2), (const, 0x62, 4)) | (ram, 0x9861d4, 2) | (ram, 0x9861d4, 2), (const, 0x62, 4) | inferred |
| 160 | 0x63b8ec | (ram, 0x9861d6, 2) = indirect((ram, 0x9861d6, 2), (const, 0x62, 4)) | (ram, 0x9861d6, 2) | (ram, 0x9861d6, 2), (const, 0x62, 4) | inferred |
| 161 | 0x63b8ec | (ram, 0x9861d8, 2) = indirect((ram, 0x9861d8, 2), (const, 0x62, 4)) | (ram, 0x9861d8, 2) | (ram, 0x9861d8, 2), (const, 0x62, 4) | inferred |
| 162 | 0x63b8ec | (ram, 0x98624a, 2) = indirect((ram, 0x98624a, 2), (const, 0x62, 4)) | (ram, 0x98624a, 2) | (ram, 0x98624a, 2), (const, 0x62, 4) | inferred |
| 163 | 0x63b8ec | (ram, 0x986260, 2) = indirect((ram, 0x986260, 2), (const, 0x62, 4)) | (ram, 0x986260, 2) | (ram, 0x986260, 2), (const, 0x62, 4) | inferred |
| 164 | 0x63b8ec | (ram, 0x9862ac, 2) = indirect((ram, 0x9862ac, 2), (const, 0x62, 4)) | (ram, 0x9862ac, 2) | (ram, 0x9862ac, 2), (const, 0x62, 4) | inferred |
| 165 | 0x63b8ec | (ram, 0x9862ae, 2) = indirect((ram, 0x9862ae, 2), (const, 0x62, 4)) | (ram, 0x9862ae, 2) | (ram, 0x9862ae, 2), (const, 0x62, 4) | inferred |
| 166 | 0x63b8ec | (ram, 0x9862b0, 2) = indirect((ram, 0x9862b0, 2), (const, 0x62, 4)) | (ram, 0x9862b0, 2) | (ram, 0x9862b0, 2), (const, 0x62, 4) | inferred |
| 167 | 0x63b8ec | (ram, 0x9862b2, 2) = indirect((ram, 0x9862b2, 2), (const, 0x62, 4)) | (ram, 0x9862b2, 2) | (ram, 0x9862b2, 2), (const, 0x62, 4) | inferred |
| 168 | 0x63b8ec | (ram, 0x9862b4, 2) = indirect((ram, 0x9862b4, 2), (const, 0x62, 4)) | (ram, 0x9862b4, 2) | (ram, 0x9862b4, 2), (const, 0x62, 4) | inferred |
| 169 | 0x63b8ec | (ram, 0x9862b6, 2) = indirect((ram, 0x9862b6, 2), (const, 0x62, 4)) | (ram, 0x9862b6, 2) | (ram, 0x9862b6, 2), (const, 0x62, 4) | inferred |
| 170 | 0x63b8ec | (ram, 0x9862b8, 2) = indirect((ram, 0x9862b8, 2), (const, 0x62, 4)) | (ram, 0x9862b8, 2) | (ram, 0x9862b8, 2), (const, 0x62, 4) | inferred |
| 171 | 0x63b8ec | (ram, 0xd18348, 8) = indirect((ram, 0xd18348, 8), (const, 0x62, 4)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8), (const, 0x62, 4) | inferred |
| 172 | 0x63b8f0 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 173 | 0x63b8f0 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 174 | 0x63b8f0 | (unique, 0x100001b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 175 | 0x63b8f0 | (unique, 0x100001c5, 8) = ptrsub((unique, 0x100001b5, 8), (const, 0x0, 8)) | (unique, 0x100001c5, 8) | (unique, 0x100001b5, 8), (const, 0x0, 8) | inferred |
| 176 | 0x63b8f0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001c5, 8), (const, 0x32, 8) | inferred |
| 177 | 0x63b8f4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 178 | 0x63b8f4 | (unique, 0x100000d5, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000d5, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 179 | 0x63b8f4 | (unique, 0xe300, 8) = ptradd((unique, 0x100000d5, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000d5, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 180 | 0x63b8f8 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 181 | 0x63b8f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 182 | 0x63b8fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 183 | 0x63b8fc | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x29, 8) | inferred |
| 184 | 0x63b900 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000b6, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000b6, 1), (const, 0x0, 1) | inferred |
| 185 | 0x63b900 | if ((unique, 0x30c00, 1)) goto (ram, 0x63b920, 1) |  | (ram, 0x63b920, 1), (unique, 0x30c00, 1) | inferred |
| 186 | 0x63b900 | (unique, 0x100000b6, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100000b6, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 187 | 0x63b904 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 188 | 0x63b904 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x28, 8) | inferred |
| 189 | 0x63b908 | (ram, 0x32de90, 8)((register, 0x4000, 4)) |  | (ram, 0x32de90, 8), (register, 0x4000, 4) | inferred |
| 190 | 0x63b908 | (register, 0x4000, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4000, 4) | (unique, 0x4a100, 1) | inferred |
| 191 | 0x63b908 | (ram, 0x9861c4, 2) = indirect((ram, 0x9861c4, 2), (const, 0x79, 4)) | (ram, 0x9861c4, 2) | (ram, 0x9861c4, 2), (const, 0x79, 4) | inferred |
| 192 | 0x63b908 | (ram, 0x9861c6, 2) = indirect((ram, 0x9861c6, 2), (const, 0x79, 4)) | (ram, 0x9861c6, 2) | (ram, 0x9861c6, 2), (const, 0x79, 4) | inferred |
| 193 | 0x63b908 | (ram, 0x9861c8, 2) = indirect((ram, 0x9861c8, 2), (const, 0x79, 4)) | (ram, 0x9861c8, 2) | (ram, 0x9861c8, 2), (const, 0x79, 4) | inferred |
| 194 | 0x63b908 | (ram, 0x9861d2, 2) = indirect((ram, 0x9861d2, 2), (const, 0x79, 4)) | (ram, 0x9861d2, 2) | (ram, 0x9861d2, 2), (const, 0x79, 4) | inferred |
| 195 | 0x63b908 | (ram, 0x9861d4, 2) = indirect((ram, 0x9861d4, 2), (const, 0x79, 4)) | (ram, 0x9861d4, 2) | (ram, 0x9861d4, 2), (const, 0x79, 4) | inferred |
| 196 | 0x63b908 | (ram, 0x9861d6, 2) = indirect((ram, 0x9861d6, 2), (const, 0x79, 4)) | (ram, 0x9861d6, 2) | (ram, 0x9861d6, 2), (const, 0x79, 4) | inferred |
| 197 | 0x63b908 | (ram, 0x9861d8, 2) = indirect((ram, 0x9861d8, 2), (const, 0x79, 4)) | (ram, 0x9861d8, 2) | (ram, 0x9861d8, 2), (const, 0x79, 4) | inferred |
| 198 | 0x63b908 | (ram, 0x98624a, 2) = indirect((ram, 0x98624a, 2), (const, 0x79, 4)) | (ram, 0x98624a, 2) | (ram, 0x98624a, 2), (const, 0x79, 4) | inferred |
| 199 | 0x63b908 | (ram, 0x986260, 2) = indirect((ram, 0x986260, 2), (const, 0x79, 4)) | (ram, 0x986260, 2) | (ram, 0x986260, 2), (const, 0x79, 4) | inferred |
| 200 | 0x63b908 | (ram, 0x9862ac, 2) = indirect((ram, 0x9862ac, 2), (const, 0x79, 4)) | (ram, 0x9862ac, 2) | (ram, 0x9862ac, 2), (const, 0x79, 4) | inferred |
| 201 | 0x63b908 | (ram, 0x9862ae, 2) = indirect((ram, 0x9862ae, 2), (const, 0x79, 4)) | (ram, 0x9862ae, 2) | (ram, 0x9862ae, 2), (const, 0x79, 4) | inferred |
| 202 | 0x63b908 | (ram, 0x9862b0, 2) = indirect((ram, 0x9862b0, 2), (const, 0x79, 4)) | (ram, 0x9862b0, 2) | (ram, 0x9862b0, 2), (const, 0x79, 4) | inferred |
| 203 | 0x63b908 | (ram, 0x9862b2, 2) = indirect((ram, 0x9862b2, 2), (const, 0x79, 4)) | (ram, 0x9862b2, 2) | (ram, 0x9862b2, 2), (const, 0x79, 4) | inferred |
| 204 | 0x63b908 | (ram, 0x9862b4, 2) = indirect((ram, 0x9862b4, 2), (const, 0x79, 4)) | (ram, 0x9862b4, 2) | (ram, 0x9862b4, 2), (const, 0x79, 4) | inferred |
| 205 | 0x63b908 | (ram, 0x9862b6, 2) = indirect((ram, 0x9862b6, 2), (const, 0x79, 4)) | (ram, 0x9862b6, 2) | (ram, 0x9862b6, 2), (const, 0x79, 4) | inferred |
| 206 | 0x63b908 | (ram, 0x9862b8, 2) = indirect((ram, 0x9862b8, 2), (const, 0x79, 4)) | (ram, 0x9862b8, 2) | (ram, 0x9862b8, 2), (const, 0x79, 4) | inferred |
| 207 | 0x63b908 | (ram, 0xd18348, 8) = indirect((ram, 0xd18348, 8), (const, 0x79, 4)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8), (const, 0x79, 4) | inferred |
| 208 | 0x63b90c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 209 | 0x63b90c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1a4, 8) | inferred |
| 210 | 0x63b910 | (unique, 0x59b00, 4) = int_or((unique, 0x100006b0, 4), (const, 0x10000, 4)) | (unique, 0x59b00, 4) | (unique, 0x100006b0, 4), (const, 0x10000, 4) | inferred |
| 211 | 0x63b910 | (unique, 0x100006b0, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100006b0, 4) | (unique, 0x48f00, 4) | inferred |
| 212 | 0x63b914 | *((unique, 0xc000, 8)) = (unique, 0x100006b4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100006b4, 4) | exact |
| 213 | 0x63b914 | (ram, 0x9861c4, 2) = indirect((ram, 0x9861c4, 2), (const, 0x80, 4)) | (ram, 0x9861c4, 2) | (ram, 0x9861c4, 2), (const, 0x80, 4) | inferred |
| 214 | 0x63b914 | (ram, 0x9861c6, 2) = indirect((ram, 0x9861c6, 2), (const, 0x80, 4)) | (ram, 0x9861c6, 2) | (ram, 0x9861c6, 2), (const, 0x80, 4) | inferred |
| 215 | 0x63b914 | (ram, 0x9861c8, 2) = indirect((ram, 0x9861c8, 2), (const, 0x80, 4)) | (ram, 0x9861c8, 2) | (ram, 0x9861c8, 2), (const, 0x80, 4) | inferred |
| 216 | 0x63b914 | (ram, 0x9861d2, 2) = indirect((ram, 0x9861d2, 2), (const, 0x80, 4)) | (ram, 0x9861d2, 2) | (ram, 0x9861d2, 2), (const, 0x80, 4) | inferred |
| 217 | 0x63b914 | (ram, 0x9861d4, 2) = indirect((ram, 0x9861d4, 2), (const, 0x80, 4)) | (ram, 0x9861d4, 2) | (ram, 0x9861d4, 2), (const, 0x80, 4) | inferred |
| 218 | 0x63b914 | (ram, 0x9861d6, 2) = indirect((ram, 0x9861d6, 2), (const, 0x80, 4)) | (ram, 0x9861d6, 2) | (ram, 0x9861d6, 2), (const, 0x80, 4) | inferred |
| 219 | 0x63b914 | (ram, 0x9861d8, 2) = indirect((ram, 0x9861d8, 2), (const, 0x80, 4)) | (ram, 0x9861d8, 2) | (ram, 0x9861d8, 2), (const, 0x80, 4) | inferred |
| 220 | 0x63b914 | (ram, 0x98624a, 2) = indirect((ram, 0x98624a, 2), (const, 0x80, 4)) | (ram, 0x98624a, 2) | (ram, 0x98624a, 2), (const, 0x80, 4) | inferred |
| 221 | 0x63b914 | (ram, 0x986260, 2) = indirect((ram, 0x986260, 2), (const, 0x80, 4)) | (ram, 0x986260, 2) | (ram, 0x986260, 2), (const, 0x80, 4) | inferred |
| 222 | 0x63b914 | (ram, 0x9862ac, 2) = indirect((ram, 0x9862ac, 2), (const, 0x80, 4)) | (ram, 0x9862ac, 2) | (ram, 0x9862ac, 2), (const, 0x80, 4) | inferred |
| 223 | 0x63b914 | (ram, 0x9862ae, 2) = indirect((ram, 0x9862ae, 2), (const, 0x80, 4)) | (ram, 0x9862ae, 2) | (ram, 0x9862ae, 2), (const, 0x80, 4) | inferred |
| 224 | 0x63b914 | (ram, 0x9862b0, 2) = indirect((ram, 0x9862b0, 2), (const, 0x80, 4)) | (ram, 0x9862b0, 2) | (ram, 0x9862b0, 2), (const, 0x80, 4) | inferred |
| 225 | 0x63b914 | (ram, 0x9862b2, 2) = indirect((ram, 0x9862b2, 2), (const, 0x80, 4)) | (ram, 0x9862b2, 2) | (ram, 0x9862b2, 2), (const, 0x80, 4) | inferred |
| 226 | 0x63b914 | (ram, 0x9862b4, 2) = indirect((ram, 0x9862b4, 2), (const, 0x80, 4)) | (ram, 0x9862b4, 2) | (ram, 0x9862b4, 2), (const, 0x80, 4) | inferred |
| 227 | 0x63b914 | (ram, 0x9862b6, 2) = indirect((ram, 0x9862b6, 2), (const, 0x80, 4)) | (ram, 0x9862b6, 2) | (ram, 0x9862b6, 2), (const, 0x80, 4) | inferred |
| 228 | 0x63b914 | (ram, 0x9862b8, 2) = indirect((ram, 0x9862b8, 2), (const, 0x80, 4)) | (ram, 0x9862b8, 2) | (ram, 0x9862b8, 2), (const, 0x80, 4) | inferred |
| 229 | 0x63b914 | (ram, 0xd18348, 8) = indirect((ram, 0xd18348, 8), (const, 0x80, 4)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8), (const, 0x80, 4) | inferred |
| 230 | 0x63b914 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1a4, 8) | inferred |
| 231 | 0x63b914 | (unique, 0x100006b4, 4) = cast((unique, 0x59b00, 4)) | (unique, 0x100006b4, 4) | (unique, 0x59b00, 4) | inferred |
| 232 | 0x63b918 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 233 | 0x63b918 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 234 | 0x63b918 | (unique, 0x100001fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001fd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 235 | 0x63b918 | (unique, 0x1000020d, 8) = ptrsub((unique, 0x100001fd, 8), (const, 0x0, 8)) | (unique, 0x1000020d, 8) | (unique, 0x100001fd, 8), (const, 0x0, 8) | inferred |
| 236 | 0x63b918 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000020d, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000020d, 8), (const, 0x32, 8) | inferred |
| 237 | 0x63b91c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 238 | 0x63b91c | (unique, 0x100000dd, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000dd, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 239 | 0x63b91c | (unique, 0xe300, 8) = ptradd((unique, 0x100000dd, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000dd, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 240 | 0x63b920 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000053f, 8) | exact |
| 241 | 0x63b920 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 242 | 0x63b920 | (ram, 0x9861c4, 2) = phi((ram, 0x9861c4, 2), (ram, 0x9861c4, 2)) | (ram, 0x9861c4, 2) | (ram, 0x9861c4, 2), (ram, 0x9861c4, 2) | inferred |
| 243 | 0x63b920 | (ram, 0x9861c6, 2) = phi((ram, 0x9861c6, 2), (ram, 0x9861c6, 2)) | (ram, 0x9861c6, 2) | (ram, 0x9861c6, 2), (ram, 0x9861c6, 2) | inferred |
| 244 | 0x63b920 | (ram, 0x9861c8, 2) = phi((ram, 0x9861c8, 2), (ram, 0x9861c8, 2)) | (ram, 0x9861c8, 2) | (ram, 0x9861c8, 2), (ram, 0x9861c8, 2) | inferred |
| 245 | 0x63b920 | (ram, 0x9861d2, 2) = phi((ram, 0x9861d2, 2), (ram, 0x9861d2, 2)) | (ram, 0x9861d2, 2) | (ram, 0x9861d2, 2), (ram, 0x9861d2, 2) | inferred |
| 246 | 0x63b920 | (ram, 0x9861d4, 2) = phi((ram, 0x9861d4, 2), (ram, 0x9861d4, 2)) | (ram, 0x9861d4, 2) | (ram, 0x9861d4, 2), (ram, 0x9861d4, 2) | inferred |
| 247 | 0x63b920 | (ram, 0x9861d6, 2) = phi((ram, 0x9861d6, 2), (ram, 0x9861d6, 2)) | (ram, 0x9861d6, 2) | (ram, 0x9861d6, 2), (ram, 0x9861d6, 2) | inferred |
| 248 | 0x63b920 | (ram, 0x9861d8, 2) = phi((ram, 0x9861d8, 2), (ram, 0x9861d8, 2)) | (ram, 0x9861d8, 2) | (ram, 0x9861d8, 2), (ram, 0x9861d8, 2) | inferred |
| 249 | 0x63b920 | (ram, 0x98624a, 2) = phi((ram, 0x98624a, 2), (ram, 0x98624a, 2)) | (ram, 0x98624a, 2) | (ram, 0x98624a, 2), (ram, 0x98624a, 2) | inferred |
| 250 | 0x63b920 | (ram, 0x986260, 2) = phi((ram, 0x986260, 2), (ram, 0x986260, 2)) | (ram, 0x986260, 2) | (ram, 0x986260, 2), (ram, 0x986260, 2) | inferred |
| 251 | 0x63b920 | (ram, 0x9862ac, 2) = phi((ram, 0x9862ac, 2), (ram, 0x9862ac, 2)) | (ram, 0x9862ac, 2) | (ram, 0x9862ac, 2), (ram, 0x9862ac, 2) | inferred |
| 252 | 0x63b920 | (ram, 0x9862ae, 2) = phi((ram, 0x9862ae, 2), (ram, 0x9862ae, 2)) | (ram, 0x9862ae, 2) | (ram, 0x9862ae, 2), (ram, 0x9862ae, 2) | inferred |
| 253 | 0x63b920 | (ram, 0x9862b0, 2) = phi((ram, 0x9862b0, 2), (ram, 0x9862b0, 2)) | (ram, 0x9862b0, 2) | (ram, 0x9862b0, 2), (ram, 0x9862b0, 2) | inferred |
| 254 | 0x63b920 | (ram, 0x9862b2, 2) = phi((ram, 0x9862b2, 2), (ram, 0x9862b2, 2)) | (ram, 0x9862b2, 2) | (ram, 0x9862b2, 2), (ram, 0x9862b2, 2) | inferred |
| 255 | 0x63b920 | (ram, 0x9862b4, 2) = phi((ram, 0x9862b4, 2), (ram, 0x9862b4, 2)) | (ram, 0x9862b4, 2) | (ram, 0x9862b4, 2), (ram, 0x9862b4, 2) | inferred |
| 256 | 0x63b920 | (ram, 0x9862b6, 2) = phi((ram, 0x9862b6, 2), (ram, 0x9862b6, 2)) | (ram, 0x9862b6, 2) | (ram, 0x9862b6, 2), (ram, 0x9862b6, 2) | inferred |
| 257 | 0x63b920 | (ram, 0x9862b8, 2) = phi((ram, 0x9862b8, 2), (ram, 0x9862b8, 2)) | (ram, 0x9862b8, 2) | (ram, 0x9862b8, 2), (ram, 0x9862b8, 2) | inferred |
| 258 | 0x63b920 | (ram, 0xd18348, 8) = phi((ram, 0xd18348, 8), (ram, 0xd18348, 8)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8), (ram, 0xd18348, 8) | inferred |
| 259 | 0x63b920 | (unique, 0x1000053f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000053f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 260 | 0x63b924 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 261 | 0x63b924 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 262 | 0x63b928 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 263 | 0x63b928 | (register, 0x4000, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4000, 8) | (register, 0x4000, 4) | inferred |
| 264 | 0x63b928 | (ram, 0x9861c4, 2) = indirect((ram, 0x9861c4, 2), (const, 0x8f, 4)) | (ram, 0x9861c4, 2) | (ram, 0x9861c4, 2), (const, 0x8f, 4) | inferred |
| 265 | 0x63b928 | (ram, 0x9861c6, 2) = indirect((ram, 0x9861c6, 2), (const, 0x8f, 4)) | (ram, 0x9861c6, 2) | (ram, 0x9861c6, 2), (const, 0x8f, 4) | inferred |
| 266 | 0x63b928 | (ram, 0x9861c8, 2) = indirect((ram, 0x9861c8, 2), (const, 0x8f, 4)) | (ram, 0x9861c8, 2) | (ram, 0x9861c8, 2), (const, 0x8f, 4) | inferred |
| 267 | 0x63b928 | (ram, 0x9861d2, 2) = indirect((ram, 0x9861d2, 2), (const, 0x8f, 4)) | (ram, 0x9861d2, 2) | (ram, 0x9861d2, 2), (const, 0x8f, 4) | inferred |
| 268 | 0x63b928 | (ram, 0x9861d4, 2) = indirect((ram, 0x9861d4, 2), (const, 0x8f, 4)) | (ram, 0x9861d4, 2) | (ram, 0x9861d4, 2), (const, 0x8f, 4) | inferred |
| 269 | 0x63b928 | (ram, 0x9861d6, 2) = indirect((ram, 0x9861d6, 2), (const, 0x8f, 4)) | (ram, 0x9861d6, 2) | (ram, 0x9861d6, 2), (const, 0x8f, 4) | inferred |
| 270 | 0x63b928 | (ram, 0x9861d8, 2) = indirect((ram, 0x9861d8, 2), (const, 0x8f, 4)) | (ram, 0x9861d8, 2) | (ram, 0x9861d8, 2), (const, 0x8f, 4) | inferred |
| 271 | 0x63b928 | (ram, 0x98624a, 2) = indirect((ram, 0x98624a, 2), (const, 0x8f, 4)) | (ram, 0x98624a, 2) | (ram, 0x98624a, 2), (const, 0x8f, 4) | inferred |
| 272 | 0x63b928 | (ram, 0x986260, 2) = indirect((ram, 0x986260, 2), (const, 0x8f, 4)) | (ram, 0x986260, 2) | (ram, 0x986260, 2), (const, 0x8f, 4) | inferred |
| 273 | 0x63b928 | (ram, 0x9862ac, 2) = indirect((ram, 0x9862ac, 2), (const, 0x8f, 4)) | (ram, 0x9862ac, 2) | (ram, 0x9862ac, 2), (const, 0x8f, 4) | inferred |
| 274 | 0x63b928 | (ram, 0x9862ae, 2) = indirect((ram, 0x9862ae, 2), (const, 0x8f, 4)) | (ram, 0x9862ae, 2) | (ram, 0x9862ae, 2), (const, 0x8f, 4) | inferred |
| 275 | 0x63b928 | (ram, 0x9862b0, 2) = indirect((ram, 0x9862b0, 2), (const, 0x8f, 4)) | (ram, 0x9862b0, 2) | (ram, 0x9862b0, 2), (const, 0x8f, 4) | inferred |
| 276 | 0x63b928 | (ram, 0x9862b2, 2) = indirect((ram, 0x9862b2, 2), (const, 0x8f, 4)) | (ram, 0x9862b2, 2) | (ram, 0x9862b2, 2), (const, 0x8f, 4) | inferred |
| 277 | 0x63b928 | (ram, 0x9862b4, 2) = indirect((ram, 0x9862b4, 2), (const, 0x8f, 4)) | (ram, 0x9862b4, 2) | (ram, 0x9862b4, 2), (const, 0x8f, 4) | inferred |
| 278 | 0x63b928 | (ram, 0x9862b6, 2) = indirect((ram, 0x9862b6, 2), (const, 0x8f, 4)) | (ram, 0x9862b6, 2) | (ram, 0x9862b6, 2), (const, 0x8f, 4) | inferred |
| 279 | 0x63b928 | (ram, 0x9862b8, 2) = indirect((ram, 0x9862b8, 2), (const, 0x8f, 4)) | (ram, 0x9862b8, 2) | (ram, 0x9862b8, 2), (const, 0x8f, 4) | inferred |
| 280 | 0x63b928 | (ram, 0xd18348, 8) = indirect((ram, 0xd18348, 8), (const, 0x8f, 4)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8), (const, 0x8f, 4) | inferred |
| 281 | 0x63b92c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 282 | 0x63b92c | if ((unique, 0x31600, 1)) goto (ram, 0x63b984, 1) |  | (ram, 0x63b984, 1), (unique, 0x31600, 1) | inferred |
| 283 | 0x63b930 | (unique, 0x100006b8, 8) = (register, 0x4000, 8) + (const, 0x2c, 8) | (unique, 0x100006b8, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | exact |
| 284 | 0x63b930 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 285 | 0x63b930 | (unique, 0xbe00, 8) = cast((unique, 0x100006b8, 8)) | (unique, 0xbe00, 8) | (unique, 0x100006b8, 8) | inferred |
| 286 | 0x63b934 | (unique, 0x24300, 2) = int_and((unique, 0x4a500, 2), (const, 0x7800, 2)) | (unique, 0x24300, 2) | (unique, 0x4a500, 2), (const, 0x7800, 2) | inferred |
| 287 | 0x63b938 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 2), (const, 0x800, 2)) | (register, 0x108, 1) | (unique, 0x24300, 2), (const, 0x800, 2) | inferred |
| 288 | 0x63b940 | (register, 0x108, 1) = int_equal((unique, 0x24300, 2), (const, 0x1000, 2)) | (register, 0x108, 1) | (unique, 0x24300, 2), (const, 0x1000, 2) | inferred |
| 289 | 0x63b948 | (unique, 0x100000b7, 1) = int_equal((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x100000b7, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 290 | 0x63b94c | if ((unique, 0x100000b7, 1)) goto (ram, 0x63b984, 1) |  | (ram, 0x63b984, 1), (unique, 0x100000b7, 1) | inferred |
| 291 | 0x63b950 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100006c0, 8) | exact |
| 292 | 0x63b950 | (unique, 0x1000022d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000022d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 293 | 0x63b950 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000022d, 8), (const, 0x64, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000022d, 8), (const, 0x64, 8) | inferred |
| 294 | 0x63b950 | (unique, 0x100006c0, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100006c0, 8) | (unique, 0xbc00, 8) | inferred |
| 295 | 0x63b954 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000ba, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000ba, 1), (const, 0x0, 1) | inferred |
| 296 | 0x63b954 | if ((unique, 0x30c00, 1)) goto (ram, 0x63b984, 1) |  | (ram, 0x63b984, 1), (unique, 0x30c00, 1) | inferred |
| 297 | 0x63b954 | (unique, 0x100000b9, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x100000b9, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 298 | 0x63b954 | (unique, 0x100000ba, 1) = int_and((unique, 0x100000b9, 1), (const, 0x1, 1)) | (unique, 0x100000ba, 1) | (unique, 0x100000b9, 1), (const, 0x1, 1) | inferred |
| 299 | 0x63b958 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 300 | 0x63b958 | (unique, 0x10000547, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000547, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 301 | 0x63b958 | (unique, 0x10000557, 8) = ptrsub((unique, 0x10000547, 8), (const, 0x0, 8)) | (unique, 0x10000557, 8) | (unique, 0x10000547, 8), (const, 0x0, 8) | inferred |
| 302 | 0x63b958 | (unique, 0x10000567, 8) = ptrsub((unique, 0x10000557, 8), (const, 0xc, 8)) | (unique, 0x10000567, 8) | (unique, 0x10000557, 8), (const, 0xc, 8) | inferred |
| 303 | 0x63b958 | (unique, 0x10000577, 8) = ptrsub((unique, 0x10000567, 8), (const, 0x0, 8)) | (unique, 0x10000577, 8) | (unique, 0x10000567, 8), (const, 0x0, 8) | inferred |
| 304 | 0x63b958 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000577, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000577, 8), (const, 0x8, 8) | inferred |
| 305 | 0x63b95c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 306 | 0x63b95c | (unique, 0x1000058f, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000058f, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 307 | 0x63b95c | (unique, 0x1000059f, 8) = ptrsub((unique, 0x1000058f, 8), (const, 0x0, 8)) | (unique, 0x1000059f, 8) | (unique, 0x1000058f, 8), (const, 0x0, 8) | inferred |
| 308 | 0x63b95c | (unique, 0x100005af, 8) = ptrsub((unique, 0x1000059f, 8), (const, 0x0, 8)) | (unique, 0x100005af, 8) | (unique, 0x1000059f, 8), (const, 0x0, 8) | inferred |
| 309 | 0x63b95c | (unique, 0x100005bf, 8) = ptrsub((unique, 0x100005af, 8), (const, 0x0, 8)) | (unique, 0x100005bf, 8) | (unique, 0x100005af, 8), (const, 0x0, 8) | inferred |
| 310 | 0x63b95c | (unique, 0xc000, 8) = ptrsub((unique, 0x100005bf, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005bf, 8), (const, 0x8, 8) | inferred |
| 311 | 0x63b968 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 312 | 0x63b96c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3e4ccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3e4ccccd, 4) | inferred |
| 313 | 0x63b96c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 314 | 0x63b970 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 315 | 0x63b970 | (ram, 0x9861c4, 2) = indirect((ram, 0x9861c4, 2), (const, 0xd9, 4)) | (ram, 0x9861c4, 2) | (ram, 0x9861c4, 2), (const, 0xd9, 4) | inferred |
| 316 | 0x63b970 | (ram, 0x9861c6, 2) = indirect((ram, 0x9861c6, 2), (const, 0xd9, 4)) | (ram, 0x9861c6, 2) | (ram, 0x9861c6, 2), (const, 0xd9, 4) | inferred |
| 317 | 0x63b970 | (ram, 0x9861c8, 2) = indirect((ram, 0x9861c8, 2), (const, 0xd9, 4)) | (ram, 0x9861c8, 2) | (ram, 0x9861c8, 2), (const, 0xd9, 4) | inferred |
| 318 | 0x63b970 | (ram, 0x9861d2, 2) = indirect((ram, 0x9861d2, 2), (const, 0xd9, 4)) | (ram, 0x9861d2, 2) | (ram, 0x9861d2, 2), (const, 0xd9, 4) | inferred |
| 319 | 0x63b970 | (ram, 0x9861d4, 2) = indirect((ram, 0x9861d4, 2), (const, 0xd9, 4)) | (ram, 0x9861d4, 2) | (ram, 0x9861d4, 2), (const, 0xd9, 4) | inferred |
| 320 | 0x63b970 | (ram, 0x9861d6, 2) = indirect((ram, 0x9861d6, 2), (const, 0xd9, 4)) | (ram, 0x9861d6, 2) | (ram, 0x9861d6, 2), (const, 0xd9, 4) | inferred |
| 321 | 0x63b970 | (ram, 0x9861d8, 2) = indirect((ram, 0x9861d8, 2), (const, 0xd9, 4)) | (ram, 0x9861d8, 2) | (ram, 0x9861d8, 2), (const, 0xd9, 4) | inferred |
| 322 | 0x63b970 | (ram, 0x98624a, 2) = indirect((ram, 0x98624a, 2), (const, 0xd9, 4)) | (ram, 0x98624a, 2) | (ram, 0x98624a, 2), (const, 0xd9, 4) | inferred |
| 323 | 0x63b970 | (ram, 0x986260, 2) = indirect((ram, 0x986260, 2), (const, 0xd9, 4)) | (ram, 0x986260, 2) | (ram, 0x986260, 2), (const, 0xd9, 4) | inferred |
| 324 | 0x63b970 | (ram, 0x9862ac, 2) = indirect((ram, 0x9862ac, 2), (const, 0xd9, 4)) | (ram, 0x9862ac, 2) | (ram, 0x9862ac, 2), (const, 0xd9, 4) | inferred |
| 325 | 0x63b970 | (ram, 0x9862ae, 2) = indirect((ram, 0x9862ae, 2), (const, 0xd9, 4)) | (ram, 0x9862ae, 2) | (ram, 0x9862ae, 2), (const, 0xd9, 4) | inferred |
| 326 | 0x63b970 | (ram, 0x9862b0, 2) = indirect((ram, 0x9862b0, 2), (const, 0xd9, 4)) | (ram, 0x9862b0, 2) | (ram, 0x9862b0, 2), (const, 0xd9, 4) | inferred |
| 327 | 0x63b970 | (ram, 0x9862b2, 2) = indirect((ram, 0x9862b2, 2), (const, 0xd9, 4)) | (ram, 0x9862b2, 2) | (ram, 0x9862b2, 2), (const, 0xd9, 4) | inferred |
| 328 | 0x63b970 | (ram, 0x9862b4, 2) = indirect((ram, 0x9862b4, 2), (const, 0xd9, 4)) | (ram, 0x9862b4, 2) | (ram, 0x9862b4, 2), (const, 0xd9, 4) | inferred |
| 329 | 0x63b970 | (ram, 0x9862b6, 2) = indirect((ram, 0x9862b6, 2), (const, 0xd9, 4)) | (ram, 0x9862b6, 2) | (ram, 0x9862b6, 2), (const, 0xd9, 4) | inferred |
| 330 | 0x63b970 | (ram, 0x9862b8, 2) = indirect((ram, 0x9862b8, 2), (const, 0xd9, 4)) | (ram, 0x9862b8, 2) | (ram, 0x9862b8, 2), (const, 0xd9, 4) | inferred |
| 331 | 0x63b970 | (ram, 0xd18348, 8) = indirect((ram, 0xd18348, 8), (const, 0xd9, 4)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8), (const, 0xd9, 4) | inferred |
| 332 | 0x63b970 | (unique, 0x10000245, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000245, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 333 | 0x63b970 | (unique, 0x10000255, 8) = ptrsub((unique, 0x10000245, 8), (const, 0xc8, 8)) | (unique, 0x10000255, 8) | (unique, 0x10000245, 8), (const, 0xc8, 8) | inferred |
| 334 | 0x63b970 | (unique, 0x10000265, 8) = ptrsub((unique, 0x10000255, 8), (const, 0x0, 8)) | (unique, 0x10000265, 8) | (unique, 0x10000255, 8), (const, 0x0, 8) | inferred |
| 335 | 0x63b970 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000265, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000265, 8), (const, 0x8, 8) | inferred |
| 336 | 0x63b974 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100006d0, 8) | exact |
| 337 | 0x63b974 | (unique, 0x1000027d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000027d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 338 | 0x63b974 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x64, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000027d, 8), (const, 0x64, 8) | inferred |
| 339 | 0x63b974 | (unique, 0x100006d0, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100006d0, 8) | (unique, 0xbc00, 8) | inferred |
| 340 | 0x63b980 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 341 | 0x63b980 | (ram, 0x9861c4, 2) = indirect((ram, 0x9861c4, 2), (const, 0x31d, 4)) | (ram, 0x9861c4, 2) | (ram, 0x9861c4, 2), (const, 0x31d, 4) | inferred |
| 342 | 0x63b980 | (ram, 0x9861c6, 2) = indirect((ram, 0x9861c6, 2), (const, 0x31d, 4)) | (ram, 0x9861c6, 2) | (ram, 0x9861c6, 2), (const, 0x31d, 4) | inferred |
| 343 | 0x63b980 | (ram, 0x9861c8, 2) = indirect((ram, 0x9861c8, 2), (const, 0x31d, 4)) | (ram, 0x9861c8, 2) | (ram, 0x9861c8, 2), (const, 0x31d, 4) | inferred |
| 344 | 0x63b980 | (ram, 0x9861d2, 2) = indirect((ram, 0x9861d2, 2), (const, 0x31d, 4)) | (ram, 0x9861d2, 2) | (ram, 0x9861d2, 2), (const, 0x31d, 4) | inferred |
| 345 | 0x63b980 | (ram, 0x9861d4, 2) = indirect((ram, 0x9861d4, 2), (const, 0x31d, 4)) | (ram, 0x9861d4, 2) | (ram, 0x9861d4, 2), (const, 0x31d, 4) | inferred |
| 346 | 0x63b980 | (ram, 0x9861d6, 2) = indirect((ram, 0x9861d6, 2), (const, 0x31d, 4)) | (ram, 0x9861d6, 2) | (ram, 0x9861d6, 2), (const, 0x31d, 4) | inferred |
| 347 | 0x63b980 | (ram, 0x9861d8, 2) = indirect((ram, 0x9861d8, 2), (const, 0x31d, 4)) | (ram, 0x9861d8, 2) | (ram, 0x9861d8, 2), (const, 0x31d, 4) | inferred |
| 348 | 0x63b980 | (ram, 0x98624a, 2) = indirect((ram, 0x98624a, 2), (const, 0x31d, 4)) | (ram, 0x98624a, 2) | (ram, 0x98624a, 2), (const, 0x31d, 4) | inferred |
| 349 | 0x63b980 | (ram, 0x986260, 2) = indirect((ram, 0x986260, 2), (const, 0x31d, 4)) | (ram, 0x986260, 2) | (ram, 0x986260, 2), (const, 0x31d, 4) | inferred |
| 350 | 0x63b980 | (ram, 0x9862ac, 2) = indirect((ram, 0x9862ac, 2), (const, 0x31d, 4)) | (ram, 0x9862ac, 2) | (ram, 0x9862ac, 2), (const, 0x31d, 4) | inferred |
| 351 | 0x63b980 | (ram, 0x9862ae, 2) = indirect((ram, 0x9862ae, 2), (const, 0x31d, 4)) | (ram, 0x9862ae, 2) | (ram, 0x9862ae, 2), (const, 0x31d, 4) | inferred |
| 352 | 0x63b980 | (ram, 0x9862b0, 2) = indirect((ram, 0x9862b0, 2), (const, 0x31d, 4)) | (ram, 0x9862b0, 2) | (ram, 0x9862b0, 2), (const, 0x31d, 4) | inferred |
| 353 | 0x63b980 | (ram, 0x9862b2, 2) = indirect((ram, 0x9862b2, 2), (const, 0x31d, 4)) | (ram, 0x9862b2, 2) | (ram, 0x9862b2, 2), (const, 0x31d, 4) | inferred |
| 354 | 0x63b980 | (ram, 0x9862b4, 2) = indirect((ram, 0x9862b4, 2), (const, 0x31d, 4)) | (ram, 0x9862b4, 2) | (ram, 0x9862b4, 2), (const, 0x31d, 4) | inferred |
| 355 | 0x63b980 | (ram, 0x9862b6, 2) = indirect((ram, 0x9862b6, 2), (const, 0x31d, 4)) | (ram, 0x9862b6, 2) | (ram, 0x9862b6, 2), (const, 0x31d, 4) | inferred |
| 356 | 0x63b980 | (ram, 0x9862b8, 2) = indirect((ram, 0x9862b8, 2), (const, 0x31d, 4)) | (ram, 0x9862b8, 2) | (ram, 0x9862b8, 2), (const, 0x31d, 4) | inferred |
| 357 | 0x63b980 | (ram, 0xd18348, 8) = indirect((ram, 0xd18348, 8), (const, 0x31d, 4)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8), (const, 0x31d, 4) | inferred |
| 358 | 0x63b980 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1a4, 8) | inferred |
| 359 | 0x63b984 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100006c8, 8) | exact |
| 360 | 0x63b984 | (ram, 0x9861c4, 2) = phi((ram, 0x9861c4, 2), (ram, 0x9861c4, 2), (ram, 0x9861c4, 2), (ram, 0x9861c4, 2)) | (ram, 0x9861c4, 2) | (ram, 0x9861c4, 2), (ram, 0x9861c4, 2), (ram, 0x9861c4, 2), (ram, 0... | inferred |
| 361 | 0x63b984 | (ram, 0x9861c6, 2) = phi((ram, 0x9861c6, 2), (ram, 0x9861c6, 2), (ram, 0x9861c6, 2), (ram, 0x9861c6, 2)) | (ram, 0x9861c6, 2) | (ram, 0x9861c6, 2), (ram, 0x9861c6, 2), (ram, 0x9861c6, 2), (ram, 0... | inferred |
| 362 | 0x63b984 | (ram, 0x9861c8, 2) = phi((ram, 0x9861c8, 2), (ram, 0x9861c8, 2), (ram, 0x9861c8, 2), (ram, 0x9861c8, 2)) | (ram, 0x9861c8, 2) | (ram, 0x9861c8, 2), (ram, 0x9861c8, 2), (ram, 0x9861c8, 2), (ram, 0... | inferred |
| 363 | 0x63b984 | (ram, 0x9861d2, 2) = phi((ram, 0x9861d2, 2), (ram, 0x9861d2, 2), (ram, 0x9861d2, 2), (ram, 0x9861d2, 2)) | (ram, 0x9861d2, 2) | (ram, 0x9861d2, 2), (ram, 0x9861d2, 2), (ram, 0x9861d2, 2), (ram, 0... | inferred |
| 364 | 0x63b984 | (ram, 0x9861d4, 2) = phi((ram, 0x9861d4, 2), (ram, 0x9861d4, 2), (ram, 0x9861d4, 2), (ram, 0x9861d4, 2)) | (ram, 0x9861d4, 2) | (ram, 0x9861d4, 2), (ram, 0x9861d4, 2), (ram, 0x9861d4, 2), (ram, 0... | inferred |
| 365 | 0x63b984 | (ram, 0x9861d6, 2) = phi((ram, 0x9861d6, 2), (ram, 0x9861d6, 2), (ram, 0x9861d6, 2), (ram, 0x9861d6, 2)) | (ram, 0x9861d6, 2) | (ram, 0x9861d6, 2), (ram, 0x9861d6, 2), (ram, 0x9861d6, 2), (ram, 0... | inferred |
| 366 | 0x63b984 | (ram, 0x9861d8, 2) = phi((ram, 0x9861d8, 2), (ram, 0x9861d8, 2), (ram, 0x9861d8, 2), (ram, 0x9861d8, 2)) | (ram, 0x9861d8, 2) | (ram, 0x9861d8, 2), (ram, 0x9861d8, 2), (ram, 0x9861d8, 2), (ram, 0... | inferred |
| 367 | 0x63b984 | (ram, 0x98624a, 2) = phi((ram, 0x98624a, 2), (ram, 0x98624a, 2), (ram, 0x98624a, 2), (ram, 0x98624a, 2)) | (ram, 0x98624a, 2) | (ram, 0x98624a, 2), (ram, 0x98624a, 2), (ram, 0x98624a, 2), (ram, 0... | inferred |
| 368 | 0x63b984 | (ram, 0x986260, 2) = phi((ram, 0x986260, 2), (ram, 0x986260, 2), (ram, 0x986260, 2), (ram, 0x986260, 2)) | (ram, 0x986260, 2) | (ram, 0x986260, 2), (ram, 0x986260, 2), (ram, 0x986260, 2), (ram, 0... | inferred |
| 369 | 0x63b984 | (ram, 0x9862ac, 2) = phi((ram, 0x9862ac, 2), (ram, 0x9862ac, 2), (ram, 0x9862ac, 2), (ram, 0x9862ac, 2)) | (ram, 0x9862ac, 2) | (ram, 0x9862ac, 2), (ram, 0x9862ac, 2), (ram, 0x9862ac, 2), (ram, 0... | inferred |
| 370 | 0x63b984 | (ram, 0x9862ae, 2) = phi((ram, 0x9862ae, 2), (ram, 0x9862ae, 2), (ram, 0x9862ae, 2), (ram, 0x9862ae, 2)) | (ram, 0x9862ae, 2) | (ram, 0x9862ae, 2), (ram, 0x9862ae, 2), (ram, 0x9862ae, 2), (ram, 0... | inferred |
| 371 | 0x63b984 | (ram, 0x9862b0, 2) = phi((ram, 0x9862b0, 2), (ram, 0x9862b0, 2), (ram, 0x9862b0, 2), (ram, 0x9862b0, 2)) | (ram, 0x9862b0, 2) | (ram, 0x9862b0, 2), (ram, 0x9862b0, 2), (ram, 0x9862b0, 2), (ram, 0... | inferred |
| 372 | 0x63b984 | (ram, 0x9862b2, 2) = phi((ram, 0x9862b2, 2), (ram, 0x9862b2, 2), (ram, 0x9862b2, 2), (ram, 0x9862b2, 2)) | (ram, 0x9862b2, 2) | (ram, 0x9862b2, 2), (ram, 0x9862b2, 2), (ram, 0x9862b2, 2), (ram, 0... | inferred |
| 373 | 0x63b984 | (ram, 0x9862b4, 2) = phi((ram, 0x9862b4, 2), (ram, 0x9862b4, 2), (ram, 0x9862b4, 2), (ram, 0x9862b4, 2)) | (ram, 0x9862b4, 2) | (ram, 0x9862b4, 2), (ram, 0x9862b4, 2), (ram, 0x9862b4, 2), (ram, 0... | inferred |
| 374 | 0x63b984 | (ram, 0x9862b6, 2) = phi((ram, 0x9862b6, 2), (ram, 0x9862b6, 2), (ram, 0x9862b6, 2), (ram, 0x9862b6, 2)) | (ram, 0x9862b6, 2) | (ram, 0x9862b6, 2), (ram, 0x9862b6, 2), (ram, 0x9862b6, 2), (ram, 0... | inferred |
| 375 | 0x63b984 | (ram, 0x9862b8, 2) = phi((ram, 0x9862b8, 2), (ram, 0x9862b8, 2), (ram, 0x9862b8, 2), (ram, 0x9862b8, 2)) | (ram, 0x9862b8, 2) | (ram, 0x9862b8, 2), (ram, 0x9862b8, 2), (ram, 0x9862b8, 2), (ram, 0... | inferred |
| 376 | 0x63b984 | (ram, 0xd18348, 8) = phi((ram, 0xd18348, 8), (ram, 0xd18348, 8), (ram, 0xd18348, 8), (ram, 0xd18348, 8)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8), (ram, 0xd18348, 8), (ram, 0xd18348, 8), (ram, 0... | inferred |
| 377 | 0x63b984 | (unique, 0x1000029d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000029d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 378 | 0x63b984 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000029d, 8), (const, 0x64, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000029d, 8), (const, 0x64, 8) | inferred |
| 379 | 0x63b984 | (unique, 0x100006c8, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100006c8, 8) | (unique, 0xbc00, 8) | inferred |
| 380 | 0x63b988 | (unique, 0x100005ef, 1) = int_notequal((unique, 0x10000618, 1), (const, 0x0, 1)) | (unique, 0x100005ef, 1) | (unique, 0x10000618, 1), (const, 0x0, 1) | inferred |
| 381 | 0x63b988 | if ((unique, 0x100005ef, 1)) goto (ram, 0x63b9a0, 1) |  | (ram, 0x63b9a0, 1), (unique, 0x100005ef, 1) | inferred |
| 382 | 0x63b988 | (unique, 0x10000619, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x10000619, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 383 | 0x63b988 | (unique, 0x10000618, 1) = int_and((unique, 0x10000619, 1), (const, 0x1, 1)) | (unique, 0x10000618, 1) | (unique, 0x10000619, 1), (const, 0x1, 1) | inferred |
| 384 | 0x63b988 | (unique, 0x100005f0, 2) = phi((ram, 0x9861c4, 2), (ram, 0x9861c4, 2)) | (unique, 0x100005f0, 2) | (ram, 0x9861c4, 2), (ram, 0x9861c4, 2) | inferred |
| 385 | 0x63b988 | (unique, 0x100005f2, 2) = phi((ram, 0x9861c6, 2), (ram, 0x9861c6, 2)) | (unique, 0x100005f2, 2) | (ram, 0x9861c6, 2), (ram, 0x9861c6, 2) | inferred |
| 386 | 0x63b988 | (unique, 0x100005f4, 2) = phi((ram, 0x9861c8, 2), (ram, 0x9861c8, 2)) | (unique, 0x100005f4, 2) | (ram, 0x9861c8, 2), (ram, 0x9861c8, 2) | inferred |
| 387 | 0x63b988 | (unique, 0x100005f6, 2) = phi((ram, 0x9861d2, 2), (ram, 0x9861d2, 2)) | (unique, 0x100005f6, 2) | (ram, 0x9861d2, 2), (ram, 0x9861d2, 2) | inferred |
| 388 | 0x63b988 | (unique, 0x100005f8, 2) = phi((ram, 0x9861d4, 2), (ram, 0x9861d4, 2)) | (unique, 0x100005f8, 2) | (ram, 0x9861d4, 2), (ram, 0x9861d4, 2) | inferred |
| 389 | 0x63b988 | (unique, 0x100005fa, 2) = phi((ram, 0x9861d6, 2), (ram, 0x9861d6, 2)) | (unique, 0x100005fa, 2) | (ram, 0x9861d6, 2), (ram, 0x9861d6, 2) | inferred |
| 390 | 0x63b988 | (unique, 0x100005fc, 2) = phi((ram, 0x9861d8, 2), (ram, 0x9861d8, 2)) | (unique, 0x100005fc, 2) | (ram, 0x9861d8, 2), (ram, 0x9861d8, 2) | inferred |
| 391 | 0x63b988 | (unique, 0x100005fe, 2) = phi((ram, 0x98624a, 2), (ram, 0x98624a, 2)) | (unique, 0x100005fe, 2) | (ram, 0x98624a, 2), (ram, 0x98624a, 2) | inferred |
| 392 | 0x63b988 | (unique, 0x10000600, 2) = phi((ram, 0x986260, 2), (ram, 0x986260, 2)) | (unique, 0x10000600, 2) | (ram, 0x986260, 2), (ram, 0x986260, 2) | inferred |
| 393 | 0x63b988 | (unique, 0x10000602, 2) = phi((ram, 0x9862ac, 2), (ram, 0x9862ac, 2)) | (unique, 0x10000602, 2) | (ram, 0x9862ac, 2), (ram, 0x9862ac, 2) | inferred |
| 394 | 0x63b988 | (unique, 0x10000604, 2) = phi((ram, 0x9862ae, 2), (ram, 0x9862ae, 2)) | (unique, 0x10000604, 2) | (ram, 0x9862ae, 2), (ram, 0x9862ae, 2) | inferred |
| 395 | 0x63b988 | (unique, 0x10000606, 2) = phi((ram, 0x9862b0, 2), (ram, 0x9862b0, 2)) | (unique, 0x10000606, 2) | (ram, 0x9862b0, 2), (ram, 0x9862b0, 2) | inferred |
| 396 | 0x63b988 | (unique, 0x10000608, 2) = phi((ram, 0x9862b2, 2), (ram, 0x9862b2, 2)) | (unique, 0x10000608, 2) | (ram, 0x9862b2, 2), (ram, 0x9862b2, 2) | inferred |
| 397 | 0x63b988 | (unique, 0x1000060a, 2) = phi((ram, 0x9862b4, 2), (ram, 0x9862b4, 2)) | (unique, 0x1000060a, 2) | (ram, 0x9862b4, 2), (ram, 0x9862b4, 2) | inferred |
| 398 | 0x63b988 | (unique, 0x1000060c, 2) = phi((ram, 0x9862b6, 2), (ram, 0x9862b6, 2)) | (unique, 0x1000060c, 2) | (ram, 0x9862b6, 2), (ram, 0x9862b6, 2) | inferred |
| 399 | 0x63b988 | (unique, 0x1000060e, 2) = phi((ram, 0x9862b8, 2), (ram, 0x9862b8, 2)) | (unique, 0x1000060e, 2) | (ram, 0x9862b8, 2), (ram, 0x9862b8, 2) | inferred |
| 400 | 0x63b988 | (unique, 0x10000610, 8) = phi((ram, 0xd18348, 8), (ram, 0xd18348, 8)) | (unique, 0x10000610, 8) | (ram, 0xd18348, 8), (ram, 0xd18348, 8) | inferred |
| 401 | 0x63b988 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 402 | 0x63b990 | (register, 0x4000, 8) = (ram, 0x324040, 8)((unique, 0x100006d8, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (unique, 0x100006d8, 8) | inferred |
| 403 | 0x63b990 | (ram, 0x9861c4, 2) = indirect((unique, 0x100005f0, 2), (const, 0x30b, 4)) | (ram, 0x9861c4, 2) | (unique, 0x100005f0, 2), (const, 0x30b, 4) | inferred |
| 404 | 0x63b990 | (ram, 0x9861c6, 2) = indirect((unique, 0x100005f2, 2), (const, 0x30b, 4)) | (ram, 0x9861c6, 2) | (unique, 0x100005f2, 2), (const, 0x30b, 4) | inferred |
| 405 | 0x63b990 | (ram, 0x9861c8, 2) = indirect((unique, 0x100005f4, 2), (const, 0x30b, 4)) | (ram, 0x9861c8, 2) | (unique, 0x100005f4, 2), (const, 0x30b, 4) | inferred |
| 406 | 0x63b990 | (ram, 0x9861d2, 2) = indirect((unique, 0x100005f6, 2), (const, 0x30b, 4)) | (ram, 0x9861d2, 2) | (unique, 0x100005f6, 2), (const, 0x30b, 4) | inferred |
| 407 | 0x63b990 | (ram, 0x9861d4, 2) = indirect((unique, 0x100005f8, 2), (const, 0x30b, 4)) | (ram, 0x9861d4, 2) | (unique, 0x100005f8, 2), (const, 0x30b, 4) | inferred |
| 408 | 0x63b990 | (ram, 0x9861d6, 2) = indirect((unique, 0x100005fa, 2), (const, 0x30b, 4)) | (ram, 0x9861d6, 2) | (unique, 0x100005fa, 2), (const, 0x30b, 4) | inferred |
| 409 | 0x63b990 | (ram, 0x9861d8, 2) = indirect((unique, 0x100005fc, 2), (const, 0x30b, 4)) | (ram, 0x9861d8, 2) | (unique, 0x100005fc, 2), (const, 0x30b, 4) | inferred |
| 410 | 0x63b990 | (ram, 0x98624a, 2) = indirect((unique, 0x100005fe, 2), (const, 0x30b, 4)) | (ram, 0x98624a, 2) | (unique, 0x100005fe, 2), (const, 0x30b, 4) | inferred |
| 411 | 0x63b990 | (ram, 0x986260, 2) = indirect((unique, 0x10000600, 2), (const, 0x30b, 4)) | (ram, 0x986260, 2) | (unique, 0x10000600, 2), (const, 0x30b, 4) | inferred |
| 412 | 0x63b990 | (ram, 0x9862ac, 2) = indirect((unique, 0x10000602, 2), (const, 0x30b, 4)) | (ram, 0x9862ac, 2) | (unique, 0x10000602, 2), (const, 0x30b, 4) | inferred |
| 413 | 0x63b990 | (ram, 0x9862ae, 2) = indirect((unique, 0x10000604, 2), (const, 0x30b, 4)) | (ram, 0x9862ae, 2) | (unique, 0x10000604, 2), (const, 0x30b, 4) | inferred |
| 414 | 0x63b990 | (ram, 0x9862b0, 2) = indirect((unique, 0x10000606, 2), (const, 0x30b, 4)) | (ram, 0x9862b0, 2) | (unique, 0x10000606, 2), (const, 0x30b, 4) | inferred |
| 415 | 0x63b990 | (ram, 0x9862b2, 2) = indirect((unique, 0x10000608, 2), (const, 0x30b, 4)) | (ram, 0x9862b2, 2) | (unique, 0x10000608, 2), (const, 0x30b, 4) | inferred |
| 416 | 0x63b990 | (ram, 0x9862b4, 2) = indirect((unique, 0x1000060a, 2), (const, 0x30b, 4)) | (ram, 0x9862b4, 2) | (unique, 0x1000060a, 2), (const, 0x30b, 4) | inferred |
| 417 | 0x63b990 | (ram, 0x9862b6, 2) = indirect((unique, 0x1000060c, 2), (const, 0x30b, 4)) | (ram, 0x9862b6, 2) | (unique, 0x1000060c, 2), (const, 0x30b, 4) | inferred |
| 418 | 0x63b990 | (ram, 0x9862b8, 2) = indirect((unique, 0x1000060e, 2), (const, 0x30b, 4)) | (ram, 0x9862b8, 2) | (unique, 0x1000060e, 2), (const, 0x30b, 4) | inferred |
| 419 | 0x63b990 | (ram, 0xd18348, 8) = indirect((unique, 0x10000610, 8), (const, 0x30b, 4)) | (ram, 0xd18348, 8) | (unique, 0x10000610, 8), (const, 0x30b, 4) | inferred |
| 420 | 0x63b990 | (unique, 0x100006d8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006d8, 8) | (register, 0x4000, 8) | inferred |
| 421 | 0x63b994 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 422 | 0x63b994 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 423 | 0x63b998 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 424 | 0x63b998 | if ((unique, 0x31600, 1)) goto (ram, 0x63b9a0, 1) |  | (ram, 0x63b9a0, 1), (unique, 0x31600, 1) | inferred |
| 425 | 0x63b99c | *((unique, 0x100002bd, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100002bd, 8), (const, 0x0, 2) | exact |
| 426 | 0x63b99c | (ram, 0x9861c4, 2) = indirect((ram, 0x9861c4, 2), (const, 0x313, 4)) | (ram, 0x9861c4, 2) | (ram, 0x9861c4, 2), (const, 0x313, 4) | inferred |
| 427 | 0x63b99c | (ram, 0x9861c6, 2) = indirect((ram, 0x9861c6, 2), (const, 0x313, 4)) | (ram, 0x9861c6, 2) | (ram, 0x9861c6, 2), (const, 0x313, 4) | inferred |
| 428 | 0x63b99c | (ram, 0x9861c8, 2) = indirect((ram, 0x9861c8, 2), (const, 0x313, 4)) | (ram, 0x9861c8, 2) | (ram, 0x9861c8, 2), (const, 0x313, 4) | inferred |
| 429 | 0x63b99c | (ram, 0x9861d2, 2) = indirect((ram, 0x9861d2, 2), (const, 0x313, 4)) | (ram, 0x9861d2, 2) | (ram, 0x9861d2, 2), (const, 0x313, 4) | inferred |
| 430 | 0x63b99c | (ram, 0x9861d4, 2) = indirect((ram, 0x9861d4, 2), (const, 0x313, 4)) | (ram, 0x9861d4, 2) | (ram, 0x9861d4, 2), (const, 0x313, 4) | inferred |
| 431 | 0x63b99c | (ram, 0x9861d6, 2) = indirect((ram, 0x9861d6, 2), (const, 0x313, 4)) | (ram, 0x9861d6, 2) | (ram, 0x9861d6, 2), (const, 0x313, 4) | inferred |
| 432 | 0x63b99c | (ram, 0x9861d8, 2) = indirect((ram, 0x9861d8, 2), (const, 0x313, 4)) | (ram, 0x9861d8, 2) | (ram, 0x9861d8, 2), (const, 0x313, 4) | inferred |
| 433 | 0x63b99c | (ram, 0x98624a, 2) = indirect((ram, 0x98624a, 2), (const, 0x313, 4)) | (ram, 0x98624a, 2) | (ram, 0x98624a, 2), (const, 0x313, 4) | inferred |
| 434 | 0x63b99c | (ram, 0x986260, 2) = indirect((ram, 0x986260, 2), (const, 0x313, 4)) | (ram, 0x986260, 2) | (ram, 0x986260, 2), (const, 0x313, 4) | inferred |
| 435 | 0x63b99c | (ram, 0x9862ac, 2) = indirect((ram, 0x9862ac, 2), (const, 0x313, 4)) | (ram, 0x9862ac, 2) | (ram, 0x9862ac, 2), (const, 0x313, 4) | inferred |
| 436 | 0x63b99c | (ram, 0x9862ae, 2) = indirect((ram, 0x9862ae, 2), (const, 0x313, 4)) | (ram, 0x9862ae, 2) | (ram, 0x9862ae, 2), (const, 0x313, 4) | inferred |
| 437 | 0x63b99c | (ram, 0x9862b0, 2) = indirect((ram, 0x9862b0, 2), (const, 0x313, 4)) | (ram, 0x9862b0, 2) | (ram, 0x9862b0, 2), (const, 0x313, 4) | inferred |
| 438 | 0x63b99c | (ram, 0x9862b2, 2) = indirect((ram, 0x9862b2, 2), (const, 0x313, 4)) | (ram, 0x9862b2, 2) | (ram, 0x9862b2, 2), (const, 0x313, 4) | inferred |
| 439 | 0x63b99c | (ram, 0x9862b4, 2) = indirect((ram, 0x9862b4, 2), (const, 0x313, 4)) | (ram, 0x9862b4, 2) | (ram, 0x9862b4, 2), (const, 0x313, 4) | inferred |
| 440 | 0x63b99c | (ram, 0x9862b6, 2) = indirect((ram, 0x9862b6, 2), (const, 0x313, 4)) | (ram, 0x9862b6, 2) | (ram, 0x9862b6, 2), (const, 0x313, 4) | inferred |
| 441 | 0x63b99c | (ram, 0x9862b8, 2) = indirect((ram, 0x9862b8, 2), (const, 0x313, 4)) | (ram, 0x9862b8, 2) | (ram, 0x9862b8, 2), (const, 0x313, 4) | inferred |
| 442 | 0x63b99c | (ram, 0xd18348, 8) = indirect((ram, 0xd18348, 8), (const, 0x313, 4)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8), (const, 0x313, 4) | inferred |
| 443 | 0x63b99c | (unique, 0x100002bd, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002bd, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 444 | 0x63b9a0 | (ram, 0x9861c4, 2) = phi((ram, 0x9861c4, 2), (ram, 0x9861c4, 2), (unique, 0x100005f0, 2)) | (ram, 0x9861c4, 2) | (ram, 0x9861c4, 2), (ram, 0x9861c4, 2), (unique, 0x100005f0, 2) | inferred |
| 445 | 0x63b9a0 | (ram, 0x9861c6, 2) = phi((ram, 0x9861c6, 2), (ram, 0x9861c6, 2), (unique, 0x100005f2, 2)) | (ram, 0x9861c6, 2) | (ram, 0x9861c6, 2), (ram, 0x9861c6, 2), (unique, 0x100005f2, 2) | inferred |
| 446 | 0x63b9a0 | (ram, 0x9861c8, 2) = phi((ram, 0x9861c8, 2), (ram, 0x9861c8, 2), (unique, 0x100005f4, 2)) | (ram, 0x9861c8, 2) | (ram, 0x9861c8, 2), (ram, 0x9861c8, 2), (unique, 0x100005f4, 2) | inferred |
| 447 | 0x63b9a0 | (ram, 0x9861d2, 2) = phi((ram, 0x9861d2, 2), (ram, 0x9861d2, 2), (unique, 0x100005f6, 2)) | (ram, 0x9861d2, 2) | (ram, 0x9861d2, 2), (ram, 0x9861d2, 2), (unique, 0x100005f6, 2) | inferred |
| 448 | 0x63b9a0 | (ram, 0x9861d4, 2) = phi((ram, 0x9861d4, 2), (ram, 0x9861d4, 2), (unique, 0x100005f8, 2)) | (ram, 0x9861d4, 2) | (ram, 0x9861d4, 2), (ram, 0x9861d4, 2), (unique, 0x100005f8, 2) | inferred |
| 449 | 0x63b9a0 | (ram, 0x9861d6, 2) = phi((ram, 0x9861d6, 2), (ram, 0x9861d6, 2), (unique, 0x100005fa, 2)) | (ram, 0x9861d6, 2) | (ram, 0x9861d6, 2), (ram, 0x9861d6, 2), (unique, 0x100005fa, 2) | inferred |
| 450 | 0x63b9a0 | (ram, 0x9861d8, 2) = phi((ram, 0x9861d8, 2), (ram, 0x9861d8, 2), (unique, 0x100005fc, 2)) | (ram, 0x9861d8, 2) | (ram, 0x9861d8, 2), (ram, 0x9861d8, 2), (unique, 0x100005fc, 2) | inferred |
| 451 | 0x63b9a0 | (ram, 0x98624a, 2) = phi((ram, 0x98624a, 2), (ram, 0x98624a, 2), (unique, 0x100005fe, 2)) | (ram, 0x98624a, 2) | (ram, 0x98624a, 2), (ram, 0x98624a, 2), (unique, 0x100005fe, 2) | inferred |
| 452 | 0x63b9a0 | (ram, 0x986260, 2) = phi((ram, 0x986260, 2), (ram, 0x986260, 2), (unique, 0x10000600, 2)) | (ram, 0x986260, 2) | (ram, 0x986260, 2), (ram, 0x986260, 2), (unique, 0x10000600, 2) | inferred |
| 453 | 0x63b9a0 | (ram, 0x9862ac, 2) = phi((ram, 0x9862ac, 2), (ram, 0x9862ac, 2), (unique, 0x10000602, 2)) | (ram, 0x9862ac, 2) | (ram, 0x9862ac, 2), (ram, 0x9862ac, 2), (unique, 0x10000602, 2) | inferred |
| 454 | 0x63b9a0 | (ram, 0x9862ae, 2) = phi((ram, 0x9862ae, 2), (ram, 0x9862ae, 2), (unique, 0x10000604, 2)) | (ram, 0x9862ae, 2) | (ram, 0x9862ae, 2), (ram, 0x9862ae, 2), (unique, 0x10000604, 2) | inferred |
| 455 | 0x63b9a0 | (ram, 0x9862b0, 2) = phi((ram, 0x9862b0, 2), (ram, 0x9862b0, 2), (unique, 0x10000606, 2)) | (ram, 0x9862b0, 2) | (ram, 0x9862b0, 2), (ram, 0x9862b0, 2), (unique, 0x10000606, 2) | inferred |
| 456 | 0x63b9a0 | (ram, 0x9862b2, 2) = phi((ram, 0x9862b2, 2), (ram, 0x9862b2, 2), (unique, 0x10000608, 2)) | (ram, 0x9862b2, 2) | (ram, 0x9862b2, 2), (ram, 0x9862b2, 2), (unique, 0x10000608, 2) | inferred |
| 457 | 0x63b9a0 | (ram, 0x9862b4, 2) = phi((ram, 0x9862b4, 2), (ram, 0x9862b4, 2), (unique, 0x1000060a, 2)) | (ram, 0x9862b4, 2) | (ram, 0x9862b4, 2), (ram, 0x9862b4, 2), (unique, 0x1000060a, 2) | inferred |
| 458 | 0x63b9a0 | (ram, 0x9862b6, 2) = phi((ram, 0x9862b6, 2), (ram, 0x9862b6, 2), (unique, 0x1000060c, 2)) | (ram, 0x9862b6, 2) | (ram, 0x9862b6, 2), (ram, 0x9862b6, 2), (unique, 0x1000060c, 2) | inferred |
| 459 | 0x63b9a0 | (ram, 0x9862b8, 2) = phi((ram, 0x9862b8, 2), (ram, 0x9862b8, 2), (unique, 0x1000060e, 2)) | (ram, 0x9862b8, 2) | (ram, 0x9862b8, 2), (ram, 0x9862b8, 2), (unique, 0x1000060e, 2) | inferred |
| 460 | 0x63b9a0 | (ram, 0xd18348, 8) = phi((ram, 0xd18348, 8), (ram, 0xd18348, 8), (unique, 0x10000610, 8)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8), (ram, 0xd18348, 8), (unique, 0x10000610, 8) | inferred |
| 461 | 0x63b9b0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 462 | 0x63b9b0 | (ram, 0x9861c4, 2) = indirect((ram, 0x9861c4, 2), (const, 0xed, 4)) | (ram, 0x9861c4, 2) | (ram, 0x9861c4, 2), (const, 0xed, 4) | inferred |
| 463 | 0x63b9b0 | (ram, 0x9861c6, 2) = indirect((ram, 0x9861c6, 2), (const, 0xed, 4)) | (ram, 0x9861c6, 2) | (ram, 0x9861c6, 2), (const, 0xed, 4) | inferred |
| 464 | 0x63b9b0 | (ram, 0x9861c8, 2) = indirect((ram, 0x9861c8, 2), (const, 0xed, 4)) | (ram, 0x9861c8, 2) | (ram, 0x9861c8, 2), (const, 0xed, 4) | inferred |
| 465 | 0x63b9b0 | (ram, 0x9861d2, 2) = indirect((ram, 0x9861d2, 2), (const, 0xed, 4)) | (ram, 0x9861d2, 2) | (ram, 0x9861d2, 2), (const, 0xed, 4) | inferred |
| 466 | 0x63b9b0 | (ram, 0x9861d4, 2) = indirect((ram, 0x9861d4, 2), (const, 0xed, 4)) | (ram, 0x9861d4, 2) | (ram, 0x9861d4, 2), (const, 0xed, 4) | inferred |
| 467 | 0x63b9b0 | (ram, 0x9861d6, 2) = indirect((ram, 0x9861d6, 2), (const, 0xed, 4)) | (ram, 0x9861d6, 2) | (ram, 0x9861d6, 2), (const, 0xed, 4) | inferred |
| 468 | 0x63b9b0 | (ram, 0x9861d8, 2) = indirect((ram, 0x9861d8, 2), (const, 0xed, 4)) | (ram, 0x9861d8, 2) | (ram, 0x9861d8, 2), (const, 0xed, 4) | inferred |
| 469 | 0x63b9b0 | (ram, 0x98624a, 2) = indirect((ram, 0x98624a, 2), (const, 0xed, 4)) | (ram, 0x98624a, 2) | (ram, 0x98624a, 2), (const, 0xed, 4) | inferred |
| 470 | 0x63b9b0 | (ram, 0x986260, 2) = indirect((ram, 0x986260, 2), (const, 0xed, 4)) | (ram, 0x986260, 2) | (ram, 0x986260, 2), (const, 0xed, 4) | inferred |
| 471 | 0x63b9b0 | (ram, 0x9862ac, 2) = indirect((ram, 0x9862ac, 2), (const, 0xed, 4)) | (ram, 0x9862ac, 2) | (ram, 0x9862ac, 2), (const, 0xed, 4) | inferred |
| 472 | 0x63b9b0 | (ram, 0x9862ae, 2) = indirect((ram, 0x9862ae, 2), (const, 0xed, 4)) | (ram, 0x9862ae, 2) | (ram, 0x9862ae, 2), (const, 0xed, 4) | inferred |
| 473 | 0x63b9b0 | (ram, 0x9862b0, 2) = indirect((ram, 0x9862b0, 2), (const, 0xed, 4)) | (ram, 0x9862b0, 2) | (ram, 0x9862b0, 2), (const, 0xed, 4) | inferred |
| 474 | 0x63b9b0 | (ram, 0x9862b2, 2) = indirect((ram, 0x9862b2, 2), (const, 0xed, 4)) | (ram, 0x9862b2, 2) | (ram, 0x9862b2, 2), (const, 0xed, 4) | inferred |
| 475 | 0x63b9b0 | (ram, 0x9862b4, 2) = indirect((ram, 0x9862b4, 2), (const, 0xed, 4)) | (ram, 0x9862b4, 2) | (ram, 0x9862b4, 2), (const, 0xed, 4) | inferred |
| 476 | 0x63b9b0 | (ram, 0x9862b6, 2) = indirect((ram, 0x9862b6, 2), (const, 0xed, 4)) | (ram, 0x9862b6, 2) | (ram, 0x9862b6, 2), (const, 0xed, 4) | inferred |
| 477 | 0x63b9b0 | (ram, 0x9862b8, 2) = indirect((ram, 0x9862b8, 2), (const, 0xed, 4)) | (ram, 0x9862b8, 2) | (ram, 0x9862b8, 2), (const, 0xed, 4) | inferred |
| 478 | 0x63b9b0 | (ram, 0xd18348, 8) = indirect((ram, 0xd18348, 8), (const, 0xed, 4)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8), (const, 0xed, 4) | inferred |
| 479 | 0x63b9b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1b4, 8) | inferred |
| 480 | 0x63b9b4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 481 | 0x63b9b4 | (ram, 0x9861c4, 2) = indirect((ram, 0x9861c4, 2), (const, 0xf1, 4)) | (ram, 0x9861c4, 2) | (ram, 0x9861c4, 2), (const, 0xf1, 4) | inferred |
| 482 | 0x63b9b4 | (ram, 0x9861c6, 2) = indirect((ram, 0x9861c6, 2), (const, 0xf1, 4)) | (ram, 0x9861c6, 2) | (ram, 0x9861c6, 2), (const, 0xf1, 4) | inferred |
| 483 | 0x63b9b4 | (ram, 0x9861c8, 2) = indirect((ram, 0x9861c8, 2), (const, 0xf1, 4)) | (ram, 0x9861c8, 2) | (ram, 0x9861c8, 2), (const, 0xf1, 4) | inferred |
| 484 | 0x63b9b4 | (ram, 0x9861d2, 2) = indirect((ram, 0x9861d2, 2), (const, 0xf1, 4)) | (ram, 0x9861d2, 2) | (ram, 0x9861d2, 2), (const, 0xf1, 4) | inferred |
| 485 | 0x63b9b4 | (ram, 0x9861d4, 2) = indirect((ram, 0x9861d4, 2), (const, 0xf1, 4)) | (ram, 0x9861d4, 2) | (ram, 0x9861d4, 2), (const, 0xf1, 4) | inferred |
| 486 | 0x63b9b4 | (ram, 0x9861d6, 2) = indirect((ram, 0x9861d6, 2), (const, 0xf1, 4)) | (ram, 0x9861d6, 2) | (ram, 0x9861d6, 2), (const, 0xf1, 4) | inferred |
| 487 | 0x63b9b4 | (ram, 0x9861d8, 2) = indirect((ram, 0x9861d8, 2), (const, 0xf1, 4)) | (ram, 0x9861d8, 2) | (ram, 0x9861d8, 2), (const, 0xf1, 4) | inferred |
| 488 | 0x63b9b4 | (ram, 0x98624a, 2) = indirect((ram, 0x98624a, 2), (const, 0xf1, 4)) | (ram, 0x98624a, 2) | (ram, 0x98624a, 2), (const, 0xf1, 4) | inferred |
| 489 | 0x63b9b4 | (ram, 0x986260, 2) = indirect((ram, 0x986260, 2), (const, 0xf1, 4)) | (ram, 0x986260, 2) | (ram, 0x986260, 2), (const, 0xf1, 4) | inferred |
| 490 | 0x63b9b4 | (ram, 0x9862ac, 2) = indirect((ram, 0x9862ac, 2), (const, 0xf1, 4)) | (ram, 0x9862ac, 2) | (ram, 0x9862ac, 2), (const, 0xf1, 4) | inferred |
| 491 | 0x63b9b4 | (ram, 0x9862ae, 2) = indirect((ram, 0x9862ae, 2), (const, 0xf1, 4)) | (ram, 0x9862ae, 2) | (ram, 0x9862ae, 2), (const, 0xf1, 4) | inferred |
| 492 | 0x63b9b4 | (ram, 0x9862b0, 2) = indirect((ram, 0x9862b0, 2), (const, 0xf1, 4)) | (ram, 0x9862b0, 2) | (ram, 0x9862b0, 2), (const, 0xf1, 4) | inferred |
| 493 | 0x63b9b4 | (ram, 0x9862b2, 2) = indirect((ram, 0x9862b2, 2), (const, 0xf1, 4)) | (ram, 0x9862b2, 2) | (ram, 0x9862b2, 2), (const, 0xf1, 4) | inferred |
| 494 | 0x63b9b4 | (ram, 0x9862b4, 2) = indirect((ram, 0x9862b4, 2), (const, 0xf1, 4)) | (ram, 0x9862b4, 2) | (ram, 0x9862b4, 2), (const, 0xf1, 4) | inferred |
| 495 | 0x63b9b4 | (ram, 0x9862b6, 2) = indirect((ram, 0x9862b6, 2), (const, 0xf1, 4)) | (ram, 0x9862b6, 2) | (ram, 0x9862b6, 2), (const, 0xf1, 4) | inferred |
| 496 | 0x63b9b4 | (ram, 0x9862b8, 2) = indirect((ram, 0x9862b8, 2), (const, 0xf1, 4)) | (ram, 0x9862b8, 2) | (ram, 0x9862b8, 2), (const, 0xf1, 4) | inferred |
| 497 | 0x63b9b4 | (ram, 0xd18348, 8) = indirect((ram, 0xd18348, 8), (const, 0xf1, 4)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8), (const, 0xf1, 4) | inferred |
| 498 | 0x63b9b4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1a1, 8) | inferred |
| 499 | 0x63b9b8 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 42 | **Edges:** 72

```mermaid
flowchart TD
    BB0["Block 0\n0x63b868\n0x63b8d0"]
    BB1["Block 1\n0x63b8d4\n0x63b8e4"]
    BB2["Block 2\n0x63b980\n0x63b980"]
    BB3["Block 3\n0x63b8e8\n0x63b900"]
    BB4["Block 4\n0x63b904\n0x63b91c"]
    BB5["Block 5\n0x63b920\n0x63b92c"]
    BB6["Block 6\n0x63b930\n0x63b94c"]
    BB7["Block 7\n0x63b950\n0x63b954"]
    BB8["Block 8\n0x63b984\n0x63b988"]
    BB9["Block 9\n0x63b958\n0x63b978"]
    BB10["Block 10\n0x63b988\n0x63b988"]
    BB11["Block 11\n0x63b98c\n0x63b998"]
    BB12["Block 12\n0x63b99c\n0x63b99c"]
    BB13["Block 13\n0x63b9a0\n0x63b9f4"]
    BB14["Block 14\n0x63b9f8\n0x63ba00"]
    BB15["Block 15\n0x63ba04\n0x63ba08"]
    BB16["Block 16\n0x63ba0c\n0x63ba2c"]
    BB17["Block 17\n0x63ba30\n0x63ba38"]
    BB18["Block 18\n0x63ba3c\n0x63ba50"]
    BB19["Block 19\n0x63ba54\n0x63ba64"]
    BB20["Block 20\n0x63ba68\n0x63ba78"]
    BB21["Block 21\n0x63ba7c\n0x63ba8c"]
    BB22["Block 22\n0x63ba90\n0x63baa0"]
    BB23["Block 23\n0x63baa4\n0x63bab4"]
    BB24["Block 24\n0x63bab8\n0x63bac8"]
    BB25["Block 25\n0x63bacc\n0x63badc"]
    BB26["Block 26\n0x63bc00\n0x63bc04"]
    BB27["Block 27\n0x63bc08\n0x63bc20"]
    BB28["Block 28\n0x63bc24\n0x63bc54"]
    BB29["Block 29\n0x63bae0\n0x63bae4"]
    BB30["Block 30\n0x63bc58\n0x63bc60"]
    BB31["Block 31\n0x63bae8\n0x63bb20"]
    BB32["Block 32\n0x63bb24\n0x63bb34"]
    BB33["Block 33\n0x63bb38\n0x63bb48"]
    BB34["Block 34\n0x63bb4c\n0x63bb5c"]
    BB35["Block 35\n0x63bb60\n0x63bb70"]
    BB36["Block 36\n0x63bb74\n0x63bb84"]
    BB37["Block 37\n0x63bb88\n0x63bb98"]
    BB38["Block 38\n0x63bb9c\n0x63bba0"]
    BB39["Block 39\n0x63bba4\n0x63bbc8"]
    BB40["Block 40\n0x63bbcc\n0x63bbcc"]
    BB41["Block 41\n0x63bbd4\n0x63bbfc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB8
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB29
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB29
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB29
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB29
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB29
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB29
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB29
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB29
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB39
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB39
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB39
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB39
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB39
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB39
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB39
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63b868 | 0x63b8d0 | 0 | 2 |
| 1 | 0x63b8d4 | 0x63b8e4 | 1 | 2 |
| 2 | 0x63b980 | 0x63b980 | 2 | 1 |
| 3 | 0x63b8e8 | 0x63b900 | 1 | 2 |
| 4 | 0x63b904 | 0x63b91c | 1 | 1 |
| 5 | 0x63b920 | 0x63b92c | 2 | 2 |
| 6 | 0x63b930 | 0x63b94c | 1 | 2 |
| 7 | 0x63b950 | 0x63b954 | 1 | 2 |
| 8 | 0x63b984 | 0x63b988 | 4 | 1 |
| 9 | 0x63b958 | 0x63b978 | 1 | 1 |
| 10 | 0x63b988 | 0x63b988 | 2 | 2 |
| 11 | 0x63b98c | 0x63b998 | 1 | 2 |
| 12 | 0x63b99c | 0x63b99c | 1 | 1 |
| 13 | 0x63b9a0 | 0x63b9f4 | 3 | 2 |
| 14 | 0x63b9f8 | 0x63ba00 | 1 | 1 |
| 15 | 0x63ba04 | 0x63ba08 | 2 | 2 |
| 16 | 0x63ba0c | 0x63ba2c | 1 | 2 |
| 17 | 0x63ba30 | 0x63ba38 | 1 | 1 |
| 18 | 0x63ba3c | 0x63ba50 | 3 | 2 |
| 19 | 0x63ba54 | 0x63ba64 | 1 | 2 |
| 20 | 0x63ba68 | 0x63ba78 | 1 | 2 |
| 21 | 0x63ba7c | 0x63ba8c | 1 | 2 |
| 22 | 0x63ba90 | 0x63baa0 | 1 | 2 |
| 23 | 0x63baa4 | 0x63bab4 | 1 | 2 |
| 24 | 0x63bab8 | 0x63bac8 | 1 | 2 |
| 25 | 0x63bacc | 0x63badc | 1 | 2 |
| 26 | 0x63bc00 | 0x63bc04 | 1 | 2 |
| 27 | 0x63bc08 | 0x63bc20 | 1 | 2 |
| 28 | 0x63bc24 | 0x63bc54 | 1 | 2 |
| 29 | 0x63bae0 | 0x63bae4 | 9 | 1 |
| 30 | 0x63bc58 | 0x63bc60 | 3 | 1 |
| 31 | 0x63bae8 | 0x63bb20 | 2 | 2 |
| 32 | 0x63bb24 | 0x63bb34 | 1 | 2 |
| 33 | 0x63bb38 | 0x63bb48 | 1 | 2 |
| 34 | 0x63bb4c | 0x63bb5c | 1 | 2 |
| 35 | 0x63bb60 | 0x63bb70 | 1 | 2 |
| 36 | 0x63bb74 | 0x63bb84 | 1 | 2 |
| 37 | 0x63bb88 | 0x63bb98 | 1 | 2 |
| 38 | 0x63bb9c | 0x63bba0 | 1 | 2 |
| 39 | 0x63bba4 | 0x63bbc8 | 8 | 2 |
| 40 | 0x63bbcc | 0x63bbcc | 1 | 1 |
| 41 | 0x63bbd4 | 0x63bbfc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 43 | **Edges:** 74

```mermaid
flowchart TD
    BB0["Block 0\n0x63b868\n0x63b8d3"]
    BB1["Block 1\n0x63b8d4\n0x63b8e7"]
    BB2["Block 2\n0x63b8e8\n0x63b903"]
    BB3["Block 3\n0x63b904\n0x63b91f"]
    BB4["Block 4\n0x63b920\n0x63b92f"]
    BB5["Block 5\n0x63b930\n0x63b94f"]
    BB6["Block 6\n0x63b950\n0x63b957"]
    BB7["Block 7\n0x63b958\n0x63b97b"]
    BB8["Block 8\n0x63b97c\n0x63b97f"]
    BB9["Block 9\n0x63b980\n0x63b983"]
    BB10["Block 10\n0x63b984\n0x63b98b"]
    BB11["Block 11\n0x63b98c\n0x63b99b"]
    BB12["Block 12\n0x63b99c\n0x63b99f"]
    BB13["Block 13\n0x63b9a0\n0x63b9f7"]
    BB14["Block 14\n0x63b9f8\n0x63ba03"]
    BB15["Block 15\n0x63ba04\n0x63ba0b"]
    BB16["Block 16\n0x63ba0c\n0x63ba2f"]
    BB17["Block 17\n0x63ba30\n0x63ba3b"]
    BB18["Block 18\n0x63ba3c\n0x63ba53"]
    BB19["Block 19\n0x63ba54\n0x63ba67"]
    BB20["Block 20\n0x63ba68\n0x63ba7b"]
    BB21["Block 21\n0x63ba7c\n0x63ba8f"]
    BB22["Block 22\n0x63ba90\n0x63baa3"]
    BB23["Block 23\n0x63baa4\n0x63bab7"]
    BB24["Block 24\n0x63bab8\n0x63bacb"]
    BB25["Block 25\n0x63bacc\n0x63badf"]
    BB26["Block 26\n0x63bae0\n0x63bae7"]
    BB27["Block 27\n0x63bae8\n0x63bb23"]
    BB28["Block 28\n0x63bb24\n0x63bb37"]
    BB29["Block 29\n0x63bb38\n0x63bb4b"]
    BB30["Block 30\n0x63bb4c\n0x63bb5f"]
    BB31["Block 31\n0x63bb60\n0x63bb73"]
    BB32["Block 32\n0x63bb74\n0x63bb87"]
    BB33["Block 33\n0x63bb88\n0x63bb9b"]
    BB34["Block 34\n0x63bb9c\n0x63bba3"]
    BB35["Block 35\n0x63bba4\n0x63bbcb"]
    BB36["Block 36\n0x63bbcc\n0x63bbcf"]
    BB37["Block 37\n0x63bbd0\n0x63bbd3"]
    BB38["Block 38\n0x63bbd4\n0x63bbff"]
    BB39["Block 39\n0x63bc00\n0x63bc07"]
    BB40["Block 40\n0x63bc08\n0x63bc23"]
    BB41["Block 41\n0x63bc24\n0x63bc57"]
    BB42["Block 42\n0x63bc58\n0x63bc63"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB26
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB26
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB26
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB26
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB26
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB39
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB35
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB35
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB35
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB35
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB35
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB35
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB38
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB39 -->|"CONDITIONAL JUMP"| BB42
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB26
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB27
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63b868 | 0x63b8d3 | 27 |
| 1 | 0x63b8d4 | 0x63b8e7 | 5 |
| 2 | 0x63b8e8 | 0x63b903 | 7 |
| 3 | 0x63b904 | 0x63b91f | 7 |
| 4 | 0x63b920 | 0x63b92f | 4 |
| 5 | 0x63b930 | 0x63b94f | 8 |
| 6 | 0x63b950 | 0x63b957 | 2 |
| 7 | 0x63b958 | 0x63b97b | 9 |
| 8 | 0x63b97c | 0x63b97f | 1 |
| 9 | 0x63b980 | 0x63b983 | 1 |
| 10 | 0x63b984 | 0x63b98b | 2 |
| 11 | 0x63b98c | 0x63b99b | 4 |
| 12 | 0x63b99c | 0x63b99f | 1 |
| 13 | 0x63b9a0 | 0x63b9f7 | 22 |
| 14 | 0x63b9f8 | 0x63ba03 | 3 |
| 15 | 0x63ba04 | 0x63ba0b | 2 |
| 16 | 0x63ba0c | 0x63ba2f | 9 |
| 17 | 0x63ba30 | 0x63ba3b | 3 |
| 18 | 0x63ba3c | 0x63ba53 | 6 |
| 19 | 0x63ba54 | 0x63ba67 | 5 |
| 20 | 0x63ba68 | 0x63ba7b | 5 |
| 21 | 0x63ba7c | 0x63ba8f | 5 |
| 22 | 0x63ba90 | 0x63baa3 | 5 |
| 23 | 0x63baa4 | 0x63bab7 | 5 |
| 24 | 0x63bab8 | 0x63bacb | 5 |
| 25 | 0x63bacc | 0x63badf | 5 |
| 26 | 0x63bae0 | 0x63bae7 | 2 |
| 27 | 0x63bae8 | 0x63bb23 | 15 |
| 28 | 0x63bb24 | 0x63bb37 | 5 |
| 29 | 0x63bb38 | 0x63bb4b | 5 |
| 30 | 0x63bb4c | 0x63bb5f | 5 |
| 31 | 0x63bb60 | 0x63bb73 | 5 |
| 32 | 0x63bb74 | 0x63bb87 | 5 |
| 33 | 0x63bb88 | 0x63bb9b | 5 |
| 34 | 0x63bb9c | 0x63bba3 | 2 |
| 35 | 0x63bba4 | 0x63bbcb | 10 |
| 36 | 0x63bbcc | 0x63bbcf | 1 |
| 37 | 0x63bbd0 | 0x63bbd3 | 1 |
| 38 | 0x63bbd4 | 0x63bbff | 11 |
| 39 | 0x63bc00 | 0x63bc07 | 2 |
| 40 | 0x63bc08 | 0x63bc23 | 7 |
| 41 | 0x63bc24 | 0x63bc57 | 13 |
| 42 | 0x63bc58 | 0x63bc63 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 0 | 8 |
| 7 | 9 |
| 0 | 10 |
| 10 | 11 |
| 11 | 12 |
| 10 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 16 | 17 |
| 15 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 18 | 29 |
| 26 | 30 |
| 18 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 31 | 39 |
| 39 | 40 |
| 31 | 41 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0x10000656, 8) |
| global_write | addr: (unique, 0x1000065e, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31ba10, 8) |
| call_arg | callee: (ram, 0x32de90, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| global_write | addr: (unique, 0x100002bd, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000666, 8) |
| global_write | addr: (unique, 0x1000066e, 8) |
| global_write | addr: (unique, 0x10000676, 8) |
| global_write | addr: (unique, 0x1000067e, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xef00, 8) |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    CObject_caller["CObject"]
    CObject_caller --> Init
    CObject_caller["CObject"]
    CObject_caller --> Init
    Create_caller["Create"]
    Create_caller --> Init
    CObject_caller["CObject"]
    CObject_caller --> Init
    None_callee[""]
    Init --->|"indirect"| None_callee
    SetObjectData_callee["SetObjectData"]
    Init -->|"call"| SetObjectData_callee
    AddRef_callee["AddRef"]
    Init -->|"call"| AddRef_callee
    None_callee[""]
    Init --->|"indirect"| None_callee
    GetColModel_callee["GetColModel"]
    Init -->|"call"| GetColModel_callee
    None_callee[""]
    Init --->|"indirect"| None_callee
    IsModelIndexADoor_callee["IsModelIndexADoor"]
    Init -->|"call"| IsModelIndexADoor_callee
    operator_new_callee["operator_new"]
    Init -->|"call"| operator_new_callee
    None_callee[""]
    Init --->|"indirect"| None_callee
    None_callee[""]
    Init --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CObject` | `CObject` | `0x63bc64` |
| `CObject` | `CObject` | `0x63b828` |
| `Create` | `CObject` | `0x63c19c` |
| `CObject` | `CObject` | `0x63bcc4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x63b8b4` | Yes | No |  |
| `SetObjectData` | `CObjectData` | `0x31ba10` | `0x63b8ec` | No | Yes | SetObjectData |
| `AddRef` | `CColStore` | `0x32de90` | `0x63b908` | No | Yes | AddRef |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x63b928` | Yes | No |  |
| `GetColModel` | `CEntity` | `0x324040` | `0x63b990` | No | Yes | GetColModel |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x63ba20` | Yes | No |  |
| `IsModelIndexADoor` | `CGarages` | `0x32b700` | `0x63bb9c` | No | Yes | IsModelIndexADoor |
| `operator_new` | `CPtrNodeDoubleLink` | `0x32fea0` | `0x63bba8` | No | Yes | operator_new |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x63bc1c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x63bc34` | Yes | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ad10` | — | — | INDIRECTION | No | Yes |
| `0x8d9eb0` | — | — | DATA | No | Yes |
| `0x63b854` | CObject::CObject | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63bd44` | CObject::CObject | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63c270` | CObject::Create | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63c3d4` | CObject::Create | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63bcc0` | CObject::CObject | CObject | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CObject::Init | CObject | WRITE | Yes | Yes |

## Class Context: `CObject`

```mermaid
classDiagram
    class CObject {
        CPhysical super_CPhysical
        CPtrNodeDoubleLink * m_pControlListNode
        UInt8 ObjectCreatedBy
        UInt8 ObjectMessage
        UInt16 ObjectMessageAmount
        operator_new()
        operator_delete()
        CanBeDeleted()
        SetIsStatic()
        operator_new()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9303a0`
