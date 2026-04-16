# Function: `StartFire`

> **Qualified Name:** `CFireManager::StartFire`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d48e0` |
| **Signature** | `CFire * StartFire(CFireManager * this, CEntity * pBurningEntity, CEntity * pStartedFireEntity, float fFireSize, bool8 bExtinguishEnabled, UInt32 ArgBurnTime, Int8 NumGenerationsAllowed)` |
| **Return Type** | `CFire *` |
| **Namespace** | `CFireManager` |
| **Class** | `CFireManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 212 |
| **Body Range** | `0x5d48e0` .. `0x5d4c2f` |

## Function Metadata

**Comment:**

Fire.cpp:548
DWARF DIE: 9cfa46
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CFire * StartFire(CFireManager * this, CEntity * pBurningEntity, CEntity * pStartedFireEntity, float fFireSize, bool8 bExtinguishEnabled, UInt32 ArgBurnTime, Int8 NumGenerationsAllowed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d48e0
 * Qualified namespace: CFireManager
 * Class / struct (namespace): CFireManager
 * Signature: CFire * StartFire(CFireManager * this, CEntity * pBurningEntity, CEntity * pStartedFireEntity, float fFireSize, bool8 bExtinguishEnabled, UInt32 ArgBurnTime, Int8 NumGenerationsAllowed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPedInControl @ 0x31d5c0 | CPed
 * CALLEE: GetEngineStatus @ 0x321b90 | CDamageManager
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: ReportCrime @ 0x31ed10 | CCrime
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: Kill @ 0x31c9c0 | FxSystem_c
 * CALLEE: CreateFxSystem @ 0x32fdb0 | FxManager_c
 * CALLEE: Play @ 0x31b460 | FxSystem_c
 * TYPE: char * | char
 * TYPE: CSimpleTransform * | CSimpleTransform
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
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CFire * | CFire
 * TYPE: bool | bool
 * TYPE: eCrimeType | eCrimeType
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: uint | uint
 * TYPE: CMatrix * | CMatrix
 * TYPE: long | long
 * TYPE: CEntity * * | CEntity
 * TYPE: CFireManager * | CFireManager
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: float | float
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Fire.cpp:548
   DWARF DIE: 9cfa46
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CFire * StartFire(CFireManager * this, CEntity * pBurningEntity,
   CEntity * pStartedFireEntity, float fFireSize, bool8 bExtinguishEnabled, UInt32 ArgBurnTime, Int8
   NumGenerationsAllowed) */

CFire * __thiscall
CFireManager::StartFire
          (CFireManager *this,CEntity *pBurningEntity,CEntity *pStartedFireEntity,float fFireSize,
          bool8 bExtinguishEnabled,UInt32 ArgBurnTime,Int8 NumGenerationsAllowed)

{
  int iVar1;
  byte bVar2;
  CSimpleTransform *pCVar3;
  char *bpName;
  RwReal RVar4;
  CEntityInfo CVar5;
  CFire *pCVar6;
  RwReal RVar7;
  RwReal RVar8;
  bool bVar9;
  uint32 uVar10;
  eCrimeType CrimeType;
  uint uVar11;
  FxSystem_c *this_00;
  long lVar12;
  CMatrix *pCVar13;
  CEntity **ppCVar14;
  FxSystem_c **ppFVar15;
  
                    /* Unresolved local var: CObject * pBurningObject@[???]
                       Unresolved local var: CVehicle * pBurningVehicle@[???]
                       Unresolved local var: CPed * pBurningPed@[???]
                       Unresolved local var: CFire * pNewFire@[???] */
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
  bVar2 = (byte)pBurningEntity->m_info & 7;
  if (bVar2 == 2) {
    lVar12._0_1_ = pBurningEntity[0xf].numLodChildren;
    lVar12._1_1_ = pBurningEntity[0xf].numLodChildrenRendered;
    lVar12._2_1_ = pBurningEntity[0xf].m_info;
    lVar12._3_5_ = *(undefined5 *)&pBurningEntity[0xf].field_0x5b;
    if (lVar12 != 0) {
      return (CFire *)0x0;
    }
                    /* Begin: inline int32 GetBaseVehicleType(CVehicle * this) */
    if ((pBurningEntity[0x13].super_CPlaceable.m_transform.m_heading == 0.0) &&
       (uVar10 = CDamageManager::GetEngineStatus
                           ((CDamageManager *)&pBurningEntity[0x13].pReferences), 0xe0 < uVar10)) {
      return (CFire *)0x0;
    }
LAB_005d4968:
    if ((*(byte *)((long)&pBurningEntity[1].super_CPlaceable._vptr_CPlaceable + 6) >> 3 & 1) != 0) {
      return (CFire *)0x0;
    }
  }
  else if (bVar2 == 4) {
    if (*(long *)&pBurningEntity[4].field_0x4c != 0) {
      return (CFire *)0x0;
    }
  }
  else if (bVar2 == 3) {
    if (pBurningEntity[0x18].super_CPlaceable._vptr_CPlaceable != (_func_int **)0x0) {
      return (CFire *)0x0;
    }
    bVar9 = CPed::IsPedInControl((CPed *)pBurningEntity);
    if (!bVar9) {
      return (CFire *)0x0;
    }
    goto LAB_005d4968;
  }
                    /* Begin: inline CFire * GetNextFreeFire(CFireManager * this, Bool8
                       bCanOverwriteAnExistingFire) */
  ppFVar15 = &this->m_Fires[0].m_fxSysPtr;
  lVar12 = -1;
  while ((undefined1  [56])((undefined1  [56])*(CFire *)(ppFVar15 + -6) & (undefined1  [56])0x3) !=
         (undefined1  [56])0x0) {
    lVar12 = lVar12 + 1;
    ppFVar15 = ppFVar15 + 7;
    if (0x3a < lVar12) {
      return (CFire *)0x0;
    }
  }
  pCVar6 = (CFire *)(ppFVar15 + -6);
  if (pCVar6 == (CFire *)0x0) {
    return (CFire *)0x0;
  }
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: CVector vecLocation@[???]
                       Unresolved local var: CVector posFire@[???] */
  bVar2 = (byte)pBurningEntity->m_info & 7;
  if (bVar2 == 2) {
                    /* Begin: lexical_block_3_1
                       Unresolved local var: CVehicle * pVehicle@[???] */
    *(CFire **)&pBurningEntity[0xf].numLodChildren = pCVar6;
    if (pStartedFireEntity != (CEntity *)0x0) {
      CrimeType = CRIME_CAR_SET_ON_FIRE;
LAB_005d4a38:
      CCrime::ReportCrime(CrimeType,pBurningEntity,(CPed *)pStartedFireEntity);
    }
  }
  else if (bVar2 == 4) {
                    /* Begin: lexical_block_3_2
                       Unresolved local var: CObject * pObject@[???] */
    *(CFire **)&pBurningEntity[4].field_0x4c = pCVar6;
  }
  else if (bVar2 == 3) {
    pBurningEntity[0x18].super_CPlaceable._vptr_CPlaceable = (_func_int **)pCVar6;
    FindPlayerPed(-1);
    if (pStartedFireEntity != (CEntity *)0x0) {
      if (*(int *)&pBurningEntity[0x13].super_CPlaceable._vptr_CPlaceable == 6) {
        CrimeType = CRIME_COP_SET_ON_FIRE;
      }
      else {
        CrimeType = CRIME_PED_SET_ON_FIRE;
      }
      goto LAB_005d4a38;
    }
  }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar13 = (pBurningEntity->super_CPlaceable).m_pMat;
  pCVar3 = &(pBurningEntity->super_CPlaceable).m_transform;
  if (pCVar13 != (CMatrix *)0x0) {
    pCVar3 = (CSimpleTransform *)&pCVar13->tx;
  }
  RVar4 = (pCVar3->m_translate).super_RwV3d.z;
  RVar7 = (pCVar3->m_translate).super_RwV3d.x;
  RVar8 = (pCVar3->m_translate).super_RwV3d.y;
  *(byte *)(ppFVar15 + -6) = *(byte *)(ppFVar15 + -6) & 0xe4 | 0x11;
  (((CVector *)((long)ppFVar15 + -0x2c))->super_RwV3d).x = RVar7;
  (((CVector *)((long)ppFVar15 + -0x2c))->super_RwV3d).y = RVar8;
  *(float *)((long)ppFVar15 + -0xc) = 1.0;
  *(RwReal *)((long)ppFVar15 + -0x24) = RVar4;
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
  CVar5 = pBurningEntity->m_info;
  if (((byte)CVar5 & 7) == 3) {
    bVar9 = CPed::IsPlayer((CPed *)pBurningEntity);
    if (bVar9) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      uVar10 = CTimer::m_snTimeInMilliseconds + 0x91d;
      goto LAB_005d4b48;
    }
    CVar5 = pBurningEntity->m_info;
  }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  uVar10 = CTimer::m_snTimeInMilliseconds;
  if (((byte)CVar5 & 7) == 2) {
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar11 = rand();
    uVar10 = uVar10 + (int)((float)(uVar11 & 0xffff) * 1.5258789e-05 * 1000.0) + 3000;
  }
  else {
    iVar1 = CTimer::m_snTimeInMilliseconds + ArgBurnTime;
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar11 = rand();
    uVar10 = iVar1 + (int)((float)(uVar11 & 0xffff) * 1.5258789e-05 * 1000.0);
  }
LAB_005d4b48:
  ppCVar14 = (CEntity **)(ppFVar15 + -4);
  *(uint32 *)(ppFVar15 + -2) = uVar10;
  if (*ppCVar14 != (CEntity *)0x0) {
    CEntity::CleanUpOldReference(*ppCVar14,ppCVar14);
  }
  ppFVar15[-4] = (FxSystem_c *)pBurningEntity;
  CEntity::RegisterReference(pBurningEntity,ppCVar14);
  ppCVar14 = (CEntity **)(ppFVar15 + -3);
  if (*ppCVar14 != (CEntity *)0x0) {
    CEntity::CleanUpOldReference(*ppCVar14,ppCVar14);
  }
  *ppCVar14 = pStartedFireEntity;
  if (pStartedFireEntity != (CEntity *)0x0) {
    CEntity::RegisterReference(pStartedFireEntity,ppCVar14);
  }
                    /* Begin: inline void CreateFxSysForStrength(CFire * this, RwV3d * vecPosition,
                       RwMatrix * parentMat) */
  *(byte *)(ppFVar15 + -6) = *(byte *)(ppFVar15 + -6) | 4;
  iVar1 = (int)NumGenerationsAllowed;
  if (gFireManager.m_nMaxGenerationsAllowed <= NumGenerationsAllowed) {
    iVar1 = gFireManager.m_nMaxGenerationsAllowed;
  }
  *(Int8 *)(ppFVar15 + -1) = (Int8)iVar1;
  if (*ppFVar15 != (FxSystem_c *)0x0) {
    FxSystem_c::Kill(*ppFVar15);
    *ppFVar15 = (FxSystem_c *)0x0;
  }
  bpName = "fire_med";
  if (2.0 < *(float *)((long)ppFVar15 + -0xc)) {
    bpName = "fire_large";
  }
  if (*(float *)((long)ppFVar15 + -0xc) <= 1.0) {
    bpName = "fire";
  }
  this_00 = FxManager_c::CreateFxSystem
                      (&g_fxMan,bpName,(RwV3d *)((long)ppFVar15 + -0x2c),(RwMatrix *)0x0,'\x01');
  *ppFVar15 = this_00;
  if (this_00 != (FxSystem_c *)0x0) {
    FxSystem_c::Play(this_00);
    return pCVar6;
  }
  return pCVar6;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d4900` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x5d4900` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5d4910` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000040d, 1), (const, 0x7, 1)` | Bitwise AND |
| 3 | `0x5d4910` | **CAST** | `(unique, 0x1000040d, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 4 | `0x5d4914` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 5 | `0x5d491c` | **CBRANCH** | `` | `(ram, 0x5d4948, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5d4920` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 7 | `0x5d4924` | **CBRANCH** | `` | `(ram, 0x5d4974, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5d4928` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 9 | `0x5d492c` | **CBRANCH** | `` | `(ram, 0x5d4980, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x5d4930` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000282, 8)` | Load value from memory address |
| 11 | `0x5d4930` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x18, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x5d4930` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5d4930` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(unique, 0x10000109, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5d4934` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x5d4934` | **CBRANCH** | `` | `(ram, 0x5d49f4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 16 | `0x5d493c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31d5c0, 8), (unique, 0x10000426, 8)` | Direct function call |
| 17 | `0x5d493c` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5d493c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5d493c` | **CAST** | `(unique, 0x10000426, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 20 | `0x5d4940` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 21 | `0x5d4940` | **CBRANCH** | `` | `(ram, 0x5d49f4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x5d4948` | **PTRADD** | `(unique, 0x10000301, 8)` | `(register, 0x4008, 8), (const, 0xf, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x5d4948` | **PTRSUB** | `(unique, 0x10000309, 8)` | `(unique, 0x10000301, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5d4948` | **PTRADD** | `(unique, 0x10000311, 8)` | `(register, 0x4008, 8), (const, 0xf, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x5d4948` | **PTRSUB** | `(unique, 0x10000319, 8)` | `(unique, 0x10000311, 8), (const, 0x59, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5d4948` | **PTRADD** | `(unique, 0x10000321, 8)` | `(register, 0x4008, 8), (const, 0xf, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x5d4948` | **PTRSUB** | `(unique, 0x10000329, 8)` | `(unique, 0x10000321, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5d4948` | **PTRADD** | `(unique, 0x10000331, 8)` | `(register, 0x4008, 8), (const, 0xf, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x5d4948` | **PTRSUB** | `(unique, 0x10000339, 8)` | `(unique, 0x10000331, 8), (const, 0x5b, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5d4948` | **PIECE** | `(register, 0x4042, 6)` | `(register, 0x4043, 5), (register, 0x4042, 1)` | Concatenate two values into a larger one |
| 31 | `0x5d4948` | **PIECE** | `(register, 0x4041, 7)` | `(register, 0x4042, 6), (register, 0x4041, 1)` | Concatenate two values into a larger one |
| 32 | `0x5d4948` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4041, 7), (register, 0x4040, 1)` | Concatenate two values into a larger one |
| 33 | `0x5d4948` | **LOAD** | `(register, 0x4040, 1)` | `(const, 0x1b1, 4), (unique, 0x10000309, 8)` | Load value from memory address |
| 34 | `0x5d4948` | **LOAD** | `(register, 0x4041, 1)` | `(const, 0x1b1, 4), (unique, 0x10000319, 8)` | Load value from memory address |
| 35 | `0x5d4948` | **LOAD** | `(register, 0x4042, 1)` | `(const, 0x1b1, 4), (unique, 0x10000329, 8)` | Load value from memory address |
| 36 | `0x5d4948` | **LOAD** | `(register, 0x4043, 5)` | `(const, 0x1b1, 4), (unique, 0x1000040e, 8)` | Load value from memory address |
| 37 | `0x5d4948` | **CAST** | `(unique, 0x1000040e, 8)` | `(unique, 0x10000339, 8)` | Type cast without changing bit representation |
| 38 | `0x5d494c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 39 | `0x5d494c` | **CBRANCH** | `` | `(ram, 0x5d49f4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 40 | `0x5d4950` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x5d4950` | **PTRADD** | `(unique, 0x10000121, 8)` | `(register, 0x4008, 8), (const, 0x13, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x5d4950` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(unique, 0x10000121, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5d4950` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(unique, 0x10000129, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5d4950` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000028a, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5d4954` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 46 | `0x5d4954` | **CBRANCH** | `` | `(ram, 0x5d4968, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 47 | `0x5d4958` | **PTRADD** | `(unique, 0x10000139, 8)` | `(register, 0x4008, 8), (const, 0x13, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x5d4958` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000139, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5d495c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321b90, 8), (unique, 0x10000416, 8)` | Direct function call |
| 50 | `0x5d495c` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5d495c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5d495c` | **CAST** | `(unique, 0x10000416, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 53 | `0x5d4964` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0xe0, 4), (register, 0x4000, 4)` | Unsigned integer less-than (<) |
| 54 | `0x5d4964` | **CBRANCH** | `` | `(ram, 0x5d49f4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 55 | `0x5d4968` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 56 | `0x5d4968` | **MULTIEQUAL** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x5d4968` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x5d4968` | **PTRADD** | `(unique, 0x10000149, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x5d4968` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(unique, 0x10000149, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5d4968` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(unique, 0x10000151, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5d4968` | **INT_ADD** | `(unique, 0x10000436, 8)` | `(unique, 0x1000042e, 8), (const, 0x6, 8)` | Integer addition |
| 62 | `0x5d4968` | **CAST** | `(unique, 0x1000042e, 8)` | `(unique, 0x1000029a, 8)` | Type cast without changing bit representation |
| 63 | `0x5d4968` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000436, 8)` | Type cast without changing bit representation |
| 64 | `0x5d496c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000df, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 65 | `0x5d496c` | **CBRANCH** | `` | `(ram, 0x5d49f4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 66 | `0x5d496c` | **INT_RIGHT** | `(unique, 0x100000de, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 67 | `0x5d496c` | **INT_AND** | `(unique, 0x100000df, 1)` | `(unique, 0x100000de, 1), (const, 0x1, 1)` | Bitwise AND |
| 68 | `0x5d4974` | **PTRADD** | `(unique, 0x10000161, 8)` | `(register, 0x4008, 8), (const, 0x4, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x5d4974` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000161, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5d4978` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000041e, 8)` | Load value from memory address |
| 71 | `0x5d4978` | **CAST** | `(unique, 0x1000041e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 72 | `0x5d497c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 73 | `0x5d497c` | **CBRANCH** | `` | `(ram, 0x5d49f4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 74 | `0x5d4980` | **MULTIEQUAL** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x5d4980` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x5d4980` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x5d4980` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000171, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5d4984` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 79 | `0x5d4988` | **LOAD** | `(unique, 0x10000341, 56)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 80 | `0x5d4988` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x5d4988` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x5d4988` | **PTRADD** | `(unique, 0x1000043e, 8)` | `(register, 0x40c0, 8), (const, 0xfffffffffffffffa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x5d4988` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000043e, 8)` | Type cast without changing bit representation |
| 84 | `0x5d498c` | **INT_AND** | `(unique, 0x100000e0, 1)` | `(unique, 0x10000446, 56), (const, 0x3, 56)` | Bitwise AND |
| 85 | `0x5d498c` | **CAST** | `(unique, 0x10000446, 56)` | `(unique, 0x10000341, 56)` | Type cast without changing bit representation |
| 86 | `0x5d4990` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x1000047e, 1), (const, 0x0, 56)` | Integer inequality comparison (!=) |
| 87 | `0x5d4990` | **CBRANCH** | `` | `(ram, 0x5d49a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 88 | `0x5d4990` | **CAST** | `(unique, 0x1000047e, 1)` | `(unique, 0x100000e0, 1)` | Type cast without changing bit representation |
| 89 | `0x5d4994` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 90 | `0x5d499c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x5d49a0` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x3a, 8), (unique, 0x23700, 8)` | Signed integer less-than (<) |
| 92 | `0x5d49a0` | **CBRANCH** | `` | `(ram, 0x5d4988, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 93 | `0x5d49a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7b000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 94 | `0x5d49a8` | **PTRADD** | `(unique, 0x1000047f, 8)` | `(register, 0x40c0, 8), (const, 0xfffffffffffffffa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x5d49a8` | **CAST** | `(unique, 0x7b000, 8)` | `(unique, 0x1000047f, 8)` | Type cast without changing bit representation |
| 96 | `0x5d49ac` | **CBRANCH** | `` | `(ram, 0x5d49f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 97 | `0x5d49b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 98 | `0x5d49b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x5d49b4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000487, 1), (const, 0x7, 1)` | Bitwise AND |
| 100 | `0x5d49b4` | **CAST** | `(unique, 0x10000487, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 101 | `0x5d49b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 102 | `0x5d49bc` | **CBRANCH** | `` | `(ram, 0x5d4a18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 103 | `0x5d49c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 104 | `0x5d49c4` | **CBRANCH** | `` | `(ram, 0x5d4a28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 105 | `0x5d49c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 106 | `0x5d49cc` | **CBRANCH** | `` | `(ram, 0x5d4a44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 107 | `0x5d49d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b2, 8), (unique, 0x10000498, 8)` | Store value to memory address |
| 108 | `0x5d49d4` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x5d49d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x5d49d4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x18, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x5d49d4` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x5d49d4` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(unique, 0x100001a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x5d49d4` | **CAST** | `(unique, 0x10000498, 8)` | `(unique, 0x7b000, 8)` | Type cast without changing bit representation |
| 114 | `0x5d49d8` | **CALL** | `` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 115 | `0x5d49d8` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x5d49d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x5d49dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 118 | `0x5d49dc` | **CBRANCH** | `` | `(ram, 0x5d4a44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 119 | `0x5d49e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100004a0, 8)` | Load value from memory address |
| 120 | `0x5d49e0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x13, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x5d49e0` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x5d49e0` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(unique, 0x100001b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x5d49e0` | **CAST** | `(unique, 0x100004a0, 8)` | `(unique, 0x100002ba, 8)` | Type cast without changing bit representation |
| 124 | `0x5d49e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 125 | `0x5d49e8` | **CBRANCH** | `` | `(ram, 0x5d4a34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 126 | `0x5d49ec` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| 127 | `0x5d49f0` | **BRANCH** | `` | `(ram, 0x5d4a38, 1)` | Unconditional jump to target address |
| 128 | `0x5d49f8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 129 | `0x5d49f8` | **COPY** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4)` | Direct copy/assignment of a value |
| 130 | `0x5d49f8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 131 | `0x5d49f8` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x7b000, 8)` | Direct copy/assignment of a value |
| 132 | `0x5d49f8` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x7b000, 8)` | Direct copy/assignment of a value |
| 133 | `0x5d49f8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 134 | `0x5d49f8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 135 | `0x5d49f8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 136 | `0x5d49f8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 137 | `0x5d49f8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 138 | `0x5d49f8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 139 | `0x5d49f8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 140 | `0x5d4a14` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 141 | `0x5d4a14` | **COPY** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4)` | Direct copy/assignment of a value |
| 142 | `0x5d4a14` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 143 | `0x5d4a14` | **COPY** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4)` | Direct copy/assignment of a value |
| 144 | `0x5d4a14` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 145 | `0x5d4a14` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 146 | `0x5d4a14` | **COPY** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4)` | Direct copy/assignment of a value |
| 147 | `0x5d4a14` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 148 | `0x5d4a14` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 149 | `0x5d4a14` | **COPY** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4)` | Direct copy/assignment of a value |
| 150 | `0x5d4a14` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 151 | `0x5d4a14` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 152 | `0x5d4a14` | **COPY** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4)` | Direct copy/assignment of a value |
| 153 | `0x5d4a14` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 154 | `0x5d4a14` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 155 | `0x5d4a14` | **COPY** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4)` | Direct copy/assignment of a value |
| 156 | `0x5d4a14` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 157 | `0x5d4a14` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 158 | `0x5d4a14` | **COPY** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4)` | Direct copy/assignment of a value |
| 159 | `0x5d4a14` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 160 | `0x5d4a14` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 161 | `0x5d4a14` | **COPY** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4)` | Direct copy/assignment of a value |
| 162 | `0x5d4a14` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 163 | `0x5d4a14` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 164 | `0x5d4a14` | **COPY** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4)` | Direct copy/assignment of a value |
| 165 | `0x5d4a14` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 166 | `0x5d4a14` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 167 | `0x5d4a14` | **COPY** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4)` | Direct copy/assignment of a value |
| 168 | `0x5d4a14` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 169 | `0x5d4a14` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 170 | `0x5d4a18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000488, 8), (unique, 0x7b000, 8)` | Store value to memory address |
| 171 | `0x5d4a18` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x5d4a18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x5d4a18` | **PTRADD** | `(unique, 0x100001c1, 8)` | `(register, 0x4008, 8), (const, 0xf, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x5d4a18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001c1, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x5d4a18` | **CAST** | `(unique, 0x10000488, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 176 | `0x5d4a1c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 177 | `0x5d4a1c` | **CBRANCH** | `` | `(ram, 0x5d4a44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 178 | `0x5d4a20` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| 179 | `0x5d4a24` | **BRANCH** | `` | `(ram, 0x5d4a38, 1)` | Unconditional jump to target address |
| 180 | `0x5d4a28` | **PTRADD** | `(unique, 0x100001d1, 8)` | `(register, 0x4008, 8), (const, 0x4, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x5d4a28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001d1, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x5d4a2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000490, 8), (unique, 0x7b000, 8)` | Store value to memory address |
| 183 | `0x5d4a2c` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x5d4a2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x5d4a2c` | **CAST** | `(unique, 0x10000490, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 186 | `0x5d4a30` | **BRANCH** | `` | `(ram, 0x5d4a44, 1)` | Unconditional jump to target address |
| 187 | `0x5d4a34` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| 188 | `0x5d4a38` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x5d4a38` | **MULTIEQUAL** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x5d4a38` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x5d4a40` | **CALL** | `` | `(ram, 0x31ed10, 8), (register, 0x4000, 4), (register, 0x4008, 8), (un...` | Direct function call |
| 192 | `0x5d4a40` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x5d4a40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x5d4a40` | **CAST** | `(unique, 0x100004a8, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 195 | `0x5d4a44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 196 | `0x5d4a44` | **MULTIEQUAL** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x5d4a44` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x5d4a44` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x5d4a44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001e1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x5d4a48` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x5d4a48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001f1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x5d4a4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x5d4a50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 204 | `0x5d4a54` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 205 | `0x5d4a54` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003fd, 8), (unique, 0x10000405, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x5d4a54` | **COPY** | `(unique, 0x100003fd, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 207 | `0x5d4a54` | **COPY** | `(unique, 0x10000405, 8)` | `(unique, 0x100004b0, 8)` | Direct copy/assignment of a value |
| 208 | `0x5d4a54` | **CAST** | `(unique, 0x100004b0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 209 | `0x5d4a58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 210 | `0x5d4a58` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x5d4a58` | **PTRSUB** | `(unique, 0x100002d2, 8)` | `(unique, 0x10000209, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x5d4a58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002d2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x5d4a64` | **PTRSUB** | `(unique, 0x10000379, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x5d4a64` | **PTRSUB** | `(unique, 0x10000381, 8)` | `(unique, 0x10000379, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x5d4a64` | **PTRSUB** | `(unique, 0x10000389, 8)` | `(unique, 0x10000381, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x5d4a64` | **PTRSUB** | `(unique, 0x10000391, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x5d4a64` | **PTRSUB** | `(unique, 0x10000399, 8)` | `(unique, 0x10000391, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x5d4a64` | **PTRSUB** | `(unique, 0x100003a1, 8)` | `(unique, 0x10000399, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x5d4a64` | **LOAD** | `(unique, 0x100003a9, 4)` | `(const, 0x1b1, 4), (unique, 0x10000389, 8)` | Load value from memory address |
| 220 | `0x5d4a64` | **LOAD** | `(unique, 0x100003ad, 4)` | `(const, 0x1b1, 4), (unique, 0x100003a1, 8)` | Load value from memory address |
| 221 | `0x5d4a70` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 222 | `0x5d4a70` | **PTRADD** | `(unique, 0x100004b8, 8)` | `(register, 0x40c0, 8), (const, 0xfffffffffffffffa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 223 | `0x5d4a70` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100004b8, 8)` | Type cast without changing bit representation |
| 224 | `0x5d4a74` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4d400, 1), (const, 0xe4, 1)` | Bitwise AND |
| 225 | `0x5d4a78` | **INT_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x24900, 1), (const, 0x11, 1)` | Bitwise OR |
| 226 | `0x5d4a7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x5a100, 1)` | Store value to memory address |
| 227 | `0x5d4a7c` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x5d4a7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x5d4a7c` | **PTRADD** | `(unique, 0x100004c0, 8)` | `(register, 0x40c0, 8), (const, 0xfffffffffffffffa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 230 | `0x5d4a7c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100004c0, 8)` | Type cast without changing bit representation |
| 231 | `0x5d4a88` | **INT_ADD** | `(unique, 0x100004d0, 8)` | `(unique, 0x100004c8, 8), (const, 0xffffffffffffffd4, 8)` | Integer addition |
| 232 | `0x5d4a88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b9, 8), (unique, 0x100003a9, 4)` | Store value to memory address |
| 233 | `0x5d4a88` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x5d4a88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x5d4a88` | **PTRSUB** | `(unique, 0x100003b1, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x5d4a88` | **PTRSUB** | `(unique, 0x100003b9, 8)` | `(unique, 0x100003b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x5d4a88` | **PTRSUB** | `(unique, 0x100003c1, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x5d4a88` | **PTRSUB** | `(unique, 0x100003c9, 8)` | `(unique, 0x100003c1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x5d4a88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003c9, 8), (unique, 0x100003ad, 4)` | Store value to memory address |
| 240 | `0x5d4a88` | **CAST** | `(unique, 0x100004c8, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 241 | `0x5d4a88` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100004d0, 8)` | Type cast without changing bit representation |
| 242 | `0x5d4a90` | **INT_ADD** | `(unique, 0x100004e0, 8)` | `(unique, 0x100004d8, 8), (const, 0xfffffffffffffff4, 8)` | Integer addition |
| 243 | `0x5d4a90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 244 | `0x5d4a90` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x5d4a90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x5d4a90` | **CAST** | `(unique, 0x100004d8, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 247 | `0x5d4a90` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100004e0, 8)` | Type cast without changing bit representation |
| 248 | `0x5d4a94` | **INT_ADD** | `(unique, 0x100004f0, 8)` | `(unique, 0x100004e8, 8), (const, 0xffffffffffffffdc, 8)` | Integer addition |
| 249 | `0x5d4a94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 250 | `0x5d4a94` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x5d4a94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x5d4a94` | **CAST** | `(unique, 0x100004e8, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 253 | `0x5d4a94` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100004f0, 8)` | Type cast without changing bit representation |
| 254 | `0x5d4a98` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 255 | `0x5d4a98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x5d4a9c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100004f8, 1), (const, 0x7, 1)` | Bitwise AND |
| 257 | `0x5d4a9c` | **CAST** | `(unique, 0x100004f8, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 258 | `0x5d4aa0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 259 | `0x5d4aa4` | **CBRANCH** | `` | `(ram, 0x5d4acc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 260 | `0x5d4aac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (unique, 0x100004f9, 8)` | Direct function call |
| 261 | `0x5d4aac` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x5d4aac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x5d4aac` | **CAST** | `(unique, 0x100004f9, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 264 | `0x5d4ab0` | **CBRANCH** | `` | `(ram, 0x5d4ac8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 265 | `0x5d4ac0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcdc558, 4), (const, 0x91d, 4)` | Integer addition |
| 266 | `0x5d4ac4` | **BRANCH** | `` | `(ram, 0x5d4b48, 1)` | Unconditional jump to target address |
| 267 | `0x5d4ac8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 268 | `0x5d4ac8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x5d4acc` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x5d4acc` | **MULTIEQUAL** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x5d4acc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x5d4acc` | **COPY** | `(unique, 0x100003d1, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 273 | `0x5d4ad4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000501, 1), (const, 0x7, 1)` | Bitwise AND |
| 274 | `0x5d4ad4` | **CAST** | `(unique, 0x10000501, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 275 | `0x5d4ad8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 276 | `0x5d4ae0` | **CBRANCH** | `` | `(ram, 0x5d4b18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 277 | `0x5d4ae4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 278 | `0x5d4ae4` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x5d4ae4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x5d4af8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 281 | `0x5d4afc` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 282 | `0x5d4b00` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 283 | `0x5d4b04` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 284 | `0x5d4b08` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 285 | `0x5d4b0c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x100003d1, 4), (register, 0x4040, 4)` | Integer addition |
| 286 | `0x5d4b10` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0xbb8, 4)` | Integer addition |
| 287 | `0x5d4b14` | **BRANCH** | `` | `(ram, 0x5d4b48, 1)` | Unconditional jump to target address |
| 288 | `0x5d4b18` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc558, 4), (register, 0x4020, 4)` | Integer addition |
| 289 | `0x5d4b1c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 290 | `0x5d4b1c` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x5d4b1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x5d4b30` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 293 | `0x5d4b34` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 294 | `0x5d4b38` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 295 | `0x5d4b3c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 296 | `0x5d4b40` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 297 | `0x5d4b44` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4040, 4)` | Integer addition |
| 298 | `0x5d4b48` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x22f00, 4), (unique, 0x22f00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x5d4b48` | **MULTIEQUAL** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x5d4b48` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x5d4b4c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 302 | `0x5d4b4c` | **PTRADD** | `(unique, 0x10000502, 8)` | `(register, 0x40c0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 303 | `0x5d4b4c` | **CAST** | `(register, 0x40b8, 8)` | `(unique, 0x10000502, 8)` | Type cast without changing bit representation |
| 304 | `0x5d4b50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000050a, 8), (register, 0x4040, 4)` | Store value to memory address |
| 305 | `0x5d4b50` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x5d4b50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x5d4b50` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 308 | `0x5d4b50` | **CAST** | `(unique, 0x1000050a, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 309 | `0x5d4b54` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 310 | `0x5d4b54` | **CBRANCH** | `` | `(ram, 0x5d4b60, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 311 | `0x5d4b5c` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40b8, 8)` | Direct function call |
| 312 | `0x5d4b5c` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x5d4b5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x5d4b60` | **MULTIEQUAL** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x5d4b60` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x5d4b68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x10000512, 8)` | Store value to memory address |
| 317 | `0x5d4b68` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x5d4b68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x5d4b68` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 320 | `0x5d4b68` | **CAST** | `(unique, 0x10000512, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 321 | `0x5d4b6c` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4008, 8), (register, 0x40b8, 8)` | Direct function call |
| 322 | `0x5d4b6c` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x5d4b6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x5d4b74` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 325 | `0x5d4b74` | **PTRADD** | `(unique, 0x1000051a, 8)` | `(register, 0x40c0, 8), (const, 0xfffffffffffffffd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 326 | `0x5d4b74` | **CAST** | `(register, 0x40b0, 8)` | `(unique, 0x1000051a, 8)` | Type cast without changing bit representation |
| 327 | `0x5d4b78` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 328 | `0x5d4b78` | **CBRANCH** | `` | `(ram, 0x5d4b84, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 329 | `0x5d4b80` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40b0, 8)` | Direct function call |
| 330 | `0x5d4b80` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x5d4b80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x5d4b84` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x4010, 8)` | Store value to memory address |
| 333 | `0x5d4b84` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x5d4b84` | **MULTIEQUAL** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x5d4b84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x5d4b84` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x5d4b88` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 338 | `0x5d4b88` | **CBRANCH** | `` | `(ram, 0x5d4b98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 339 | `0x5d4b94` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4010, 8), (register, 0x40b0, 8)` | Direct function call |
| 340 | `0x5d4b94` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x5d4b94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x5d4b98` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 343 | `0x5d4b98` | **MULTIEQUAL** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x5d4b98` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x5d4b98` | **PTRADD** | `(unique, 0x10000522, 8)` | `(register, 0x40c0, 8), (const, 0xfffffffffffffffa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 346 | `0x5d4b98` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000522, 8)` | Type cast without changing bit representation |
| 347 | `0x5d4ba4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 348 | `0x5d4ba8` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4d400, 1), (const, 0x4, 1)` | Bitwise OR |
| 349 | `0x5d4bac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 350 | `0x5d4bac` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x5d4bac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x5d4bac` | **PTRADD** | `(unique, 0x1000052a, 8)` | `(register, 0x40c0, 8), (const, 0xfffffffffffffffa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 353 | `0x5d4bac` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000052a, 8)` | Type cast without changing bit representation |
| 354 | `0x5d4bb4` | **INT_SEXT** | `(unique, 0x7c200, 4)` | `(register, 0x4028, 1)` | Sign-extend integer to a larger bit-width |
| 355 | `0x5d4bb8` | **INT_ADD** | `(unique, 0x1000053a, 8)` | `(unique, 0x10000532, 8), (const, 0xffffffffffffffd4, 8)` | Integer addition |
| 356 | `0x5d4bb8` | **CAST** | `(unique, 0x10000532, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 357 | `0x5d4bb8` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x1000053a, 8)` | Type cast without changing bit representation |
| 358 | `0x5d4bc0` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(ram, 0xcc1ff8, 4), (unique, 0x7c200, 4)` | Signed integer less-than-or-equal (<=) |
| 359 | `0x5d4bc0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 360 | `0x5d4bc0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100003d5, 4), (unique, 0x100003d9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x5d4bc0` | **COPY** | `(unique, 0x100003d5, 4)` | `(unique, 0x7c200, 4)` | Direct copy/assignment of a value |
| 362 | `0x5d4bc0` | **COPY** | `(unique, 0x100003d9, 4)` | `(ram, 0xcc1ff8, 4)` | Direct copy/assignment of a value |
| 363 | `0x5d4bc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000542, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 364 | `0x5d4bc4` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 365 | `0x5d4bc4` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x5d4bc4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x5d4bc4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 368 | `0x5d4bc4` | **CAST** | `(unique, 0x10000542, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 369 | `0x5d4bc8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 370 | `0x5d4bc8` | **CBRANCH** | `` | `(ram, 0x5d4bd4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 371 | `0x5d4bcc` | **CALL** | `` | `(ram, 0x31c9c0, 8), (register, 0x4000, 8)` | Direct function call |
| 372 | `0x5d4bcc` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x5d4bcc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x5d4bd0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (const, 0x0, 8)` | Store value to memory address |
| 375 | `0x5d4bd0` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x5d4bd0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x5d4bd4` | **INT_ADD** | `(unique, 0x10000552, 8)` | `(unique, 0x1000054a, 8), (const, 0xfffffffffffffff4, 8)` | Integer addition |
| 378 | `0x5d4bd4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 379 | `0x5d4bd4` | **MULTIEQUAL** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x5d4bd4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x5d4bd4` | **CAST** | `(unique, 0x1000054a, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 382 | `0x5d4bd4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000552, 8)` | Type cast without changing bit representation |
| 383 | `0x5d4bec` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8447c9, 8)` | Direct copy/assignment of a value |
| 384 | `0x5d4bf0` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8447c0, 8)` | Direct copy/assignment of a value |
| 385 | `0x5d4c00` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x846c00, 8)` | Direct copy/assignment of a value |
| 386 | `0x5d4c04` | **FLOAT_LESS** | `(unique, 0x4400, 1)` | `(const, 0x40000000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 387 | `0x5d4c04` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4400, 1)` | Conditional branch based on boolean condition |
| 388 | `0x5d4c04` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003ed, 8), (unique, 0x100003f5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x5d4c04` | **COPY** | `(unique, 0x100003ed, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 390 | `0x5d4c04` | **COPY** | `(unique, 0x100003f5, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 391 | `0x5d4c0c` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 392 | `0x5d4c0c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 393 | `0x5d4c0c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003dd, 8), (unique, 0x100003e5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x5d4c0c` | **COPY** | `(unique, 0x100003dd, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 395 | `0x5d4c0c` | **COPY** | `(unique, 0x100003e5, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 396 | `0x5d4c1c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fdb0, 8), (unique, 0x100000f1, 8), (unique, 0x3b500, 8), (r...` | Direct function call |
| 397 | `0x5d4c1c` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x5d4c1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x5d4c1c` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x5d4c20` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (register, 0x4000, 8)` | Store value to memory address |
| 401 | `0x5d4c20` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x5d4c20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x5d4c24` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 404 | `0x5d4c24` | **CBRANCH** | `` | `(ram, 0x5d49f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 405 | `0x5d4c28` | **CALL** | `` | `(ram, 0x31b460, 8), (register, 0x4000, 8)` | Direct function call |
| 406 | `0x5d4c28` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x5d4c28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| PIECE | Concatenate two values into a larger one |
| INT_LESS | Unsigned integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| INT_OR | Bitwise OR |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bpName | (unique, 0x3b500, 8) | ? | — | 531 | 901 | 370 |
| bpName | (unique, 0x3b500, 8) | ? | — | 903 | 2621 | 1718 |
| bpName | (unique, 0x100003dd, 8) | ? | — | 901 | 2621 | 1720 |
| bpName | (unique, 0x100003e5, 8) | ? | — | 901 | 2622 | 1721 |
| bpName | (unique, 0x100003ed, 8) | ? | — | 903 | 2623 | 1720 |
| bpName | (unique, 0x100003f5, 8) | ? | — | 903 | 2624 | 1721 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 904 | 2608 | 1704 |
| pCVar3 | (unique, 0x100003fd, 8) | ? | — | 904 | 2625 | 1721 |
| pCVar3 | (unique, 0x10000405, 8) | ? | — | 904 | 2626 | 1722 |
| CVar5 | (unique, 0x4a100, 1) | ? | — | 2008 | 2655 | 647 |
| CVar5 | (unique, 0x4a100, 1) | ? | — | 330 | 2653 | 2323 |
| CVar5 | (unique, 0x4a100, 1) | ? | — | 540 | 2008 | 1468 |
| RVar4 | (unique, 0x48f00, 4) | ? | — | 292 | 328 | 36 |
| RVar7 | (unique, 0x100003a9, 4) | ? | — | 319 | 2611 | 2292 |
| pCVar6 | (unique, 0x7b000, 8) | ? | — | 185 | 2641 | 2456 |
| bVar9 | (register, 0x4000, 1) | ? | — | 84 | 87 | 3 |
| bVar9 | (register, 0x4000, 1) | ? | — | 348 | 353 | 5 |
| RVar8 | (unique, 0x100003ad, 4) | ? | — | 2612 | 2617 | 5 |
| CrimeType | (register, 0x4000, 4) | ? | — | 260 | 1979 | 1719 |
| CrimeType | (register, 0x4000, 4) | ? | — | 1978 | 1979 | 1 |
| CrimeType | (register, 0x4000, 4) | ? | — | 1979 | 1981 | 2 |
| CrimeType | (register, 0x4000, 4) | ? | — | 1979 | 1980 | 1 |
| uVar10 | (unique, 0x22f00, 4) | ? | — | 363 | 2005 | 1642 |
| uVar10 | (unique, 0x22f00, 4) | ? | — | 607 | 2005 | 1398 |
| uVar10 | (unique, 0x23d00, 4) | ? | — | 657 | 2005 | 1348 |
| uVar10 | (unique, 0x100003d1, 4) | ? | — | 600 | 2618 | 2018 |
| uVar10 | (register, 0x4000, 4) | ? | — | 708 | 720 | 12 |
| uVar10 | (register, 0x4040, 4) | ? | — | 372 | 2005 | 1633 |
| this_00 | (register, 0x4000, 8) | ? | — | 531 | 537 | 6 |
| uVar11 | (register, 0x4000, 4) | ? | — | 620 | 635 | 15 |
| uVar11 | (register, 0x4000, 4) | ? | — | 563 | 578 | 15 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 262 | 2481 | 2219 |
| lVar12 | (unique, 0x23700, 8) | ? | — | 118 | 1462 | 1344 |
| lVar12 | (register, 0x4040, 8) | ? | — | 693 | 2600 | 1907 |
| lVar12 | (register, 0x4040, 8) | ? | — | 118 | 1462 | 1344 |
| lVar12 | (register, 0x4040, 8) | ? | — | 107 | 1462 | 1355 |
| ppFVar15 | (unique, 0x23700, 8) | ? | — | 1541 | 2503 | 962 |
| ppFVar15 | (unique, 0x23700, 8) | ? | — | 1541 | 2466 | 925 |
| ppFVar15 | (register, 0x40c0, 8) | ? | — | 408 | 2665 | 2257 |
| ppCVar14 | (register, 0x40b0, 8) | ? | — | 387 | 2659 | 2272 |
| ppCVar14 | (register, 0x40b8, 8) | ? | — | 370 | 2656 | 2286 |
| this | (register, 0x4000, 8) | ? | — | 2463 | 2463 | 0 |
| bVar2 | (unique, 0x24300, 1) | ? | — | 48 | 2342 | 2294 |
| bVar2 | (unique, 0x24300, 1) | ? | — | 202 | 2346 | 2144 |
| iVar1 | (unique, 0x23d00, 4) | ? | — | 615 | 657 | 42 |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 899 | 927 | 28 |
| iVar1 | (unique, 0x100003d5, 4) | ? | — | 899 | 2619 | 1720 |
| iVar1 | (unique, 0x100003d9, 4) | ? | — | 899 | 2620 | 1721 |
| pStartedFireEntity | (register, 0x4010, 8) | ? | — | 236 | 2643 | 2407 |
| pBurningEntity | (register, 0x4008, 8) | ? | — | 260 | 2658 | 2398 |
| bExtinguishEnabled | (register, 0x4018, 1) | ? | — | — | — | — |
| fFireSize | (register, 0x5000, 4) | ? | — | — | — | — |
| NumGenerationsAllowed | (register, 0x4028, 1) | ? | — | 418 | 418 | 0 |
| ArgBurnTime | (register, 0x4020, 4) | ? | — | 615 | 615 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CFireManager * | 1 |
| pStartedFireEntity | CEntity * | 1 |
| pBurningEntity | CEntity * | 1 |
| bExtinguishEnabled | typedef bool8 uchar | 1 |
| fFireSize | float | 1 |
| NumGenerationsAllowed | typedef Int8 char | 1 |
| ArgBurnTime | typedef UInt32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | FxSystem_c * | (register, 0x4000, 8) |
| this | CFireManager * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bpName | (unique, 0x3b500, 8) | 0x5d4c0c | CALL@0x5d4c1c |
| bpName | (unique, 0x3b500, 8) | 0x5d4c04 | COPY@0x5d4c0c |
| pCVar3 | (unique, 0x3b500, 8) | 0x5d4a54 | PTRSUB@0x5d4a58, PTRSUB@0x5d4a64, PTRSUB@0x5d4a64 |
| CVar5 | (unique, 0x4a100, 1) | 0x5d4acc | CAST@0x5d4ad4 |
| CrimeType | (register, 0x4000, 4) | 0x5d4a38 | CALL@0x5d4a40 |
| uVar10 | (register, 0x4040, 4) | 0x5d4b48 | STORE@0x5d4b50 |
| lVar12 | (register, 0x4040, 8) | 0x5d4988 | INT_ADD@0x5d4994 |
| ppFVar15 | (register, 0x40c0, 8) | 0x5d4988 | PTRADD@0x5d4988, PTRADD@0x5d49a8, PTRADD@0x5d4a70, PTRADD@0x5d4a7c, CAST@0x5d4a88, CAST... |
| iVar1 | (unique, 0x3b200, 4) | 0x5d4bc0 | SUBPIECE@0x5d4bc4 |

### SSA Def-Use Graph

Nodes: 54 | Edges: 167

## Decompiler AST

Nodes: 876 | Edges: 875

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d48e0 | — |
| block_1 | BlockNode | B1 | 0x5d4948 | — |
| block_2 | BlockNode | B2 | 0x5d49f4 | — |
| block_3 | BlockNode | B3 | 0x5d4950 | — |
| block_4 | BlockNode | B4 | 0x5d4958 | — |
| block_5 | BlockNode | B5 | 0x5d49f4 | — |
| block_6 | BlockNode | B6 | 0x5d4920 | — |
| block_7 | BlockNode | B7 | 0x5d4974 | — |
| block_8 | BlockNode | B8 | 0x5d49f4 | — |
| block_9 | BlockNode | B9 | 0x5d4928 | — |
| block_10 | BlockNode | B10 | 0x5d4930 | — |
| block_11 | BlockNode | B11 | 0x5d49f4 | — |
| block_12 | BlockNode | B12 | 0x5d4938 | — |
| block_13 | BlockNode | B13 | 0x5d49f4 | — |
| block_14 | BlockNode | B14 | 0x5d4968 | — |
| block_15 | BlockNode | B15 | 0x5d49f4 | — |
| block_16 | BlockNode | B16 | 0x5d4980 | — |
| block_17 | BlockNode | B17 | 0x5d4988 | — |
| block_18 | BlockNode | B18 | 0x5d49a8 | — |
| block_19 | BlockNode | B19 | 0x5d49b0 | — |
| block_20 | BlockNode | B20 | 0x5d4a18 | — |
| block_21 | BlockNode | B21 | 0x5d4a20 | — |
| block_22 | BlockNode | B22 | 0x5d49c0 | — |
| block_23 | BlockNode | B23 | 0x5d4a28 | — |
| block_24 | BlockNode | B24 | 0x5d49c8 | — |
| block_25 | BlockNode | B25 | 0x5d49d0 | — |
| block_26 | BlockNode | B26 | 0x5d49e0 | — |
| block_27 | BlockNode | B27 | 0x5d4a34 | — |
| block_28 | BlockNode | B28 | 0x5d49ec | — |
| block_29 | BlockNode | B29 | 0x5d4a38 | — |
| block_30 | BlockNode | B30 | 0x5d4a44 | — |
| block_31 | BlockNode | B31 | 0x5d4a54 | — |
| block_32 | BlockNode | B32 | 0x5d4a54 | — |
| block_33 | BlockNode | B33 | 0x5d4aa8 | — |
| block_34 | BlockNode | B34 | 0x5d4ab4 | — |
| block_35 | BlockNode | B35 | 0x5d4ac8 | — |
| block_36 | BlockNode | B36 | 0x5d4acc | — |
| block_37 | BlockNode | B37 | 0x5d4b18 | — |
| block_38 | BlockNode | B38 | 0x5d4ae4 | — |
| block_39 | BlockNode | B39 | 0x5d4b48 | — |
| block_40 | BlockNode | B40 | 0x5d4b58 | — |
| block_41 | BlockNode | B41 | 0x5d4b60 | — |
| block_42 | BlockNode | B42 | 0x5d4b7c | — |
| block_43 | BlockNode | B43 | 0x5d4b84 | — |
| block_44 | BlockNode | B44 | 0x5d4b8c | — |
| block_45 | BlockNode | B45 | 0x5d4b98 | — |
| block_46 | BlockNode | B46 | 0x5d4bc0 | — |
| block_47 | BlockNode | B47 | 0x5d4bc0 | — |
| block_48 | BlockNode | B48 | 0x5d4bcc | — |
| block_49 | BlockNode | B49 | 0x5d4bd4 | — |
| block_50 | BlockNode | B50 | 0x5d4c04 | — |
| block_51 | BlockNode | B51 | 0x5d4c04 | — |
| block_52 | BlockNode | B52 | 0x5d4c0c | — |
| block_53 | BlockNode | B53 | 0x5d4c0c | — |
| block_54 | BlockNode | B54 | 0x5d49f8 | — |
| block_55 | BlockNode | B55 | 0x5d49f8 | — |
| block_56 | BlockNode | B56 | 0x5d49f4 | — |
| block_57 | BlockNode | B57 | 0x5d4994 | — |
| block_58 | BlockNode | B58 | 0x5d49f4 | — |
| stmt_0 | StmtNode | load | 0x5d4900 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5d4900 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x5a, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d4910 | 2 |
| expr_5 | ExprNode | (unique, 0x24300, 1) (unique, 0x1000040d, 1), (const, 0x7, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d4910 | 3 |
| expr_7 | ExprNode | (unique, 0x1000040d, 1) (unique, 0x4a100, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5d4914 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x5d491c | 5 |
| expr_11 | ExprNode | None (ram, 0x5d4948, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5d4920 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x4, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x5d4924 | 7 |
| expr_15 | ExprNode | None (ram, 0x5d4974, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5d4928 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x5d492c | 9 |
| expr_19 | ExprNode | None (ram, 0x5d4980, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | load | 0x5d4930 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000282, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5d4930 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x18, 8), (const, 0x60, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d4930 | 12 |
| expr_25 | ExprNode | (unique, 0x10000109, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5d4930 | 13 |
| expr_27 | ExprNode | (unique, 0x10000282, 8) (unique, 0x10000109, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5d4934 | 14 |
| expr_29 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x5d4934 | 15 |
| expr_31 | ExprNode | None (ram, 0x5d49f4, 1), (unique, 0x31400, 1) | — | — |
| stmt_32 | StmtNode | call | 0x5d493c | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (ram, 0x31d5c0, 8), (unique, 0x10000426, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5d493c | 17 |
| expr_35 | ExprNode | (ram, 0xcc1ff8, 4) (ram, 0xcc1ff8, 4), (const, 0x54, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5d493c | 18 |
| expr_37 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x54, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5d493c | 19 |
| expr_39 | ExprNode | (unique, 0x10000426, 8) (register, 0x4008, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5d4940 | 20 |
| expr_41 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x5d4940 | 21 |
| expr_43 | ExprNode | None (ram, 0x5d49f4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x5d4948 | 22 |
| expr_45 | ExprNode | (unique, 0x10000301, 8) (register, 0x4008, 8), (const, 0xf, 8), (const, 0x60, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5d4948 | 23 |
| expr_47 | ExprNode | (unique, 0x10000309, 8) (unique, 0x10000301, 8), (const, 0x58, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5d4948 | 24 |
| expr_49 | ExprNode | (unique, 0x10000311, 8) (register, 0x4008, 8), (const, 0xf, 8), (const, 0x60, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5d4948 | 25 |
| expr_51 | ExprNode | (unique, 0x10000319, 8) (unique, 0x10000311, 8), (const, 0x59, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5d4948 | 26 |
| expr_53 | ExprNode | (unique, 0x10000321, 8) (register, 0x4008, 8), (const, 0xf, 8), (const, 0x60, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5d4948 | 27 |
| expr_55 | ExprNode | (unique, 0x10000329, 8) (unique, 0x10000321, 8), (const, 0x5a, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5d4948 | 28 |
| expr_57 | ExprNode | (unique, 0x10000331, 8) (register, 0x4008, 8), (const, 0xf, 8), (const, 0x60, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5d4948 | 29 |
| expr_59 | ExprNode | (unique, 0x10000339, 8) (unique, 0x10000331, 8), (const, 0x5b, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5d4948 | 30 |
| expr_61 | ExprNode | (register, 0x4042, 6) (register, 0x4043, 5), (register, 0x4042, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x5d4948 | 31 |
| expr_63 | ExprNode | (register, 0x4041, 7) (register, 0x4042, 6), (register, 0x4041, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x5d4948 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (register, 0x4041, 7), (register, 0x4040, 1) | — | — |
| stmt_66 | StmtNode | load | 0x5d4948 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 1) (const, 0x1b1, 4), (unique, 0x10000309, 8) | — | — |
| stmt_68 | StmtNode | load | 0x5d4948 | 34 |
| expr_69 | ExprNode | (register, 0x4041, 1) (const, 0x1b1, 4), (unique, 0x10000319, 8) | — | — |
| stmt_70 | StmtNode | load | 0x5d4948 | 35 |
| expr_71 | ExprNode | (register, 0x4042, 1) (const, 0x1b1, 4), (unique, 0x10000329, 8) | — | — |
| stmt_72 | StmtNode | load | 0x5d4948 | 36 |
| expr_73 | ExprNode | (register, 0x4043, 5) (const, 0x1b1, 4), (unique, 0x1000040e, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5d4948 | 37 |
| expr_75 | ExprNode | (unique, 0x1000040e, 8) (unique, 0x10000339, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5d494c | 38 |
| expr_77 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x5d494c | 39 |
| expr_79 | ExprNode | None (ram, 0x5d49f4, 1), (unique, 0x31400, 1) | — | — |
| stmt_80 | StmtNode | load | 0x5d4950 | 40 |
| expr_81 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5d4950 | 41 |
| expr_83 | ExprNode | (unique, 0x10000121, 8) (register, 0x4008, 8), (const, 0x13, 8), (const, 0x60... | — | — |
| stmt_84 | StmtNode | assignment | 0x5d4950 | 42 |
| expr_85 | ExprNode | (unique, 0x10000129, 8) (unique, 0x10000121, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5d4950 | 43 |
| expr_87 | ExprNode | (unique, 0x1000028a, 8) (unique, 0x10000129, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5d4950 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000028a, 8), (const, 0xc, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5d4954 | 45 |
| expr_91 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x5d4954 | 46 |
| expr_93 | ExprNode | None (ram, 0x5d4968, 1), (unique, 0x31300, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x5d4958 | 47 |
| expr_95 | ExprNode | (unique, 0x10000139, 8) (register, 0x4008, 8), (const, 0x13, 8), (const, 0x60... | — | — |
| stmt_96 | StmtNode | assignment | 0x5d4958 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000139, 8), (const, 0x38, 8) | — | — |
| stmt_98 | StmtNode | call | 0x5d495c | 49 |
| expr_99 | ExprNode | (register, 0x4000, 4) (ram, 0x321b90, 8), (unique, 0x10000416, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5d495c | 50 |
| expr_101 | ExprNode | (ram, 0xcc1ff8, 4) (ram, 0xcc1ff8, 4), (const, 0x2c4, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5d495c | 51 |
| expr_103 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2c4, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5d495c | 52 |
| expr_105 | ExprNode | (unique, 0x10000416, 8) (unique, 0x23700, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5d4964 | 53 |
| expr_107 | ExprNode | (unique, 0x1d00, 1) (const, 0xe0, 4), (register, 0x4000, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x5d4964 | 54 |
| expr_109 | ExprNode | None (ram, 0x5d49f4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_110 | StmtNode | load | 0x5d4968 | 55 |
| expr_111 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5d4968 | 56 |
| expr_113 | ExprNode | (ram, 0xcc1ff8, 4) (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5d4968 | 57 |
| expr_115 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5d4968 | 58 |
| expr_117 | ExprNode | (unique, 0x10000149, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5d4968 | 59 |
| expr_119 | ExprNode | (unique, 0x10000151, 8) (unique, 0x10000149, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5d4968 | 60 |
| expr_121 | ExprNode | (unique, 0x1000029a, 8) (unique, 0x10000151, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5d4968 | 61 |
| expr_123 | ExprNode | (unique, 0x10000436, 8) (unique, 0x1000042e, 8), (const, 0x6, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5d4968 | 62 |
| expr_125 | ExprNode | (unique, 0x1000042e, 8) (unique, 0x1000029a, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5d4968 | 63 |
| expr_127 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000436, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5d496c | 64 |
| expr_129 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000df, 1), (const, 0x0, 1) | — | — |
| stmt_130 | StmtNode | branch | 0x5d496c | 65 |
| expr_131 | ExprNode | None (ram, 0x5d49f4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x5d496c | 66 |
| expr_133 | ExprNode | (unique, 0x100000de, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5d496c | 67 |
| expr_135 | ExprNode | (unique, 0x100000df, 1) (unique, 0x100000de, 1), (const, 0x1, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x5d4974 | 68 |
| expr_137 | ExprNode | (unique, 0x10000161, 8) (register, 0x4008, 8), (const, 0x4, 8), (const, 0x60, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5d4974 | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000161, 8), (const, 0x4c, 8) | — | — |
| stmt_140 | StmtNode | load | 0x5d4978 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000041e, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5d4978 | 71 |
| expr_143 | ExprNode | (unique, 0x1000041e, 8) (unique, 0x23700, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5d497c | 72 |
| expr_145 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x5d497c | 73 |
| expr_147 | ExprNode | None (ram, 0x5d49f4, 1), (unique, 0x31400, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x5d4980 | 74 |
| expr_149 | ExprNode | (ram, 0xcc1ff8, 4) (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5d4980 | 75 |
| expr_151 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5d4980 | 76 |
| expr_153 | ExprNode | (unique, 0x10000171, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5d4980 | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000171, 8), (const, 0x30, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5d4984 | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_158 | StmtNode | load | 0x5d4988 | 79 |
| expr_159 | ExprNode | (unique, 0x10000341, 56) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5d4988 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5d4988 | 81 |
| expr_163 | ExprNode | (register, 0x40c0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5d4988 | 82 |
| expr_165 | ExprNode | (unique, 0x1000043e, 8) (register, 0x40c0, 8), (const, 0xfffffffffffffffa, 8)... | — | — |
| stmt_166 | StmtNode | assignment | 0x5d4988 | 83 |
| expr_167 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000043e, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5d498c | 84 |
| expr_169 | ExprNode | (unique, 0x100000e0, 1) (unique, 0x10000446, 56), (const, 0x3, 56) | — | — |
| stmt_170 | StmtNode | assignment | 0x5d498c | 85 |
| expr_171 | ExprNode | (unique, 0x10000446, 56) (unique, 0x10000341, 56) | — | — |
| stmt_172 | StmtNode | assignment | 0x5d4990 | 86 |
| expr_173 | ExprNode | (unique, 0x31500, 1) (unique, 0x1000047e, 1), (const, 0x0, 56) | — | — |
| stmt_174 | StmtNode | branch | 0x5d4990 | 87 |
| expr_175 | ExprNode | None (ram, 0x5d49a8, 1), (unique, 0x31500, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x5d4990 | 88 |
| expr_177 | ExprNode | (unique, 0x1000047e, 1) (unique, 0x100000e0, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x5d4994 | 89 |
| expr_179 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5d499c | 90 |
| expr_181 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5d49a0 | 91 |
| expr_183 | ExprNode | (unique, 0x2b00, 1) (const, 0x3a, 8), (unique, 0x23700, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x5d49a0 | 92 |
| expr_185 | ExprNode | None (ram, 0x5d4988, 1), (unique, 0x2b00, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x5d49a8 | 93 |
| expr_187 | ExprNode | (register, 0x108, 1) (unique, 0x7b000, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5d49a8 | 94 |
| expr_189 | ExprNode | (unique, 0x1000047f, 8) (register, 0x40c0, 8), (const, 0xfffffffffffffffa, 8)... | — | — |
| stmt_190 | StmtNode | assignment | 0x5d49a8 | 95 |
| expr_191 | ExprNode | (unique, 0x7b000, 8) (unique, 0x1000047f, 8) | — | — |
| stmt_192 | StmtNode | branch | 0x5d49ac | 96 |
| expr_193 | ExprNode | None (ram, 0x5d49f4, 1), (register, 0x108, 1) | — | — |
| stmt_194 | StmtNode | load | 0x5d49b0 | 97 |
| expr_195 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5d49b0 | 98 |
| expr_197 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x5a, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5d49b4 | 99 |
| expr_199 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000487, 1), (const, 0x7, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x5d49b4 | 100 |
| expr_201 | ExprNode | (unique, 0x10000487, 1) (unique, 0x4a100, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x5d49b8 | 101 |
| expr_203 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_204 | StmtNode | branch | 0x5d49bc | 102 |
| expr_205 | ExprNode | None (ram, 0x5d4a18, 1), (register, 0x108, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x5d49c0 | 103 |
| expr_207 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x4, 1) | — | — |
| stmt_208 | StmtNode | branch | 0x5d49c4 | 104 |
| expr_209 | ExprNode | None (ram, 0x5d4a28, 1), (register, 0x108, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x5d49c8 | 105 |
| expr_211 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_212 | StmtNode | branch | 0x5d49cc | 106 |
| expr_213 | ExprNode | None (ram, 0x5d4a44, 1), (register, 0x108, 1) | — | — |
| stmt_214 | StmtNode | store | 0x5d49d4 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b2, 8), (unique, 0x10000498, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5d49d4 | 108 |
| expr_217 | ExprNode | (ram, 0xcc1ff8, 4) (ram, 0xcc1ff8, 4), (const, 0xe9, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5d49d4 | 109 |
| expr_219 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe9, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5d49d4 | 110 |
| expr_221 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x18, 8), (const, 0x60, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x5d49d4 | 111 |
| expr_223 | ExprNode | (unique, 0x100001a9, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x5d49d4 | 112 |
| expr_225 | ExprNode | (unique, 0x100002b2, 8) (unique, 0x100001a9, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5d49d4 | 113 |
| expr_227 | ExprNode | (unique, 0x10000498, 8) (unique, 0x7b000, 8) | — | — |
| stmt_228 | StmtNode | call | 0x5d49d8 | 114 |
| expr_229 | ExprNode | None (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5d49d8 | 115 |
| expr_231 | ExprNode | (ram, 0xcc1ff8, 4) (ram, 0xcc1ff8, 4), (const, 0xeb, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5d49d8 | 116 |
| expr_233 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xeb, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5d49dc | 117 |
| expr_235 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | branch | 0x5d49dc | 118 |
| expr_237 | ExprNode | None (ram, 0x5d4a44, 1), (unique, 0x31600, 1) | — | — |
| stmt_238 | StmtNode | load | 0x5d49e0 | 119 |
| expr_239 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100004a0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x5d49e0 | 120 |
| expr_241 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x13, 8), (const, 0x60, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x5d49e0 | 121 |
| expr_243 | ExprNode | (unique, 0x100001b9, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x5d49e0 | 122 |
| expr_245 | ExprNode | (unique, 0x100002ba, 8) (unique, 0x100001b9, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x5d49e0 | 123 |
| expr_247 | ExprNode | (unique, 0x100004a0, 8) (unique, 0x100002ba, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x5d49e4 | 124 |
| expr_249 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x5d49e8 | 125 |
| expr_251 | ExprNode | None (ram, 0x5d4a34, 1), (register, 0x108, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x5d49ec | 126 |
| expr_253 | ExprNode | (register, 0x4000, 4) (const, 0xe, 4) | — | — |
| stmt_254 | StmtNode | branch | 0x5d49f0 | 127 |
| expr_255 | ExprNode | None (ram, 0x5d4a38, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x5d49f8 | 128 |
| expr_257 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x5d49f8 | 129 |
| expr_259 | ExprNode | (ram, 0xcc1ff8, 4) (ram, 0xcc1ff8, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5d49f8 | 130 |
| expr_261 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5d49f8 | 131 |
| expr_263 | ExprNode | (register, 0x4000, 8) (unique, 0x7b000, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x5d49f8 | 132 |
| expr_265 | ExprNode | (register, 0x4000, 8) (unique, 0x7b000, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5d49f8 | 133 |
| expr_267 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x5d49f8 | 134 |
| expr_269 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x5d49f8 | 135 |
| expr_271 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x5d49f8 | 136 |
| expr_273 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x5d49f8 | 137 |
| expr_275 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x5d49f8 | 138 |
| expr_277 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x5d49f8 | 139 |
| expr_279 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | return | 0x5d4a14 | 140 |
| expr_281 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x5d4a14 | 141 |
| expr_283 | ExprNode | (ram, 0xcc1ff8, 4) (ram, 0xcc1ff8, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5d4a14 | 142 |
| expr_285 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5d4a14 | 143 |
| expr_287 | ExprNode | (ram, 0xcc1ff8, 4) (ram, 0xcc1ff8, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5d4a14 | 144 |
| expr_289 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_290 | StmtNode | return | 0x5d4a14 | 145 |
| expr_291 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x5d4a14 | 146 |
| expr_293 | ExprNode | (ram, 0xcc1ff8, 4) (ram, 0xcc1ff8, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5d4a14 | 147 |
| expr_295 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_296 | StmtNode | return | 0x5d4a14 | 148 |
| expr_297 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x5d4a14 | 149 |
| expr_299 | ExprNode | (ram, 0xcc1ff8, 4) (ram, 0xcc1ff8, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5d4a14 | 150 |
| expr_301 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_302 | StmtNode | return | 0x5d4a14 | 151 |
| expr_303 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x5d4a14 | 152 |
| expr_305 | ExprNode | (ram, 0xcc1ff8, 4) (ram, 0xcc1ff8, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5d4a14 | 153 |
| expr_307 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_308 | StmtNode | return | 0x5d4a14 | 154 |
| expr_309 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x5d4a14 | 155 |
| expr_311 | ExprNode | (ram, 0xcc1ff8, 4) (ram, 0xcc1ff8, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5d4a14 | 156 |
| expr_313 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_314 | StmtNode | return | 0x5d4a14 | 157 |
| expr_315 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x5d4a14 | 158 |
| expr_317 | ExprNode | (ram, 0xcc1ff8, 4) (ram, 0xcc1ff8, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5d4a14 | 159 |
| expr_319 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_320 | StmtNode | return | 0x5d4a14 | 160 |
| expr_321 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x5d4a14 | 161 |
| expr_323 | ExprNode | (ram, 0xcc1ff8, 4) (ram, 0xcc1ff8, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5d4a14 | 162 |
| expr_325 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_326 | StmtNode | return | 0x5d4a14 | 163 |
| expr_327 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x5d4a14 | 164 |
| expr_329 | ExprNode | (ram, 0xcc1ff8, 4) (ram, 0xcc1ff8, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5d4a14 | 165 |
| expr_331 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_332 | StmtNode | return | 0x5d4a14 | 166 |
| expr_333 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x5d4a14 | 167 |
| expr_335 | ExprNode | (ram, 0xcc1ff8, 4) (ram, 0xcc1ff8, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5d4a14 | 168 |
| expr_337 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_338 | StmtNode | return | 0x5d4a14 | 169 |
| expr_339 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_340 | StmtNode | store | 0x5d4a18 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000488, 8), (unique, 0x7b000, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x5d4a18 | 171 |
| expr_343 | ExprNode | (ram, 0xcc1ff8, 4) (ram, 0xcc1ff8, 4), (const, 0x2a1, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5d4a18 | 172 |
| expr_345 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2a1, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5d4a18 | 173 |
| expr_347 | ExprNode | (unique, 0x100001c1, 8) (register, 0x4008, 8), (const, 0xf, 8), (const, 0x60, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x5d4a18 | 174 |
| expr_349 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c1, 8), (const, 0x58, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x5d4a18 | 175 |
| expr_351 | ExprNode | (unique, 0x10000488, 8) (unique, 0xc200, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x5d4a1c | 176 |
| expr_353 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | branch | 0x5d4a1c | 177 |
| expr_355 | ExprNode | None (ram, 0x5d4a44, 1), (unique, 0x31600, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x5d4a20 | 178 |
| expr_357 | ExprNode | (register, 0x4000, 4) (const, 0xf, 4) | — | — |
| stmt_358 | StmtNode | branch | 0x5d4a24 | 179 |
| expr_359 | ExprNode | None (ram, 0x5d4a38, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x5d4a28 | 180 |
| expr_361 | ExprNode | (unique, 0x100001d1, 8) (register, 0x4008, 8), (const, 0x4, 8), (const, 0x60, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x5d4a28 | 181 |
| expr_363 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001d1, 8), (const, 0x4c, 8) | — | — |
| stmt_364 | StmtNode | store | 0x5d4a2c | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000490, 8), (unique, 0x7b000, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x5d4a2c | 183 |
| expr_367 | ExprNode | (ram, 0xcc1ff8, 4) (ram, 0xcc1ff8, 4), (const, 0x29e, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5d4a2c | 184 |
| expr_369 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x29e, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5d4a2c | 185 |
| expr_371 | ExprNode | (unique, 0x10000490, 8) (unique, 0x23700, 8) | — | — |
| stmt_372 | StmtNode | branch | 0x5d4a30 | 186 |
| expr_373 | ExprNode | None (ram, 0x5d4a44, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x5d4a34 | 187 |
| expr_375 | ExprNode | (register, 0x4000, 4) (const, 0xd, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5d4a38 | 188 |
| expr_377 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |
| stmt_378 | StmtNode | assignment | 0x5d4a38 | 189 |
| expr_379 | ExprNode | (ram, 0xcc1ff8, 4) (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5d4a38 | 190 |
| expr_381 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_382 | StmtNode | call | 0x5d4a40 | 191 |
| expr_383 | ExprNode | None (ram, 0x31ed10, 8), (register, 0x4000, 4), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_384 | StmtNode | assignment | 0x5d4a40 | 192 |
| expr_385 | ExprNode | (ram, 0xcc1ff8, 4) (ram, 0xcc1ff8, 4), (const, 0x104, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5d4a40 | 193 |
| expr_387 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x104, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5d4a40 | 194 |
| expr_389 | ExprNode | (unique, 0x100004a8, 8) (register, 0x4010, 8) | — | — |
| stmt_390 | StmtNode | load | 0x5d4a44 | 195 |
| expr_391 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x5d4a44 | 196 |
| expr_393 | ExprNode | (ram, 0xcc1ff8, 4) (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4)... | — | — |
| stmt_394 | StmtNode | assignment | 0x5d4a44 | 197 |
| expr_395 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_396 | StmtNode | assignment | 0x5d4a44 | 198 |
| expr_397 | ExprNode | (unique, 0x100001e1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x5d4a44 | 199 |
| expr_399 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e1, 8), (const, 0x18, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x5d4a48 | 200 |
| expr_401 | ExprNode | (unique, 0x100001f1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x5d4a48 | 201 |
| expr_403 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001f1, 8), (const, 0x8, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x5d4a4c | 202 |
| expr_405 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x5d4a50 | 203 |
| expr_407 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | branch | 0x5d4a54 | 204 |
| expr_409 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x5d4a54 | 205 |
| expr_411 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003fd, 8), (unique, 0x10000405, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x5d4a54 | 206 |
| expr_413 | ExprNode | (unique, 0x100003fd, 8) (unique, 0x23700, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x5d4a54 | 207 |
| expr_415 | ExprNode | (unique, 0x10000405, 8) (unique, 0x100004b0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x5d4a54 | 208 |
| expr_417 | ExprNode | (unique, 0x100004b0, 8) (unique, 0x23700, 8) | — | — |
| stmt_418 | StmtNode | load | 0x5d4a58 | 209 |
| expr_419 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x5d4a58 | 210 |
| expr_421 | ExprNode | (unique, 0x10000209, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x5d4a58 | 211 |
| expr_423 | ExprNode | (unique, 0x100002d2, 8) (unique, 0x10000209, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x5d4a58 | 212 |
| expr_425 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002d2, 8), (const, 0x8, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x5d4a64 | 213 |
| expr_427 | ExprNode | (unique, 0x10000379, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x5d4a64 | 214 |
| expr_429 | ExprNode | (unique, 0x10000381, 8) (unique, 0x10000379, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x5d4a64 | 215 |
| expr_431 | ExprNode | (unique, 0x10000389, 8) (unique, 0x10000381, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x5d4a64 | 216 |
| expr_433 | ExprNode | (unique, 0x10000391, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x5d4a64 | 217 |
| expr_435 | ExprNode | (unique, 0x10000399, 8) (unique, 0x10000391, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x5d4a64 | 218 |
| expr_437 | ExprNode | (unique, 0x100003a1, 8) (unique, 0x10000399, 8), (const, 0x4, 8) | — | — |
| stmt_438 | StmtNode | load | 0x5d4a64 | 219 |
| expr_439 | ExprNode | (unique, 0x100003a9, 4) (const, 0x1b1, 4), (unique, 0x10000389, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d4900 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x5d4900 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x5a, 8) | inferred |
| 2 | 0x5d4910 | (unique, 0x24300, 1) = int_and((unique, 0x1000040d, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x1000040d, 1), (const, 0x7, 1) | inferred |
| 3 | 0x5d4910 | (unique, 0x1000040d, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000040d, 1) | (unique, 0x4a100, 1) | inferred |
| 4 | 0x5d4914 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 5 | 0x5d491c | if ((register, 0x108, 1)) goto (ram, 0x5d4948, 1) |  | (ram, 0x5d4948, 1), (register, 0x108, 1) | inferred |
| 6 | 0x5d4920 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 7 | 0x5d4924 | if ((register, 0x108, 1)) goto (ram, 0x5d4974, 1) |  | (ram, 0x5d4974, 1), (register, 0x108, 1) | inferred |
| 8 | 0x5d4928 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 9 | 0x5d492c | if ((register, 0x108, 1)) goto (ram, 0x5d4980, 1) |  | (ram, 0x5d4980, 1), (register, 0x108, 1) | inferred |
| 10 | 0x5d4930 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000282, 8) | exact |
| 11 | 0x5d4930 | (unique, 0xc200, 8) = ptradd((register, 0x4008, 8), (const, 0x18, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x18, 8), (const, 0x60, 8) | inferred |
| 12 | 0x5d4930 | (unique, 0x10000109, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5d4930 | (unique, 0x10000282, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x0, 8)) | (unique, 0x10000282, 8) | (unique, 0x10000109, 8), (const, 0x0, 8) | inferred |
| 14 | 0x5d4934 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5d4934 | if ((unique, 0x31400, 1)) goto (ram, 0x5d49f4, 1) |  | (ram, 0x5d49f4, 1), (unique, 0x31400, 1) | inferred |
| 16 | 0x5d493c | (register, 0x4000, 1) = (ram, 0x31d5c0, 8)((unique, 0x10000426, 8)) | (register, 0x4000, 1) | (ram, 0x31d5c0, 8), (unique, 0x10000426, 8) | inferred |
| 17 | 0x5d493c | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0x54, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0x54, 4) | inferred |
| 18 | 0x5d493c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x54, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x54, 4) | inferred |
| 19 | 0x5d493c | (unique, 0x10000426, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000426, 8) | (register, 0x4008, 8) | inferred |
| 20 | 0x5d4940 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 21 | 0x5d4940 | if ((unique, 0x30c00, 1)) goto (ram, 0x5d49f4, 1) |  | (ram, 0x5d49f4, 1), (unique, 0x30c00, 1) | inferred |
| 22 | 0x5d4948 | (unique, 0x10000301, 8) = ptradd((register, 0x4008, 8), (const, 0xf, 8), (const, 0x60, 8)) | (unique, 0x10000301, 8) | (register, 0x4008, 8), (const, 0xf, 8), (const, 0x60, 8) | inferred |
| 23 | 0x5d4948 | (unique, 0x10000309, 8) = ptrsub((unique, 0x10000301, 8), (const, 0x58, 8)) | (unique, 0x10000309, 8) | (unique, 0x10000301, 8), (const, 0x58, 8) | inferred |
| 24 | 0x5d4948 | (unique, 0x10000311, 8) = ptradd((register, 0x4008, 8), (const, 0xf, 8), (const, 0x60, 8)) | (unique, 0x10000311, 8) | (register, 0x4008, 8), (const, 0xf, 8), (const, 0x60, 8) | inferred |
| 25 | 0x5d4948 | (unique, 0x10000319, 8) = ptrsub((unique, 0x10000311, 8), (const, 0x59, 8)) | (unique, 0x10000319, 8) | (unique, 0x10000311, 8), (const, 0x59, 8) | inferred |
| 26 | 0x5d4948 | (unique, 0x10000321, 8) = ptradd((register, 0x4008, 8), (const, 0xf, 8), (const, 0x60, 8)) | (unique, 0x10000321, 8) | (register, 0x4008, 8), (const, 0xf, 8), (const, 0x60, 8) | inferred |
| 27 | 0x5d4948 | (unique, 0x10000329, 8) = ptrsub((unique, 0x10000321, 8), (const, 0x5a, 8)) | (unique, 0x10000329, 8) | (unique, 0x10000321, 8), (const, 0x5a, 8) | inferred |
| 28 | 0x5d4948 | (unique, 0x10000331, 8) = ptradd((register, 0x4008, 8), (const, 0xf, 8), (const, 0x60, 8)) | (unique, 0x10000331, 8) | (register, 0x4008, 8), (const, 0xf, 8), (const, 0x60, 8) | inferred |
| 29 | 0x5d4948 | (unique, 0x10000339, 8) = ptrsub((unique, 0x10000331, 8), (const, 0x5b, 8)) | (unique, 0x10000339, 8) | (unique, 0x10000331, 8), (const, 0x5b, 8) | inferred |
| 30 | 0x5d4948 | (register, 0x4042, 6) = piece((register, 0x4043, 5), (register, 0x4042, 1)) | (register, 0x4042, 6) | (register, 0x4043, 5), (register, 0x4042, 1) | inferred |
| 31 | 0x5d4948 | (register, 0x4041, 7) = piece((register, 0x4042, 6), (register, 0x4041, 1)) | (register, 0x4041, 7) | (register, 0x4042, 6), (register, 0x4041, 1) | inferred |
| 32 | 0x5d4948 | (register, 0x4040, 8) = piece((register, 0x4041, 7), (register, 0x4040, 1)) | (register, 0x4040, 8) | (register, 0x4041, 7), (register, 0x4040, 1) | inferred |
| 33 | 0x5d4948 | (register, 0x4040, 1) = *((const, 0x1b1, 4)) | (register, 0x4040, 1) | (const, 0x1b1, 4), (unique, 0x10000309, 8) | exact |
| 34 | 0x5d4948 | (register, 0x4041, 1) = *((const, 0x1b1, 4)) | (register, 0x4041, 1) | (const, 0x1b1, 4), (unique, 0x10000319, 8) | exact |
| 35 | 0x5d4948 | (register, 0x4042, 1) = *((const, 0x1b1, 4)) | (register, 0x4042, 1) | (const, 0x1b1, 4), (unique, 0x10000329, 8) | exact |
| 36 | 0x5d4948 | (register, 0x4043, 5) = *((const, 0x1b1, 4)) | (register, 0x4043, 5) | (const, 0x1b1, 4), (unique, 0x1000040e, 8) | exact |
| 37 | 0x5d4948 | (unique, 0x1000040e, 8) = cast((unique, 0x10000339, 8)) | (unique, 0x1000040e, 8) | (unique, 0x10000339, 8) | inferred |
| 38 | 0x5d494c | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 39 | 0x5d494c | if ((unique, 0x31400, 1)) goto (ram, 0x5d49f4, 1) |  | (ram, 0x5d49f4, 1), (unique, 0x31400, 1) | inferred |
| 40 | 0x5d4950 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x5d4950 | (unique, 0x10000121, 8) = ptradd((register, 0x4008, 8), (const, 0x13, 8), (const, 0x60, 8)) | (unique, 0x10000121, 8) | (register, 0x4008, 8), (const, 0x13, 8), (const, 0x60, 8) | inferred |
| 42 | 0x5d4950 | (unique, 0x10000129, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (unique, 0x10000121, 8), (const, 0x0, 8) | inferred |
| 43 | 0x5d4950 | (unique, 0x1000028a, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x8, 8)) | (unique, 0x1000028a, 8) | (unique, 0x10000129, 8), (const, 0x8, 8) | inferred |
| 44 | 0x5d4950 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000028a, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000028a, 8), (const, 0xc, 8) | inferred |
| 45 | 0x5d4954 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 46 | 0x5d4954 | if ((unique, 0x31300, 1)) goto (ram, 0x5d4968, 1) |  | (ram, 0x5d4968, 1), (unique, 0x31300, 1) | inferred |
| 47 | 0x5d4958 | (unique, 0x10000139, 8) = ptradd((register, 0x4008, 8), (const, 0x13, 8), (const, 0x60, 8)) | (unique, 0x10000139, 8) | (register, 0x4008, 8), (const, 0x13, 8), (const, 0x60, 8) | inferred |
| 48 | 0x5d4958 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (unique, 0x10000139, 8), (const, 0x38, 8) | inferred |
| 49 | 0x5d495c | (register, 0x4000, 4) = (ram, 0x321b90, 8)((unique, 0x10000416, 8)) | (register, 0x4000, 4) | (ram, 0x321b90, 8), (unique, 0x10000416, 8) | inferred |
| 50 | 0x5d495c | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0x2c4, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0x2c4, 4) | inferred |
| 51 | 0x5d495c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2c4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2c4, 4) | inferred |
| 52 | 0x5d495c | (unique, 0x10000416, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000416, 8) | (unique, 0x23700, 8) | inferred |
| 53 | 0x5d4964 | (unique, 0x1d00, 1) = int_less((const, 0xe0, 4), (register, 0x4000, 4)) | (unique, 0x1d00, 1) | (const, 0xe0, 4), (register, 0x4000, 4) | inferred |
| 54 | 0x5d4964 | if ((unique, 0x1d00, 1)) goto (ram, 0x5d49f4, 1) |  | (ram, 0x5d49f4, 1), (unique, 0x1d00, 1) | inferred |
| 55 | 0x5d4968 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 56 | 0x5d4968 | (ram, 0xcc1ff8, 4) = phi((ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4) | inferred |
| 57 | 0x5d4968 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 58 | 0x5d4968 | (unique, 0x10000149, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x10000149, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 59 | 0x5d4968 | (unique, 0x10000151, 8) = ptrsub((unique, 0x10000149, 8), (const, 0x0, 8)) | (unique, 0x10000151, 8) | (unique, 0x10000149, 8), (const, 0x0, 8) | inferred |
| 60 | 0x5d4968 | (unique, 0x1000029a, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x0, 8)) | (unique, 0x1000029a, 8) | (unique, 0x10000151, 8), (const, 0x0, 8) | inferred |
| 61 | 0x5d4968 | (unique, 0x10000436, 8) = (unique, 0x1000042e, 8) + (const, 0x6, 8) | (unique, 0x10000436, 8) | (unique, 0x1000042e, 8), (const, 0x6, 8) | exact |
| 62 | 0x5d4968 | (unique, 0x1000042e, 8) = cast((unique, 0x1000029a, 8)) | (unique, 0x1000042e, 8) | (unique, 0x1000029a, 8) | inferred |
| 63 | 0x5d4968 | (unique, 0xbc00, 8) = cast((unique, 0x10000436, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000436, 8) | inferred |
| 64 | 0x5d496c | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000df, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000df, 1), (const, 0x0, 1) | inferred |
| 65 | 0x5d496c | if ((unique, 0x30c00, 1)) goto (ram, 0x5d49f4, 1) |  | (ram, 0x5d49f4, 1), (unique, 0x30c00, 1) | inferred |
| 66 | 0x5d496c | (unique, 0x100000de, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x100000de, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 67 | 0x5d496c | (unique, 0x100000df, 1) = int_and((unique, 0x100000de, 1), (const, 0x1, 1)) | (unique, 0x100000df, 1) | (unique, 0x100000de, 1), (const, 0x1, 1) | inferred |
| 68 | 0x5d4974 | (unique, 0x10000161, 8) = ptradd((register, 0x4008, 8), (const, 0x4, 8), (const, 0x60, 8)) | (unique, 0x10000161, 8) | (register, 0x4008, 8), (const, 0x4, 8), (const, 0x60, 8) | inferred |
| 69 | 0x5d4974 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000161, 8), (const, 0x4c, 8)) | (unique, 0x23700, 8) | (unique, 0x10000161, 8), (const, 0x4c, 8) | inferred |
| 70 | 0x5d4978 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000041e, 8) | exact |
| 71 | 0x5d4978 | (unique, 0x1000041e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000041e, 8) | (unique, 0x23700, 8) | inferred |
| 72 | 0x5d497c | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 73 | 0x5d497c | if ((unique, 0x31400, 1)) goto (ram, 0x5d49f4, 1) |  | (ram, 0x5d49f4, 1), (unique, 0x31400, 1) | inferred |
| 74 | 0x5d4980 | (ram, 0xcc1ff8, 4) = phi((ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4) | inferred |
| 75 | 0x5d4980 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 76 | 0x5d4980 | (unique, 0x10000171, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000171, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x5d4980 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (unique, 0x10000171, 8), (const, 0x30, 8) | inferred |
| 78 | 0x5d4984 | (register, 0x4040, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4040, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 79 | 0x5d4988 | (unique, 0x10000341, 56) = *((const, 0x1b1, 4)) | (unique, 0x10000341, 56) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 80 | 0x5d4988 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 81 | 0x5d4988 | (register, 0x40c0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 82 | 0x5d4988 | (unique, 0x1000043e, 8) = ptradd((register, 0x40c0, 8), (const, 0xfffffffffffffffa, 8), (const, 0x8, 8)) | (unique, 0x1000043e, 8) | (register, 0x40c0, 8), (const, 0xfffffffffffffffa, 8), (const, 0x8, 8) | inferred |
| 83 | 0x5d4988 | (unique, 0xcb00, 8) = cast((unique, 0x1000043e, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000043e, 8) | inferred |
| 84 | 0x5d498c | (unique, 0x100000e0, 1) = int_and((unique, 0x10000446, 56), (const, 0x3, 56)) | (unique, 0x100000e0, 1) | (unique, 0x10000446, 56), (const, 0x3, 56) | inferred |
| 85 | 0x5d498c | (unique, 0x10000446, 56) = cast((unique, 0x10000341, 56)) | (unique, 0x10000446, 56) | (unique, 0x10000341, 56) | inferred |
| 86 | 0x5d4990 | (unique, 0x31500, 1) = int_notequal((unique, 0x1000047e, 1), (const, 0x0, 56)) | (unique, 0x31500, 1) | (unique, 0x1000047e, 1), (const, 0x0, 56) | inferred |
| 87 | 0x5d4990 | if ((unique, 0x31500, 1)) goto (ram, 0x5d49a8, 1) |  | (ram, 0x5d49a8, 1), (unique, 0x31500, 1) | inferred |
| 88 | 0x5d4990 | (unique, 0x1000047e, 1) = cast((unique, 0x100000e0, 1)) | (unique, 0x1000047e, 1) | (unique, 0x100000e0, 1) | inferred |
| 89 | 0x5d4994 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 90 | 0x5d499c | (unique, 0x23700, 8) = ptradd((register, 0x40c0, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 91 | 0x5d49a0 | (unique, 0x2b00, 1) = int_sless((const, 0x3a, 8), (unique, 0x23700, 8)) | (unique, 0x2b00, 1) | (const, 0x3a, 8), (unique, 0x23700, 8) | inferred |
| 92 | 0x5d49a0 | if ((unique, 0x2b00, 1)) goto (ram, 0x5d4988, 1) |  | (ram, 0x5d4988, 1), (unique, 0x2b00, 1) | inferred |
| 93 | 0x5d49a8 | (register, 0x108, 1) = int_equal((unique, 0x7b000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x7b000, 8), (const, 0x0, 8) | inferred |
| 94 | 0x5d49a8 | (unique, 0x1000047f, 8) = ptradd((register, 0x40c0, 8), (const, 0xfffffffffffffffa, 8), (const, 0x8, 8)) | (unique, 0x1000047f, 8) | (register, 0x40c0, 8), (const, 0xfffffffffffffffa, 8), (const, 0x8, 8) | inferred |
| 95 | 0x5d49a8 | (unique, 0x7b000, 8) = cast((unique, 0x1000047f, 8)) | (unique, 0x7b000, 8) | (unique, 0x1000047f, 8) | inferred |
| 96 | 0x5d49ac | if ((register, 0x108, 1)) goto (ram, 0x5d49f4, 1) |  | (ram, 0x5d49f4, 1), (register, 0x108, 1) | inferred |
| 97 | 0x5d49b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 98 | 0x5d49b0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x5a, 8) | inferred |
| 99 | 0x5d49b4 | (unique, 0x24300, 1) = int_and((unique, 0x10000487, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000487, 1), (const, 0x7, 1) | inferred |
| 100 | 0x5d49b4 | (unique, 0x10000487, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000487, 1) | (unique, 0x4a100, 1) | inferred |
| 101 | 0x5d49b8 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 102 | 0x5d49bc | if ((register, 0x108, 1)) goto (ram, 0x5d4a18, 1) |  | (ram, 0x5d4a18, 1), (register, 0x108, 1) | inferred |
| 103 | 0x5d49c0 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 104 | 0x5d49c4 | if ((register, 0x108, 1)) goto (ram, 0x5d4a28, 1) |  | (ram, 0x5d4a28, 1), (register, 0x108, 1) | inferred |
| 105 | 0x5d49c8 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 106 | 0x5d49cc | if ((register, 0x108, 1)) goto (ram, 0x5d4a44, 1) |  | (ram, 0x5d4a44, 1), (register, 0x108, 1) | inferred |
| 107 | 0x5d49d4 | *((unique, 0x100002b2, 8)) = (unique, 0x10000498, 8) |  | (const, 0x1b1, 4), (unique, 0x100002b2, 8), (unique, 0x10000498, 8) | exact |
| 108 | 0x5d49d4 | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0xe9, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0xe9, 4) | inferred |
| 109 | 0x5d49d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe9, 4) | inferred |
| 110 | 0x5d49d4 | (unique, 0xc200, 8) = ptradd((register, 0x4008, 8), (const, 0x18, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x18, 8), (const, 0x60, 8) | inferred |
| 111 | 0x5d49d4 | (unique, 0x100001a9, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001a9, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 112 | 0x5d49d4 | (unique, 0x100002b2, 8) = ptrsub((unique, 0x100001a9, 8), (const, 0x0, 8)) | (unique, 0x100002b2, 8) | (unique, 0x100001a9, 8), (const, 0x0, 8) | inferred |
| 113 | 0x5d49d4 | (unique, 0x10000498, 8) = cast((unique, 0x7b000, 8)) | (unique, 0x10000498, 8) | (unique, 0x7b000, 8) | inferred |
| 114 | 0x5d49d8 | (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) |  | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 115 | 0x5d49d8 | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0xeb, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0xeb, 4) | inferred |
| 116 | 0x5d49d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xeb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xeb, 4) | inferred |
| 117 | 0x5d49dc | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 118 | 0x5d49dc | if ((unique, 0x31600, 1)) goto (ram, 0x5d4a44, 1) |  | (ram, 0x5d4a44, 1), (unique, 0x31600, 1) | inferred |
| 119 | 0x5d49e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100004a0, 8) | exact |
| 120 | 0x5d49e0 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x13, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x13, 8), (const, 0x60, 8) | inferred |
| 121 | 0x5d49e0 | (unique, 0x100001b9, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001b9, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 122 | 0x5d49e0 | (unique, 0x100002ba, 8) = ptrsub((unique, 0x100001b9, 8), (const, 0x0, 8)) | (unique, 0x100002ba, 8) | (unique, 0x100001b9, 8), (const, 0x0, 8) | inferred |
| 123 | 0x5d49e0 | (unique, 0x100004a0, 8) = cast((unique, 0x100002ba, 8)) | (unique, 0x100004a0, 8) | (unique, 0x100002ba, 8) | inferred |
| 124 | 0x5d49e4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 125 | 0x5d49e8 | if ((register, 0x108, 1)) goto (ram, 0x5d4a34, 1) |  | (ram, 0x5d4a34, 1), (register, 0x108, 1) | inferred |
| 126 | 0x5d49ec | (register, 0x4000, 4) = copy((const, 0xe, 4)) | (register, 0x4000, 4) | (const, 0xe, 4) | inferred |
| 127 | 0x5d49f0 | branch((ram, 0x5d4a38, 1)) |  | (ram, 0x5d4a38, 1) | inferred |
| 128 | 0x5d49f8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 129 | 0x5d49f8 | (ram, 0xcc1ff8, 4) = copy((ram, 0xcc1ff8, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4) | inferred |
| 130 | 0x5d49f8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 131 | 0x5d49f8 | (register, 0x4000, 8) = copy((unique, 0x7b000, 8)) | (register, 0x4000, 8) | (unique, 0x7b000, 8) | inferred |
| 132 | 0x5d49f8 | (register, 0x4000, 8) = copy((unique, 0x7b000, 8)) | (register, 0x4000, 8) | (unique, 0x7b000, 8) | inferred |
| 133 | 0x5d49f8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 134 | 0x5d49f8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 135 | 0x5d49f8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 136 | 0x5d49f8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 137 | 0x5d49f8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 138 | 0x5d49f8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 139 | 0x5d49f8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 140 | 0x5d4a14 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 141 | 0x5d4a14 | (ram, 0xcc1ff8, 4) = copy((ram, 0xcc1ff8, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4) | inferred |
| 142 | 0x5d4a14 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 143 | 0x5d4a14 | (ram, 0xcc1ff8, 4) = copy((ram, 0xcc1ff8, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4) | inferred |
| 144 | 0x5d4a14 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 145 | 0x5d4a14 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 146 | 0x5d4a14 | (ram, 0xcc1ff8, 4) = copy((ram, 0xcc1ff8, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4) | inferred |
| 147 | 0x5d4a14 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 148 | 0x5d4a14 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 149 | 0x5d4a14 | (ram, 0xcc1ff8, 4) = copy((ram, 0xcc1ff8, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4) | inferred |
| 150 | 0x5d4a14 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 151 | 0x5d4a14 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 152 | 0x5d4a14 | (ram, 0xcc1ff8, 4) = copy((ram, 0xcc1ff8, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4) | inferred |
| 153 | 0x5d4a14 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 154 | 0x5d4a14 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 155 | 0x5d4a14 | (ram, 0xcc1ff8, 4) = copy((ram, 0xcc1ff8, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4) | inferred |
| 156 | 0x5d4a14 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 157 | 0x5d4a14 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 158 | 0x5d4a14 | (ram, 0xcc1ff8, 4) = copy((ram, 0xcc1ff8, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4) | inferred |
| 159 | 0x5d4a14 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 160 | 0x5d4a14 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 161 | 0x5d4a14 | (ram, 0xcc1ff8, 4) = copy((ram, 0xcc1ff8, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4) | inferred |
| 162 | 0x5d4a14 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 163 | 0x5d4a14 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 164 | 0x5d4a14 | (ram, 0xcc1ff8, 4) = copy((ram, 0xcc1ff8, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4) | inferred |
| 165 | 0x5d4a14 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 166 | 0x5d4a14 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 167 | 0x5d4a14 | (ram, 0xcc1ff8, 4) = copy((ram, 0xcc1ff8, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4) | inferred |
| 168 | 0x5d4a14 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 169 | 0x5d4a14 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 170 | 0x5d4a18 | *((unique, 0x10000488, 8)) = (unique, 0x7b000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000488, 8), (unique, 0x7b000, 8) | exact |
| 171 | 0x5d4a18 | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0x2a1, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0x2a1, 4) | inferred |
| 172 | 0x5d4a18 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2a1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2a1, 4) | inferred |
| 173 | 0x5d4a18 | (unique, 0x100001c1, 8) = ptradd((register, 0x4008, 8), (const, 0xf, 8), (const, 0x60, 8)) | (unique, 0x100001c1, 8) | (register, 0x4008, 8), (const, 0xf, 8), (const, 0x60, 8) | inferred |
| 174 | 0x5d4a18 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001c1, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c1, 8), (const, 0x58, 8) | inferred |
| 175 | 0x5d4a18 | (unique, 0x10000488, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000488, 8) | (unique, 0xc200, 8) | inferred |
| 176 | 0x5d4a1c | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 177 | 0x5d4a1c | if ((unique, 0x31600, 1)) goto (ram, 0x5d4a44, 1) |  | (ram, 0x5d4a44, 1), (unique, 0x31600, 1) | inferred |
| 178 | 0x5d4a20 | (register, 0x4000, 4) = copy((const, 0xf, 4)) | (register, 0x4000, 4) | (const, 0xf, 4) | inferred |
| 179 | 0x5d4a24 | branch((ram, 0x5d4a38, 1)) |  | (ram, 0x5d4a38, 1) | inferred |
| 180 | 0x5d4a28 | (unique, 0x100001d1, 8) = ptradd((register, 0x4008, 8), (const, 0x4, 8), (const, 0x60, 8)) | (unique, 0x100001d1, 8) | (register, 0x4008, 8), (const, 0x4, 8), (const, 0x60, 8) | inferred |
| 181 | 0x5d4a28 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001d1, 8), (const, 0x4c, 8)) | (unique, 0x23700, 8) | (unique, 0x100001d1, 8), (const, 0x4c, 8) | inferred |
| 182 | 0x5d4a2c | *((unique, 0x10000490, 8)) = (unique, 0x7b000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000490, 8), (unique, 0x7b000, 8) | exact |
| 183 | 0x5d4a2c | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0x29e, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0x29e, 4) | inferred |
| 184 | 0x5d4a2c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x29e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x29e, 4) | inferred |
| 185 | 0x5d4a2c | (unique, 0x10000490, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000490, 8) | (unique, 0x23700, 8) | inferred |
| 186 | 0x5d4a30 | branch((ram, 0x5d4a44, 1)) |  | (ram, 0x5d4a44, 1) | inferred |
| 187 | 0x5d4a34 | (register, 0x4000, 4) = copy((const, 0xd, 4)) | (register, 0x4000, 4) | (const, 0xd, 4) | inferred |
| 188 | 0x5d4a38 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 189 | 0x5d4a38 | (ram, 0xcc1ff8, 4) = phi((ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4) | inferred |
| 190 | 0x5d4a38 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 191 | 0x5d4a40 | (ram, 0x31ed10, 8)((register, 0x4000, 4), (register, 0x4008, 8), (unique, 0x100004a8, 8)) |  | (ram, 0x31ed10, 8), (register, 0x4000, 4), (register, 0x4008, 8), (... | inferred |
| 192 | 0x5d4a40 | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0x104, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0x104, 4) | inferred |
| 193 | 0x5d4a40 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x104, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x104, 4) | inferred |
| 194 | 0x5d4a40 | (unique, 0x100004a8, 8) = cast((register, 0x4010, 8)) | (unique, 0x100004a8, 8) | (register, 0x4010, 8) | inferred |
| 195 | 0x5d4a44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 196 | 0x5d4a44 | (ram, 0xcc1ff8, 4) = phi((ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4), (ram, 0... | inferred |
| 197 | 0x5d4a44 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 198 | 0x5d4a44 | (unique, 0x100001e1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001e1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 199 | 0x5d4a44 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001e1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e1, 8), (const, 0x18, 8) | inferred |
| 200 | 0x5d4a48 | (unique, 0x100001f1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001f1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 201 | 0x5d4a48 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001f1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001f1, 8), (const, 0x8, 8) | inferred |
| 202 | 0x5d4a4c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 203 | 0x5d4a50 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 204 | 0x5d4a54 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 205 | 0x5d4a54 | (unique, 0x3b500, 8) = phi((unique, 0x100003fd, 8), (unique, 0x10000405, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003fd, 8), (unique, 0x10000405, 8) | inferred |
| 206 | 0x5d4a54 | (unique, 0x100003fd, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003fd, 8) | (unique, 0x23700, 8) | inferred |
| 207 | 0x5d4a54 | (unique, 0x10000405, 8) = copy((unique, 0x100004b0, 8)) | (unique, 0x10000405, 8) | (unique, 0x100004b0, 8) | inferred |
| 208 | 0x5d4a54 | (unique, 0x100004b0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004b0, 8) | (unique, 0x23700, 8) | inferred |
| 209 | 0x5d4a58 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 210 | 0x5d4a58 | (unique, 0x10000209, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000209, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 211 | 0x5d4a58 | (unique, 0x100002d2, 8) = ptrsub((unique, 0x10000209, 8), (const, 0x0, 8)) | (unique, 0x100002d2, 8) | (unique, 0x10000209, 8), (const, 0x0, 8) | inferred |
| 212 | 0x5d4a58 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002d2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002d2, 8), (const, 0x8, 8) | inferred |
| 213 | 0x5d4a64 | (unique, 0x10000379, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000379, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 214 | 0x5d4a64 | (unique, 0x10000381, 8) = ptrsub((unique, 0x10000379, 8), (const, 0x0, 8)) | (unique, 0x10000381, 8) | (unique, 0x10000379, 8), (const, 0x0, 8) | inferred |
| 215 | 0x5d4a64 | (unique, 0x10000389, 8) = ptrsub((unique, 0x10000381, 8), (const, 0x0, 8)) | (unique, 0x10000389, 8) | (unique, 0x10000381, 8), (const, 0x0, 8) | inferred |
| 216 | 0x5d4a64 | (unique, 0x10000391, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000391, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 217 | 0x5d4a64 | (unique, 0x10000399, 8) = ptrsub((unique, 0x10000391, 8), (const, 0x0, 8)) | (unique, 0x10000399, 8) | (unique, 0x10000391, 8), (const, 0x0, 8) | inferred |
| 218 | 0x5d4a64 | (unique, 0x100003a1, 8) = ptrsub((unique, 0x10000399, 8), (const, 0x4, 8)) | (unique, 0x100003a1, 8) | (unique, 0x10000399, 8), (const, 0x4, 8) | inferred |
| 219 | 0x5d4a64 | (unique, 0x100003a9, 4) = *((const, 0x1b1, 4)) | (unique, 0x100003a9, 4) | (const, 0x1b1, 4), (unique, 0x10000389, 8) | exact |
| 220 | 0x5d4a64 | (unique, 0x100003ad, 4) = *((const, 0x1b1, 4)) | (unique, 0x100003ad, 4) | (const, 0x1b1, 4), (unique, 0x100003a1, 8) | exact |
| 221 | 0x5d4a70 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 222 | 0x5d4a70 | (unique, 0x100004b8, 8) = ptradd((register, 0x40c0, 8), (const, 0xfffffffffffffffa, 8), (const, 0x8, 8)) | (unique, 0x100004b8, 8) | (register, 0x40c0, 8), (const, 0xfffffffffffffffa, 8), (const, 0x8, 8) | inferred |
| 223 | 0x5d4a70 | (unique, 0xcb00, 8) = cast((unique, 0x100004b8, 8)) | (unique, 0xcb00, 8) | (unique, 0x100004b8, 8) | inferred |
| 224 | 0x5d4a74 | (unique, 0x24900, 1) = int_and((unique, 0x4d400, 1), (const, 0xe4, 1)) | (unique, 0x24900, 1) | (unique, 0x4d400, 1), (const, 0xe4, 1) | inferred |
| 225 | 0x5d4a78 | (unique, 0x5a100, 1) = int_or((unique, 0x24900, 1), (const, 0x11, 1)) | (unique, 0x5a100, 1) | (unique, 0x24900, 1), (const, 0x11, 1) | inferred |
| 226 | 0x5d4a7c | *((unique, 0xcb00, 8)) = (unique, 0x5a100, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x5a100, 1) | exact |
| 227 | 0x5d4a7c | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0x137, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0x137, 4) | inferred |
| 228 | 0x5d4a7c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x137, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x137, 4) | inferred |
| 229 | 0x5d4a7c | (unique, 0x100004c0, 8) = ptradd((register, 0x40c0, 8), (const, 0xfffffffffffffffa, 8), (const, 0x8, 8)) | (unique, 0x100004c0, 8) | (register, 0x40c0, 8), (const, 0xfffffffffffffffa, 8), (const, 0x8, 8) | inferred |
| 230 | 0x5d4a7c | (unique, 0xcb00, 8) = cast((unique, 0x100004c0, 8)) | (unique, 0xcb00, 8) | (unique, 0x100004c0, 8) | inferred |
| 231 | 0x5d4a88 | (unique, 0x100004d0, 8) = (unique, 0x100004c8, 8) + (const, 0xffffffffffffffd4, 8) | (unique, 0x100004d0, 8) | (unique, 0x100004c8, 8), (const, 0xffffffffffffffd4, 8) | exact |
| 232 | 0x5d4a88 | *((unique, 0x100003b9, 8)) = (unique, 0x100003a9, 4) |  | (const, 0x1b1, 4), (unique, 0x100003b9, 8), (unique, 0x100003a9, 4) | exact |
| 233 | 0x5d4a88 | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0x13f, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0x13f, 4) | inferred |
| 234 | 0x5d4a88 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13f, 4) | inferred |
| 235 | 0x5d4a88 | (unique, 0x100003b1, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100003b1, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 236 | 0x5d4a88 | (unique, 0x100003b9, 8) = ptrsub((unique, 0x100003b1, 8), (const, 0x0, 8)) | (unique, 0x100003b9, 8) | (unique, 0x100003b1, 8), (const, 0x0, 8) | inferred |
| 237 | 0x5d4a88 | (unique, 0x100003c1, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100003c1, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 238 | 0x5d4a88 | (unique, 0x100003c9, 8) = ptrsub((unique, 0x100003c1, 8), (const, 0x4, 8)) | (unique, 0x100003c9, 8) | (unique, 0x100003c1, 8), (const, 0x4, 8) | inferred |
| 239 | 0x5d4a88 | *((unique, 0x100003c9, 8)) = (unique, 0x100003ad, 4) |  | (const, 0x1b1, 4), (unique, 0x100003c9, 8), (unique, 0x100003ad, 4) | exact |
| 240 | 0x5d4a88 | (unique, 0x100004c8, 8) = cast((register, 0x40c0, 8)) | (unique, 0x100004c8, 8) | (register, 0x40c0, 8) | inferred |
| 241 | 0x5d4a88 | (unique, 0xcb00, 8) = cast((unique, 0x100004d0, 8)) | (unique, 0xcb00, 8) | (unique, 0x100004d0, 8) | inferred |
| 242 | 0x5d4a90 | (unique, 0x100004e0, 8) = (unique, 0x100004d8, 8) + (const, 0xfffffffffffffff4, 8) | (unique, 0x100004e0, 8) | (unique, 0x100004d8, 8), (const, 0xfffffffffffffff4, 8) | exact |
| 243 | 0x5d4a90 | *((unique, 0xcb00, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x3f800000, 4) | exact |
| 244 | 0x5d4a90 | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0x145, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0x145, 4) | inferred |
| 245 | 0x5d4a90 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x145, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x145, 4) | inferred |
| 246 | 0x5d4a90 | (unique, 0x100004d8, 8) = cast((register, 0x40c0, 8)) | (unique, 0x100004d8, 8) | (register, 0x40c0, 8) | inferred |
| 247 | 0x5d4a90 | (unique, 0xcb00, 8) = cast((unique, 0x100004e0, 8)) | (unique, 0xcb00, 8) | (unique, 0x100004e0, 8) | inferred |
| 248 | 0x5d4a94 | (unique, 0x100004f0, 8) = (unique, 0x100004e8, 8) + (const, 0xffffffffffffffdc, 8) | (unique, 0x100004f0, 8) | (unique, 0x100004e8, 8), (const, 0xffffffffffffffdc, 8) | exact |
| 249 | 0x5d4a94 | *((unique, 0xcb00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x48f00, 4) | exact |
| 250 | 0x5d4a94 | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0x148, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0x148, 4) | inferred |
| 251 | 0x5d4a94 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x148, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x148, 4) | inferred |
| 252 | 0x5d4a94 | (unique, 0x100004e8, 8) = cast((register, 0x40c0, 8)) | (unique, 0x100004e8, 8) | (register, 0x40c0, 8) | inferred |
| 253 | 0x5d4a94 | (unique, 0xcb00, 8) = cast((unique, 0x100004f0, 8)) | (unique, 0xcb00, 8) | (unique, 0x100004f0, 8) | inferred |
| 254 | 0x5d4a98 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 255 | 0x5d4a98 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x5a, 8) | inferred |
| 256 | 0x5d4a9c | (unique, 0x24300, 1) = int_and((unique, 0x100004f8, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100004f8, 1), (const, 0x7, 1) | inferred |
| 257 | 0x5d4a9c | (unique, 0x100004f8, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100004f8, 1) | (unique, 0x4a100, 1) | inferred |
| 258 | 0x5d4aa0 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 259 | 0x5d4aa4 | if ((register, 0x108, 1)) goto (ram, 0x5d4acc, 1) |  | (ram, 0x5d4acc, 1), (register, 0x108, 1) | inferred |
| 260 | 0x5d4aac | (register, 0x4000, 1) = (ram, 0x328750, 8)((unique, 0x100004f9, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (unique, 0x100004f9, 8) | inferred |
| 261 | 0x5d4aac | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0x15c, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0x15c, 4) | inferred |
| 262 | 0x5d4aac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x15c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x15c, 4) | inferred |
| 263 | 0x5d4aac | (unique, 0x100004f9, 8) = cast((register, 0x4008, 8)) | (unique, 0x100004f9, 8) | (register, 0x4008, 8) | inferred |
| 264 | 0x5d4ab0 | if ((register, 0x4000, 1)) goto (ram, 0x5d4ac8, 1) |  | (ram, 0x5d4ac8, 1), (register, 0x4000, 1) | inferred |
| 265 | 0x5d4ac0 | (unique, 0x22f00, 4) = (ram, 0xcdc558, 4) + (const, 0x91d, 4) | (unique, 0x22f00, 4) | (ram, 0xcdc558, 4), (const, 0x91d, 4) | exact |
| 266 | 0x5d4ac4 | branch((ram, 0x5d4b48, 1)) |  | (ram, 0x5d4b48, 1) | inferred |
| 267 | 0x5d4ac8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 268 | 0x5d4ac8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x5a, 8) | inferred |
| 269 | 0x5d4acc | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 270 | 0x5d4acc | (ram, 0xcc1ff8, 4) = phi((ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4) | inferred |
| 271 | 0x5d4acc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 272 | 0x5d4acc | (unique, 0x100003d1, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100003d1, 4) | (ram, 0xcdc558, 4) | inferred |
| 273 | 0x5d4ad4 | (unique, 0x24300, 1) = int_and((unique, 0x10000501, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000501, 1), (const, 0x7, 1) | inferred |
| 274 | 0x5d4ad4 | (unique, 0x10000501, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000501, 1) | (unique, 0x4a100, 1) | inferred |
| 275 | 0x5d4ad8 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 276 | 0x5d4ae0 | if ((register, 0x108, 1)) goto (ram, 0x5d4b18, 1) |  | (ram, 0x5d4b18, 1), (register, 0x108, 1) | inferred |
| 277 | 0x5d4ae4 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 278 | 0x5d4ae4 | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0x233, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0x233, 4) | inferred |
| 279 | 0x5d4ae4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x233, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x233, 4) | inferred |
| 280 | 0x5d4af8 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 281 | 0x5d4afc | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 282 | 0x5d4b00 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 283 | 0x5d4b04 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 284 | 0x5d4b08 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 285 | 0x5d4b0c | (unique, 0x23d00, 4) = (unique, 0x100003d1, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (unique, 0x100003d1, 4), (register, 0x4040, 4) | exact |
| 286 | 0x5d4b10 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0xbb8, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0xbb8, 4) | exact |
| 287 | 0x5d4b14 | branch((ram, 0x5d4b48, 1)) |  | (ram, 0x5d4b48, 1) | inferred |
| 288 | 0x5d4b18 | (unique, 0x23d00, 4) = (ram, 0xcdc558, 4) + (register, 0x4020, 4) | (unique, 0x23d00, 4) | (ram, 0xcdc558, 4), (register, 0x4020, 4) | exact |
| 289 | 0x5d4b1c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 290 | 0x5d4b1c | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0x26c, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0x26c, 4) | inferred |
| 291 | 0x5d4b1c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x26c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x26c, 4) | inferred |
| 292 | 0x5d4b30 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 293 | 0x5d4b34 | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 294 | 0x5d4b38 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 295 | 0x5d4b3c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 296 | 0x5d4b40 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 297 | 0x5d4b44 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4040, 4) | exact |
| 298 | 0x5d4b48 | (register, 0x4040, 4) = phi((unique, 0x22f00, 4), (unique, 0x22f00, 4), (unique, 0x23d00, 4)) | (register, 0x4040, 4) | (unique, 0x22f00, 4), (unique, 0x22f00, 4), (unique, 0x23d00, 4) | inferred |
| 299 | 0x5d4b48 | (ram, 0xcc1ff8, 4) = phi((ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4) | inferred |
| 300 | 0x5d4b48 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 301 | 0x5d4b4c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 302 | 0x5d4b4c | (unique, 0x10000502, 8) = ptradd((register, 0x40c0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8)) | (unique, 0x10000502, 8) | (register, 0x40c0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8) | inferred |
| 303 | 0x5d4b4c | (register, 0x40b8, 8) = cast((unique, 0x10000502, 8)) | (register, 0x40b8, 8) | (unique, 0x10000502, 8) | inferred |
| 304 | 0x5d4b50 | *((unique, 0x1000050a, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0x1000050a, 8), (register, 0x4040, 4) | exact |
| 305 | 0x5d4b50 | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0x174, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0x174, 4) | inferred |
| 306 | 0x5d4b50 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x174, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x174, 4) | inferred |
| 307 | 0x5d4b50 | (unique, 0xc000, 8) = ptradd((register, 0x40c0, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40c0, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8) | inferred |
| 308 | 0x5d4b50 | (unique, 0x1000050a, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000050a, 8) | (unique, 0xc000, 8) | inferred |
| 309 | 0x5d4b54 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 310 | 0x5d4b54 | if ((unique, 0x31600, 1)) goto (ram, 0x5d4b60, 1) |  | (ram, 0x5d4b60, 1), (unique, 0x31600, 1) | inferred |
| 311 | 0x5d4b5c | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x40b8, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40b8, 8) | inferred |
| 312 | 0x5d4b5c | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0x179, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0x179, 4) | inferred |
| 313 | 0x5d4b5c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x179, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x179, 4) | inferred |
| 314 | 0x5d4b60 | (ram, 0xcc1ff8, 4) = phi((ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4) | inferred |
| 315 | 0x5d4b60 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 316 | 0x5d4b68 | *((unique, 0xcb00, 8)) = (unique, 0x10000512, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x10000512, 8) | exact |
| 317 | 0x5d4b68 | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0x17e, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0x17e, 4) | inferred |
| 318 | 0x5d4b68 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x17e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x17e, 4) | inferred |
| 319 | 0x5d4b68 | (unique, 0xcb00, 8) = ptradd((register, 0x40c0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x40c0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8) | inferred |
| 320 | 0x5d4b68 | (unique, 0x10000512, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000512, 8) | (register, 0x4008, 8) | inferred |
| 321 | 0x5d4b6c | (ram, 0x325aa0, 8)((register, 0x4008, 8), (register, 0x40b8, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4008, 8), (register, 0x40b8, 8) | inferred |
| 322 | 0x5d4b6c | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0x180, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0x180, 4) | inferred |
| 323 | 0x5d4b6c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x180, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x180, 4) | inferred |
| 324 | 0x5d4b74 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 325 | 0x5d4b74 | (unique, 0x1000051a, 8) = ptradd((register, 0x40c0, 8), (const, 0xfffffffffffffffd, 8), (const, 0x8, 8)) | (unique, 0x1000051a, 8) | (register, 0x40c0, 8), (const, 0xfffffffffffffffd, 8), (const, 0x8, 8) | inferred |
| 326 | 0x5d4b74 | (register, 0x40b0, 8) = cast((unique, 0x1000051a, 8)) | (register, 0x40b0, 8) | (unique, 0x1000051a, 8) | inferred |
| 327 | 0x5d4b78 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 328 | 0x5d4b78 | if ((unique, 0x31600, 1)) goto (ram, 0x5d4b84, 1) |  | (ram, 0x5d4b84, 1), (unique, 0x31600, 1) | inferred |
| 329 | 0x5d4b80 | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x40b0, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40b0, 8) | inferred |
| 330 | 0x5d4b80 | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0x188, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0x188, 4) | inferred |
| 331 | 0x5d4b80 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x188, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x188, 4) | inferred |
| 332 | 0x5d4b84 | *((register, 0x40b0, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x4010, 8) | exact |
| 333 | 0x5d4b84 | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0x18a, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0x18a, 4) | inferred |
| 334 | 0x5d4b84 | (ram, 0xcc1ff8, 4) = phi((ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4) | inferred |
| 335 | 0x5d4b84 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x18a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x18a, 4) | inferred |
| 336 | 0x5d4b84 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 337 | 0x5d4b88 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 338 | 0x5d4b88 | if ((unique, 0x31600, 1)) goto (ram, 0x5d4b98, 1) |  | (ram, 0x5d4b98, 1), (unique, 0x31600, 1) | inferred |
| 339 | 0x5d4b94 | (ram, 0x325aa0, 8)((register, 0x4010, 8), (register, 0x40b0, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4010, 8), (register, 0x40b0, 8) | inferred |
| 340 | 0x5d4b94 | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0x190, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0x190, 4) | inferred |
| 341 | 0x5d4b94 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x190, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x190, 4) | inferred |
| 342 | 0x5d4b98 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 343 | 0x5d4b98 | (ram, 0xcc1ff8, 4) = phi((ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4) | inferred |
| 344 | 0x5d4b98 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 345 | 0x5d4b98 | (unique, 0x10000522, 8) = ptradd((register, 0x40c0, 8), (const, 0xfffffffffffffffa, 8), (const, 0x8, 8)) | (unique, 0x10000522, 8) | (register, 0x40c0, 8), (const, 0xfffffffffffffffa, 8), (const, 0x8, 8) | inferred |
| 346 | 0x5d4b98 | (unique, 0xcb00, 8) = cast((unique, 0x10000522, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000522, 8) | inferred |
| 347 | 0x5d4ba4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 348 | 0x5d4ba8 | (unique, 0x59b00, 1) = int_or((unique, 0x4d400, 1), (const, 0x4, 1)) | (unique, 0x59b00, 1) | (unique, 0x4d400, 1), (const, 0x4, 1) | inferred |
| 349 | 0x5d4bac | *((unique, 0xcb00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x59b00, 1) | exact |
| 350 | 0x5d4bac | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0x19d, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0x19d, 4) | inferred |
| 351 | 0x5d4bac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x19d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x19d, 4) | inferred |
| 352 | 0x5d4bac | (unique, 0x1000052a, 8) = ptradd((register, 0x40c0, 8), (const, 0xfffffffffffffffa, 8), (const, 0x8, 8)) | (unique, 0x1000052a, 8) | (register, 0x40c0, 8), (const, 0xfffffffffffffffa, 8), (const, 0x8, 8) | inferred |
| 353 | 0x5d4bac | (unique, 0xcb00, 8) = cast((unique, 0x1000052a, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000052a, 8) | inferred |
| 354 | 0x5d4bb4 | (unique, 0x7c200, 4) = int_sext((register, 0x4028, 1)) | (unique, 0x7c200, 4) | (register, 0x4028, 1) | inferred |
| 355 | 0x5d4bb8 | (unique, 0x1000053a, 8) = (unique, 0x10000532, 8) + (const, 0xffffffffffffffd4, 8) | (unique, 0x1000053a, 8) | (unique, 0x10000532, 8), (const, 0xffffffffffffffd4, 8) | exact |
| 356 | 0x5d4bb8 | (unique, 0x10000532, 8) = cast((register, 0x40c0, 8)) | (unique, 0x10000532, 8) | (register, 0x40c0, 8) | inferred |
| 357 | 0x5d4bb8 | (register, 0x4098, 8) = cast((unique, 0x1000053a, 8)) | (register, 0x4098, 8) | (unique, 0x1000053a, 8) | inferred |
| 358 | 0x5d4bc0 | (unique, 0x4100, 1) = int_slessequal((ram, 0xcc1ff8, 4), (unique, 0x7c200, 4)) | (unique, 0x4100, 1) | (ram, 0xcc1ff8, 4), (unique, 0x7c200, 4) | inferred |
| 359 | 0x5d4bc0 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 360 | 0x5d4bc0 | (unique, 0x3b200, 4) = phi((unique, 0x100003d5, 4), (unique, 0x100003d9, 4)) | (unique, 0x3b200, 4) | (unique, 0x100003d5, 4), (unique, 0x100003d9, 4) | inferred |
| 361 | 0x5d4bc0 | (unique, 0x100003d5, 4) = copy((unique, 0x7c200, 4)) | (unique, 0x100003d5, 4) | (unique, 0x7c200, 4) | inferred |
| 362 | 0x5d4bc0 | (unique, 0x100003d9, 4) = copy((ram, 0xcc1ff8, 4)) | (unique, 0x100003d9, 4) | (ram, 0xcc1ff8, 4) | inferred |
| 363 | 0x5d4bc4 | *((unique, 0x10000542, 8)) = (unique, 0x74e00, 1) |  | (const, 0x1b1, 4), (unique, 0x10000542, 8), (unique, 0x74e00, 1) | exact |
| 364 | 0x5d4bc4 | (unique, 0x74e00, 1) = subpiece((unique, 0x3b200, 4), (const, 0x0, 4)) | (unique, 0x74e00, 1) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 365 | 0x5d4bc4 | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0x1b7, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0x1b7, 4) | inferred |
| 366 | 0x5d4bc4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b7, 4) | inferred |
| 367 | 0x5d4bc4 | (unique, 0xcb00, 8) = ptradd((register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 368 | 0x5d4bc4 | (unique, 0x10000542, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000542, 8) | (unique, 0xcb00, 8) | inferred |
| 369 | 0x5d4bc8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 370 | 0x5d4bc8 | if ((unique, 0x31600, 1)) goto (ram, 0x5d4bd4, 1) |  | (ram, 0x5d4bd4, 1), (unique, 0x31600, 1) | inferred |
| 371 | 0x5d4bcc | (ram, 0x31c9c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31c9c0, 8), (register, 0x4000, 8) | inferred |
| 372 | 0x5d4bcc | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0x1bb, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0x1bb, 4) | inferred |
| 373 | 0x5d4bcc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1bb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1bb, 4) | inferred |
| 374 | 0x5d4bd0 | *((register, 0x40c0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40c0, 8), (const, 0x0, 8) | exact |
| 375 | 0x5d4bd0 | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0x1be, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0x1be, 4) | inferred |
| 376 | 0x5d4bd0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1be, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1be, 4) | inferred |
| 377 | 0x5d4bd4 | (unique, 0x10000552, 8) = (unique, 0x1000054a, 8) + (const, 0xfffffffffffffff4, 8) | (unique, 0x10000552, 8) | (unique, 0x1000054a, 8), (const, 0xfffffffffffffff4, 8) | exact |
| 378 | 0x5d4bd4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 379 | 0x5d4bd4 | (ram, 0xcc1ff8, 4) = phi((ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4) | inferred |
| 380 | 0x5d4bd4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 381 | 0x5d4bd4 | (unique, 0x1000054a, 8) = cast((register, 0x40c0, 8)) | (unique, 0x1000054a, 8) | (register, 0x40c0, 8) | inferred |
| 382 | 0x5d4bd4 | (unique, 0xcb00, 8) = cast((unique, 0x10000552, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000552, 8) | inferred |
| 383 | 0x5d4bec | (unique, 0x23700, 8) = copy((const, 0x8447c9, 8)) | (unique, 0x23700, 8) | (const, 0x8447c9, 8) | inferred |
| 384 | 0x5d4bf0 | (unique, 0x23700, 8) = copy((const, 0x8447c0, 8)) | (unique, 0x23700, 8) | (const, 0x8447c0, 8) | inferred |
| 385 | 0x5d4c00 | (unique, 0x23700, 8) = copy((const, 0x846c00, 8)) | (unique, 0x23700, 8) | (const, 0x846c00, 8) | inferred |
| 386 | 0x5d4c04 | (unique, 0x4400, 1) = float_less((const, 0x40000000, 4), (register, 0x5000, 4)) | (unique, 0x4400, 1) | (const, 0x40000000, 4), (register, 0x5000, 4) | inferred |
| 387 | 0x5d4c04 | if ((unique, 0x4400, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4400, 1) | inferred |
| 388 | 0x5d4c04 | (unique, 0x3b500, 8) = phi((unique, 0x100003ed, 8), (unique, 0x100003f5, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003ed, 8), (unique, 0x100003f5, 8) | inferred |
| 389 | 0x5d4c04 | (unique, 0x100003ed, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003ed, 8) | (unique, 0x23700, 8) | inferred |
| 390 | 0x5d4c04 | (unique, 0x100003f5, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003f5, 8) | (unique, 0x23700, 8) | inferred |
| 391 | 0x5d4c0c | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 392 | 0x5d4c0c | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 393 | 0x5d4c0c | (unique, 0x3b500, 8) = phi((unique, 0x100003dd, 8), (unique, 0x100003e5, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003dd, 8), (unique, 0x100003e5, 8) | inferred |
| 394 | 0x5d4c0c | (unique, 0x100003dd, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100003dd, 8) | (unique, 0x3b500, 8) | inferred |
| 395 | 0x5d4c0c | (unique, 0x100003e5, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003e5, 8) | (unique, 0x23700, 8) | inferred |
| 396 | 0x5d4c1c | (register, 0x4000, 8) = (ram, 0x32fdb0, 8)((unique, 0x100000f1, 8), (unique, 0x3b500, 8), (register, 0x4098, 8), (const, 0x0, 8), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x32fdb0, 8), (unique, 0x100000f1, 8), (unique, 0x3b500, 8), ... | inferred |
| 397 | 0x5d4c1c | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0x213, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0x213, 4) | inferred |
| 398 | 0x5d4c1c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x213, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x213, 4) | inferred |
| 399 | 0x5d4c1c | (unique, 0x100000f1, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x100000f1, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 400 | 0x5d4c20 | *((register, 0x40c0, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x40c0, 8), (register, 0x4000, 8) | exact |
| 401 | 0x5d4c20 | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0x215, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0x215, 4) | inferred |
| 402 | 0x5d4c20 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x215, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x215, 4) | inferred |
| 403 | 0x5d4c24 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 404 | 0x5d4c24 | if ((unique, 0x31600, 1)) goto (ram, 0x5d49f8, 1) |  | (ram, 0x5d49f8, 1), (unique, 0x31600, 1) | inferred |
| 405 | 0x5d4c28 | (ram, 0x31b460, 8)((register, 0x4000, 8)) |  | (ram, 0x31b460, 8), (register, 0x4000, 8) | inferred |
| 406 | 0x5d4c28 | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0x219, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0x219, 4) | inferred |
| 407 | 0x5d4c28 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x219, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x219, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 59 | **Edges:** 80

```mermaid
flowchart TD
    BB0["Block 0\n0x5d48e0\n0x5d491c"]
    BB1["Block 1\n0x5d4948\n0x5d494c"]
    BB2["Block 2\n0x5d49f4\n0x5d4a14"]
    BB3["Block 3\n0x5d4950\n0x5d4954"]
    BB4["Block 4\n0x5d4958\n0x5d4964"]
    BB5["Block 5\n0x5d49f4\n0x5d4a14"]
    BB6["Block 6\n0x5d4920\n0x5d4924"]
    BB7["Block 7\n0x5d4974\n0x5d497c"]
    BB8["Block 8\n0x5d49f4\n0x5d4a14"]
    BB9["Block 9\n0x5d4928\n0x5d492c"]
    BB10["Block 10\n0x5d4930\n0x5d4934"]
    BB11["Block 11\n0x5d49f4\n0x5d4a14"]
    BB12["Block 12\n0x5d4938\n0x5d4940"]
    BB13["Block 13\n0x5d49f4\n0x5d4a14"]
    BB14["Block 14\n0x5d4968\n0x5d496c"]
    BB15["Block 15\n0x5d49f4\n0x5d4a14"]
    BB16["Block 16\n0x5d4980\n0x5d4984"]
    BB17["Block 17\n0x5d4988\n0x5d4990"]
    BB18["Block 18\n0x5d49a8\n0x5d49ac"]
    BB19["Block 19\n0x5d49b0\n0x5d49bc"]
    BB20["Block 20\n0x5d4a18\n0x5d4a1c"]
    BB21["Block 21\n0x5d4a20\n0x5d4a24"]
    BB22["Block 22\n0x5d49c0\n0x5d49c4"]
    BB23["Block 23\n0x5d4a28\n0x5d4a30"]
    BB24["Block 24\n0x5d49c8\n0x5d49cc"]
    BB25["Block 25\n0x5d49d0\n0x5d49dc"]
    BB26["Block 26\n0x5d49e0\n0x5d49e8"]
    BB27["Block 27\n0x5d4a34\n0x5d4a34"]
    BB28["Block 28\n0x5d49ec\n0x5d49f0"]
    BB29["Block 29\n0x5d4a38\n0x5d4a40"]
    BB30["Block 30\n0x5d4a44\n0x5d4a54"]
    BB31["Block 31\n0x5d4a54\n0x5d4a54"]
    BB32["Block 32\n0x5d4a54\n0x5d4aa4"]
    BB33["Block 33\n0x5d4aa8\n0x5d4ab0"]
    BB34["Block 34\n0x5d4ab4\n0x5d4ac4"]
    BB35["Block 35\n0x5d4ac8\n0x5d4ac8"]
    BB36["Block 36\n0x5d4acc\n0x5d4ae0"]
    BB37["Block 37\n0x5d4b18\n0x5d4b44"]
    BB38["Block 38\n0x5d4ae4\n0x5d4b14"]
    BB39["Block 39\n0x5d4b48\n0x5d4b54"]
    BB40["Block 40\n0x5d4b58\n0x5d4b5c"]
    BB41["Block 41\n0x5d4b60\n0x5d4b78"]
    BB42["Block 42\n0x5d4b7c\n0x5d4b80"]
    BB43["Block 43\n0x5d4b84\n0x5d4b88"]
    BB44["Block 44\n0x5d4b8c\n0x5d4b94"]
    BB45["Block 45\n0x5d4b98\n0x5d4bc0"]
    BB46["Block 46\n0x5d4bc0\n0x5d4bc0"]
    BB47["Block 47\n0x5d4bc0\n0x5d4bc8"]
    BB48["Block 48\n0x5d4bcc\n0x5d4bd0"]
    BB49["Block 49\n0x5d4bd4\n0x5d4c04"]
    BB50["Block 50\n0x5d4c04\n0x5d4c04"]
    BB51["Block 51\n0x5d4c04\n0x5d4c0c"]
    BB52["Block 52\n0x5d4c0c\n0x5d4c0c"]
    BB53["Block 53\n0x5d4c0c\n0x5d4c24"]
    BB54["Block 54\n0x5d49f8\n0x5d4a14"]
    BB55["Block 55\n0x5d49f8\n0x5d4c2c"]
    BB56["Block 56\n0x5d49f4\n0x5d4a14"]
    BB57["Block 57\n0x5d4994\n0x5d49a0"]
    BB58["Block 58\n0x5d49f4\n0x5d4a14"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB58
    BB3 -->|"branch false"| BB14
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB58
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB16
    BB7 -->|"branch true"| BB58
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB58
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB58
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB58
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB57
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB58
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB30
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB29
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB30
    BB24 -->|"branch false"| BB30
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB30
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB39
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"fallthrough"| BB39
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
    BB45 -->|"branch true"| BB47
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB51
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB53
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB55
    BB57 -->|"branch false"| BB17
    BB57 -->|"branch true"| BB58
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d48e0 | 0x5d491c | 0 | 2 |
| 1 | 0x5d4948 | 0x5d494c | 1 | 2 |
| 2 | 0x5d49f4 | 0x5d4a14 | 1 | 0 |
| 3 | 0x5d4950 | 0x5d4954 | 1 | 2 |
| 4 | 0x5d4958 | 0x5d4964 | 1 | 2 |
| 5 | 0x5d49f4 | 0x5d4a14 | 1 | 0 |
| 6 | 0x5d4920 | 0x5d4924 | 1 | 2 |
| 7 | 0x5d4974 | 0x5d497c | 1 | 2 |
| 8 | 0x5d49f4 | 0x5d4a14 | 1 | 0 |
| 9 | 0x5d4928 | 0x5d492c | 1 | 2 |
| 10 | 0x5d4930 | 0x5d4934 | 1 | 2 |
| 11 | 0x5d49f4 | 0x5d4a14 | 1 | 0 |
| 12 | 0x5d4938 | 0x5d4940 | 1 | 2 |
| 13 | 0x5d49f4 | 0x5d4a14 | 1 | 0 |
| 14 | 0x5d4968 | 0x5d496c | 3 | 2 |
| 15 | 0x5d49f4 | 0x5d4a14 | 1 | 0 |
| 16 | 0x5d4980 | 0x5d4984 | 3 | 1 |
| 17 | 0x5d4988 | 0x5d4990 | 2 | 2 |
| 18 | 0x5d49a8 | 0x5d49ac | 1 | 2 |
| 19 | 0x5d49b0 | 0x5d49bc | 1 | 2 |
| 20 | 0x5d4a18 | 0x5d4a1c | 1 | 2 |
| 21 | 0x5d4a20 | 0x5d4a24 | 1 | 1 |
| 22 | 0x5d49c0 | 0x5d49c4 | 1 | 2 |
| 23 | 0x5d4a28 | 0x5d4a30 | 1 | 1 |
| 24 | 0x5d49c8 | 0x5d49cc | 1 | 2 |
| 25 | 0x5d49d0 | 0x5d49dc | 1 | 2 |
| 26 | 0x5d49e0 | 0x5d49e8 | 1 | 2 |
| 27 | 0x5d4a34 | 0x5d4a34 | 1 | 1 |
| 28 | 0x5d49ec | 0x5d49f0 | 1 | 1 |
| 29 | 0x5d4a38 | 0x5d4a40 | 3 | 1 |
| 30 | 0x5d4a44 | 0x5d4a54 | 5 | 2 |
| 31 | 0x5d4a54 | 0x5d4a54 | 1 | 1 |
| 32 | 0x5d4a54 | 0x5d4aa4 | 2 | 2 |
| 33 | 0x5d4aa8 | 0x5d4ab0 | 1 | 2 |
| 34 | 0x5d4ab4 | 0x5d4ac4 | 1 | 1 |
| 35 | 0x5d4ac8 | 0x5d4ac8 | 1 | 1 |
| 36 | 0x5d4acc | 0x5d4ae0 | 2 | 2 |
| 37 | 0x5d4b18 | 0x5d4b44 | 1 | 1 |
| 38 | 0x5d4ae4 | 0x5d4b14 | 1 | 1 |
| 39 | 0x5d4b48 | 0x5d4b54 | 3 | 2 |
| 40 | 0x5d4b58 | 0x5d4b5c | 1 | 1 |
| 41 | 0x5d4b60 | 0x5d4b78 | 2 | 2 |
| 42 | 0x5d4b7c | 0x5d4b80 | 1 | 1 |
| 43 | 0x5d4b84 | 0x5d4b88 | 2 | 2 |
| 44 | 0x5d4b8c | 0x5d4b94 | 1 | 1 |
| 45 | 0x5d4b98 | 0x5d4bc0 | 2 | 2 |
| 46 | 0x5d4bc0 | 0x5d4bc0 | 1 | 1 |
| 47 | 0x5d4bc0 | 0x5d4bc8 | 2 | 2 |
| 48 | 0x5d4bcc | 0x5d4bd0 | 1 | 1 |
| 49 | 0x5d4bd4 | 0x5d4c04 | 2 | 2 |
| 50 | 0x5d4c04 | 0x5d4c04 | 1 | 1 |
| 51 | 0x5d4c04 | 0x5d4c0c | 2 | 2 |
| 52 | 0x5d4c0c | 0x5d4c0c | 1 | 1 |
| 53 | 0x5d4c0c | 0x5d4c24 | 2 | 2 |
| 54 | 0x5d49f8 | 0x5d4a14 | 1 | 0 |
| 55 | 0x5d49f8 | 0x5d4c2c | 1 | 0 |
| 56 | 0x5d49f4 | 0x5d4a14 | 1 | 0 |
| 57 | 0x5d4994 | 0x5d49a0 | 1 | 2 |
| 58 | 0x5d49f4 | 0x5d4a14 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 47 | **Edges:** 73

```mermaid
flowchart TD
    BB0["Block 0\n0x5d48e0\n0x5d491f"]
    BB1["Block 1\n0x5d4920\n0x5d4927"]
    BB2["Block 2\n0x5d4928\n0x5d492f"]
    BB3["Block 3\n0x5d4930\n0x5d4937"]
    BB4["Block 4\n0x5d4938\n0x5d4943"]
    BB5["Block 5\n0x5d4944\n0x5d4947"]
    BB6["Block 6\n0x5d4948\n0x5d494f"]
    BB7["Block 7\n0x5d4950\n0x5d4957"]
    BB8["Block 8\n0x5d4958\n0x5d4967"]
    BB9["Block 9\n0x5d4968\n0x5d496f"]
    BB10["Block 10\n0x5d4970\n0x5d4973"]
    BB11["Block 11\n0x5d4974\n0x5d497f"]
    BB12["Block 12\n0x5d4980\n0x5d4987"]
    BB13["Block 13\n0x5d4988\n0x5d4993"]
    BB14["Block 14\n0x5d4994\n0x5d49a3"]
    BB15["Block 15\n0x5d49a4\n0x5d49a7"]
    BB16["Block 16\n0x5d49a8\n0x5d49af"]
    BB17["Block 17\n0x5d49b0\n0x5d49bf"]
    BB18["Block 18\n0x5d49c0\n0x5d49c7"]
    BB19["Block 19\n0x5d49c8\n0x5d49cf"]
    BB20["Block 20\n0x5d49d0\n0x5d49df"]
    BB21["Block 21\n0x5d49e0\n0x5d49eb"]
    BB22["Block 22\n0x5d49ec\n0x5d49f3"]
    BB23["Block 23\n0x5d49f4\n0x5d49f7"]
    BB24["Block 24\n0x5d49f8\n0x5d4a17"]
    BB25["Block 25\n0x5d4a18\n0x5d4a1f"]
    BB26["Block 26\n0x5d4a20\n0x5d4a27"]
    BB27["Block 27\n0x5d4a28\n0x5d4a33"]
    BB28["Block 28\n0x5d4a34\n0x5d4a37"]
    BB29["Block 29\n0x5d4a38\n0x5d4a43"]
    BB30["Block 30\n0x5d4a44\n0x5d4aa7"]
    BB31["Block 31\n0x5d4aa8\n0x5d4ab3"]
    BB32["Block 32\n0x5d4ab4\n0x5d4ac7"]
    BB33["Block 33\n0x5d4ac8\n0x5d4acb"]
    BB34["Block 34\n0x5d4acc\n0x5d4ae3"]
    BB35["Block 35\n0x5d4ae4\n0x5d4b17"]
    BB36["Block 36\n0x5d4b18\n0x5d4b47"]
    BB37["Block 37\n0x5d4b48\n0x5d4b57"]
    BB38["Block 38\n0x5d4b58\n0x5d4b5f"]
    BB39["Block 39\n0x5d4b60\n0x5d4b7b"]
    BB40["Block 40\n0x5d4b7c\n0x5d4b83"]
    BB41["Block 41\n0x5d4b84\n0x5d4b8b"]
    BB42["Block 42\n0x5d4b8c\n0x5d4b97"]
    BB43["Block 43\n0x5d4b98\n0x5d4bcb"]
    BB44["Block 44\n0x5d4bcc\n0x5d4bd3"]
    BB45["Block 45\n0x5d4bd4\n0x5d4c27"]
    BB46["Block 46\n0x5d4c28\n0x5d4c2f"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB23
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB23
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB9
    BB6 -->|"CONDITIONAL JUMP"| BB23
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB23
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB23
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"CONDITIONAL JUMP"| BB23
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB13
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB23
    BB16 -->|"CONDITIONAL JUMP"| BB23
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB25
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB27
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB30
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB30
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB28
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB29
    BB23 -->|"FALL THROUGH"| BB24
    BB25 -->|"CONDITIONAL JUMP"| BB30
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB29
    BB27 -->|"UNCONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB34
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB37
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB37
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB24
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB24
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d48e0 | 0x5d491f | 16 |
| 1 | 0x5d4920 | 0x5d4927 | 2 |
| 2 | 0x5d4928 | 0x5d492f | 2 |
| 3 | 0x5d4930 | 0x5d4937 | 2 |
| 4 | 0x5d4938 | 0x5d4943 | 3 |
| 5 | 0x5d4944 | 0x5d4947 | 1 |
| 6 | 0x5d4948 | 0x5d494f | 2 |
| 7 | 0x5d4950 | 0x5d4957 | 2 |
| 8 | 0x5d4958 | 0x5d4967 | 4 |
| 9 | 0x5d4968 | 0x5d496f | 2 |
| 10 | 0x5d4970 | 0x5d4973 | 1 |
| 11 | 0x5d4974 | 0x5d497f | 3 |
| 12 | 0x5d4980 | 0x5d4987 | 2 |
| 13 | 0x5d4988 | 0x5d4993 | 3 |
| 14 | 0x5d4994 | 0x5d49a3 | 4 |
| 15 | 0x5d49a4 | 0x5d49a7 | 1 |
| 16 | 0x5d49a8 | 0x5d49af | 2 |
| 17 | 0x5d49b0 | 0x5d49bf | 4 |
| 18 | 0x5d49c0 | 0x5d49c7 | 2 |
| 19 | 0x5d49c8 | 0x5d49cf | 2 |
| 20 | 0x5d49d0 | 0x5d49df | 4 |
| 21 | 0x5d49e0 | 0x5d49eb | 3 |
| 22 | 0x5d49ec | 0x5d49f3 | 2 |
| 23 | 0x5d49f4 | 0x5d49f7 | 1 |
| 24 | 0x5d49f8 | 0x5d4a17 | 8 |
| 25 | 0x5d4a18 | 0x5d4a1f | 2 |
| 26 | 0x5d4a20 | 0x5d4a27 | 2 |
| 27 | 0x5d4a28 | 0x5d4a33 | 3 |
| 28 | 0x5d4a34 | 0x5d4a37 | 1 |
| 29 | 0x5d4a38 | 0x5d4a43 | 3 |
| 30 | 0x5d4a44 | 0x5d4aa7 | 25 |
| 31 | 0x5d4aa8 | 0x5d4ab3 | 3 |
| 32 | 0x5d4ab4 | 0x5d4ac7 | 5 |
| 33 | 0x5d4ac8 | 0x5d4acb | 1 |
| 34 | 0x5d4acc | 0x5d4ae3 | 6 |
| 35 | 0x5d4ae4 | 0x5d4b17 | 13 |
| 36 | 0x5d4b18 | 0x5d4b47 | 12 |
| 37 | 0x5d4b48 | 0x5d4b57 | 4 |
| 38 | 0x5d4b58 | 0x5d4b5f | 2 |
| 39 | 0x5d4b60 | 0x5d4b7b | 7 |
| 40 | 0x5d4b7c | 0x5d4b83 | 2 |
| 41 | 0x5d4b84 | 0x5d4b8b | 2 |
| 42 | 0x5d4b8c | 0x5d4b97 | 3 |
| 43 | 0x5d4b98 | 0x5d4bcb | 13 |
| 44 | 0x5d4bcc | 0x5d4bd3 | 2 |
| 45 | 0x5d4bd4 | 0x5d4c27 | 21 |
| 46 | 0x5d4c28 | 0x5d4c2f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 3 | 4 |
| 0 | 6 |
| 6 | 7 |
| 6 | 9 |
| 9 | 10 |
| 10 | 12 |
| 0 | 14 |
| 0 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 19 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 26 | 28 |
| 19 | 29 |
| 19 | 30 |
| 32 | 33 |
| 33 | 34 |
| 33 | 35 |
| 32 | 36 |
| 36 | 37 |
| 36 | 38 |
| 32 | 39 |
| 39 | 40 |
| 39 | 41 |
| 41 | 42 |
| 41 | 43 |
| 43 | 44 |
| 43 | 45 |
| 47 | 48 |
| 47 | 49 |
| 53 | 55 |
| 17 | 57 |
| 0 | 58 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CFireManager * |
| parameter | pStartedFireEntity | CEntity * |
| parameter | pBurningEntity | CEntity * |
| parameter | bExtinguishEnabled | typedef bool8 uchar |
| parameter | fFireSize | float |
| parameter | NumGenerationsAllowed | typedef Int8 char |
| parameter | ArgBurnTime | typedef UInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d5c0, 8) |
| call_arg | callee: (ram, 0x321b90, 8) |
| global_write | addr: (unique, 0x100002b2, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0x10000488, 8) |
| global_write | addr: (unique, 0x10000490, 8) |
| call_arg | callee: (ram, 0x31ed10, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x100003b9, 8) |
| global_write | addr: (unique, 0x100003c9, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0x1000050a, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |

## Call Graph

```mermaid
flowchart LR
    StartFire["StartFire"]
    StartFire_caller["StartFire"]
    StartFire_caller --> StartFire
    ProcessFire_caller["ProcessFire"]
    ProcessFire_caller --> StartFire
    IsPedInControl_callee["IsPedInControl"]
    StartFire -->|"call"| IsPedInControl_callee
    GetEngineStatus_callee["GetEngineStatus"]
    StartFire -->|"call"| GetEngineStatus_callee
    FindPlayerPed_callee["FindPlayerPed"]
    StartFire -->|"call"| FindPlayerPed_callee
    ReportCrime_callee["ReportCrime"]
    StartFire -->|"call"| ReportCrime_callee
    IsPlayer_callee["IsPlayer"]
    StartFire -->|"call"| IsPlayer_callee
    rand_callee["rand"]
    StartFire -->|"call"| rand_callee
    rand_callee["rand"]
    StartFire -->|"call"| rand_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    StartFire -->|"call"| CleanUpOldReference_callee
    RegisterReference_callee["RegisterReference"]
    StartFire -->|"call"| RegisterReference_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    StartFire -->|"call"| CleanUpOldReference_callee
    RegisterReference_callee["RegisterReference"]
    StartFire -->|"call"| RegisterReference_callee
    Kill_callee["Kill"]
    StartFire -->|"call"| Kill_callee
    CreateFxSystem_callee["CreateFxSystem"]
    StartFire -->|"call"| CreateFxSystem_callee
    Play_callee["Play"]
    StartFire -->|"call"| Play_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StartFire` | `CFireManager` | `0x325d50` |
| `ProcessFire` | `CFire` | `0x5d3ad4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPedInControl` | `CPed` | `0x31d5c0` | `0x5d493c` | No | Yes | IsPedInControl |
| `GetEngineStatus` | `CDamageManager` | `0x321b90` | `0x5d495c` | No | Yes | GetEngineStatus |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5d49d8` | No | Yes | FindPlayerPed |
| `ReportCrime` | `CCrime` | `0x31ed10` | `0x5d4a40` | No | Yes | ReportCrime |
| `IsPlayer` | `CPed` | `0x328750` | `0x5d4aac` | No | Yes | IsPlayer |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5d4ae4` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5d4b1c` | No | Yes | rand |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x5d4b5c` | No | Yes | CleanUpOldReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x5d4b6c` | No | Yes | RegisterReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x5d4b80` | No | Yes | CleanUpOldReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x5d4b94` | No | Yes | RegisterReference |
| `Kill` | `FxSystem_c` | `0x31c9c0` | `0x5d4bcc` | No | Yes | Kill |
| `CreateFxSystem` | `FxManager_c` | `0x32fdb0` | `0x5d4c1c` | No | Yes | CreateFxSystem |
| `Play` | `FxSystem_c` | `0x31b460` | `0x5d4c28` | No | Yes | Play |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943f58` | — | — | DATA | No | Yes |
| `0x325d5c` | CFireManager::StartFire | CFireManager | COMPUTED_CALL | Yes | Yes |
| `0x878628` | — | — | INDIRECTION | No | Yes |
| `0x8cf9b0` | — | — | DATA | No | Yes |
| `0x5d3e38` | CFire::ProcessFire | CFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3f2c` | CFire::ProcessFire | CFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3f68` | CFire::ProcessFire | CFire | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CFireManager`

```mermaid
classDiagram
    class CFireManager {
        CFire[60] m_Fires
        Int32 m_nMaxGenerationsAllowed
        ClearAllScriptFireFlags()
        IsScriptFireExtinguished()
        GetScriptFireCoords()
        Update()
        ExtinguishPoint()
    }
    note "No inheritance relations found"
```

