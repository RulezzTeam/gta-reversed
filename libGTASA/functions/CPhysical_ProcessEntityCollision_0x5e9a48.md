# Function: `ProcessEntityCollision`

> **Qualified Name:** `CPhysical::ProcessEntityCollision`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e9a48` |
| **Signature** | `int32 ProcessEntityCollision(CPhysical * this, CEntity * pEntity, CColPoint * aColPoints)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CPhysical` |
| **Class** | `CPhysical` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 140 |
| **Body Range** | `0x5e9a48` .. `0x5e9c77` |

## Function Metadata

**Comment:**

Physical.cpp:5412
DWARF DIE: a30be2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: int32 ProcessEntityCollision(CPhysical * this, CEntity * pEntity, CColPoint * aColPoints)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5e9a48
 * Qualified namespace: CPhysical
 * Class / struct (namespace): CPhysical
 * Signature: int32 ProcessEntityCollision(CPhysical * this, CEntity * pEntity, CColPoint * aColPoints)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: ProcessColModels @ 0x32f9d0 | CCollision
 * TYPE: CMatrix * | CMatrix
 * TYPE: long | long
 * TYPE: ulong | ulong
 * TYPE: CColModel * | CColModel
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CEntity * | CEntity
 * TYPE: uint | uint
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
 * TYPE: CColPoint * | CColPoint
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: byte | byte
 * TYPE: CPhysical * | CPhysical
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Physical.cpp:5412
   DWARF DIE: a30be2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: int32 ProcessEntityCollision(CPhysical * this, CEntity * pEntity,
   CColPoint * aColPoints) */

int32 __thiscall
CPhysical::ProcessEntityCollision(CPhysical *this,CEntity *pEntity,CColPoint *aColPoints)

{
  CEntityInfo CVar1;
  byte bVar2;
  uint32 uVar3;
  int32 iVar4;
  CColModel *colModelB;
  CPhysicalFlags CVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  CMatrix *matA;
  CColModel *colModelA;
  CMatrix *matB;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 nNoOfCollisions@[???]
                       Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  matA = (this->super_CEntity).super_CPlaceable.m_pMat;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
  matB = (pEntity->super_CPlaceable).m_pMat;
  colModelA = CModelInfo::ms_modelInfoPtrs[(this->super_CEntity).m_nModelIndex]->m_pColModel;
  if (matB == (CMatrix *)0x0) {
    CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
    CSimpleTransform::UpdateMatrix
              (&(pEntity->super_CPlaceable).m_transform,(pEntity->super_CPlaceable).m_pMat);
    matB = (pEntity->super_CPlaceable).m_pMat;
  }
  colModelB = CEntity::GetColModel(pEntity);
  iVar4 = CCollision::ProcessColModels
                    (matA,colModelA,matB,colModelB,aColPoints,(CColPoint *)0x0,(float *)0x0,false);
  if (iVar4 < 1) {
    return iVar4;
  }
                    /* Begin: inline void AddCollisionRecord(CPhysical * this, CEntity * pEntity) */
                    /* Begin: inline int32 GetType(CEntity * this) */
  CVar1 = (this->super_CEntity).m_info;
  CVar5 = (CPhysicalFlags)((uint)this->m_nPhysicalFlags | 0x200);
  this->m_nPhysicalFlags = CVar5;
  uVar3 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  this->m_LastCollisionTime = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline int32 GetType(CEntity * this) */
  if ((((byte)CVar1 & 7) == 2) && (((byte)pEntity->m_info & 7) == 2)) {
    if (*(short *)&this[3].field_0xd4 == -1) {
      *(undefined2 *)&this[3].field_0xd4 = 15000;
    }
    if (*(short *)&pEntity[0xe].field_0x5c == -1) {
      *(undefined2 *)&pEntity[0xe].field_0x5c = 15000;
      CVar5 = this->m_nPhysicalFlags;
    }
  }
  if (((uint)CVar5 >> 0x1c & 1) != 0) {
                    /* Begin: lexical_block_0_3_3
                       Unresolved local var: int32 i@[???] */
    bVar2 = this->m_nNoOfCollisionRecords;
    uVar7 = (ulong)bVar2;
    if (uVar7 == 0) {
      uVar7 = 0;
    }
    else {
      lVar8 = 0;
      do {
        if (this->m_aCollisionRecordPtrs[lVar8] == pEntity) goto LAB_005e9b8c;
        lVar8 = lVar8 + 1;
      } while (lVar8 < (long)uVar7);
      if (5 < bVar2) goto LAB_005e9b8c;
    }
    this->m_aCollisionRecordPtrs[uVar7] = pEntity;
    this->m_nNoOfCollisionRecords = bVar2 + 1;
  }
LAB_005e9b8c:
                    /* Begin: inline bool GetIsTypeBuilding(CEntity * this) */
  bVar2 = (byte)pEntity->m_info & 7;
  if (bVar2 != 1) {
                    /* Begin: inline void AddCollisionRecord(CPhysical * this, CEntity * pEntity) */
    uVar6 = *(uint *)((long)&pEntity[1].super_CPlaceable._vptr_CPlaceable + 4) | 0x200;
    *(uint32 *)&pEntity[1].super_CPlaceable._vptr_CPlaceable = uVar3;
    *(uint *)((long)&pEntity[1].super_CPlaceable._vptr_CPlaceable + 4) = uVar6;
                    /* Begin: inline int32 GetType(CEntity * this) */
    if ((bVar2 == 2) && (((byte)(this->super_CEntity).m_info & 7) == 2)) {
      if (*(short *)&pEntity[0xe].field_0x5c == -1) {
        *(undefined2 *)&pEntity[0xe].field_0x5c = 15000;
      }
      if (*(short *)&this[3].field_0xd4 == -1) {
        *(undefined2 *)&this[3].field_0xd4 = 15000;
        uVar6 = *(uint *)((long)&pEntity[1].super_CPlaceable._vptr_CPlaceable + 4);
      }
    }
    if ((uVar6 >> 0x1c & 1) != 0) {
                    /* Begin: lexical_block_0_5_1
                       Unresolved local var: int32 i@[???] */
      bVar2 = pEntity[2].m_nFlags.field_0x1;
      uVar7 = (ulong)bVar2;
      if (uVar7 == 0) {
        uVar7 = 0;
      }
      else {
        lVar8 = 0;
        do {
          if (*(CPhysical **)(&pEntity[2].RandomSeed + lVar8 * 4) == this) goto LAB_005e9c3c;
          lVar8 = lVar8 + 1;
        } while (lVar8 < (long)uVar7);
        if (5 < bVar2) goto LAB_005e9c3c;
      }
      *(CPhysical **)(&pEntity[2].RandomSeed + uVar7 * 4) = this;
      pEntity[2].m_nFlags.field_0x1 = bVar2 + 1;
    }
  }
LAB_005e9c3c:
                    /* Begin: inline bool GetIsTypeBuilding(CEntity * this) */
  if ((((byte)pEntity->m_info & 7) == 1) || (((ulong)pEntity->m_nFlags & 0x40004) != 0)) {
                    /* Begin: inline void SetHasHitWall(CEntity * this, bool bHitWall) */
    (this->super_CEntity).m_nFlags = (CFlags)((ulong)(this->super_CEntity).m_nFlags | 0x1000);
  }
  return iVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e9a64` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x5e9a64` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 2 | `0x5e9a64` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5e9a64` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000083, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5e9a70` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x5e9a70` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5e9a70` | **PTRSUB** | `(unique, 0x1000031b, 8)` | `(unique, 0x10000093, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5e9a70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000031b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5e9a74` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x5e9a74` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5e9a74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000a3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5e9a78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 12 | `0x5e9a78` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5e9a78` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000007b, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x5e9a80` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x5e9a80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5e9a84` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 17 | `0x5e9a84` | **CBRANCH** | `` | `(ram, 0x5e9aa0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 18 | `0x5e9a8c` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100003ff, 8)` | Direct function call |
| 19 | `0x5e9a8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5e9a8c` | **PTRSUB** | `(unique, 0x100003ff, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x5e9a90` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x5e9a90` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5e9a90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000bb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5e9a94` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5e9a94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000cb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5e9a98` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 27 | `0x5e9a98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5e9a9c` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x5e9a9c` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5e9a9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000db, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5e9aa0` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x5e9aa0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x5e9aa4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (register, 0x4008, 8)` | Direct function call |
| 34 | `0x5e9aa4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5e9ac8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f9d0, 8), (register, 0x40b0, 8), (register, 0x40b8, 8), (re...` | Direct function call |
| 36 | `0x5e9ac8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5e9ad0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 38 | `0x5e9ad0` | **CBRANCH** | `` | `(ram, 0x5e9c64, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 39 | `0x5e9ad4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x5e9ad4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5e9ad8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 42 | `0x5e9ad8` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5e9ad8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000f3, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5e9adc` | **INT_OR** | `(unique, 0x1000040b, 4)` | `(unique, 0x10000407, 4), (const, 0x200, 4)` | Bitwise OR |
| 45 | `0x5e9adc` | **CAST** | `(unique, 0x10000407, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 46 | `0x5e9adc` | **CAST** | `(unique, 0x59b00, 4)` | `(unique, 0x1000040b, 4)` | Type cast without changing bit representation |
| 47 | `0x5e9ae0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 48 | `0x5e9ae0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5e9ae0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5e9ae0` | **COPY** | `(unique, 0x100003fb, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 51 | `0x5e9aec` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000040f, 1), (const, 0x7, 1)` | Bitwise AND |
| 52 | `0x5e9aec` | **CAST** | `(unique, 0x1000040f, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 53 | `0x5e9af0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 54 | `0x5e9af8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 55 | `0x5e9af8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5e9af8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5e9afc` | **CBRANCH** | `` | `(ram, 0x5e9b3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x5e9b00` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 59 | `0x5e9b00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5e9b04` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000410, 1), (const, 0x7, 1)` | Bitwise AND |
| 61 | `0x5e9b04` | **CAST** | `(unique, 0x10000410, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 62 | `0x5e9b08` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 63 | `0x5e9b0c` | **CBRANCH** | `` | `(ram, 0x5e9b3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x5e9b10` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000411, 8)` | Load value from memory address |
| 65 | `0x5e9b10` | **PTRADD** | `(unique, 0x1000011b, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x5e9b10` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000011b, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5e9b10` | **CAST** | `(unique, 0x10000411, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 68 | `0x5e9b14` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 69 | `0x5e9b18` | **CBRANCH** | `` | `(ram, 0x5e9b24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 70 | `0x5e9b20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000419, 8), (const, 0x3a98, 2)` | Store value to memory address |
| 71 | `0x5e9b20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5e9b20` | **PTRADD** | `(unique, 0x1000012b, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x5e9b20` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000012b, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5e9b20` | **CAST** | `(unique, 0x10000419, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 75 | `0x5e9b24` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000421, 8)` | Load value from memory address |
| 76 | `0x5e9b24` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x5e9b24` | **PTRADD** | `(unique, 0x1000013b, 8)` | `(register, 0x4008, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x5e9b24` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000013b, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5e9b24` | **CAST** | `(unique, 0x10000421, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 80 | `0x5e9b28` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 81 | `0x5e9b2c` | **CBRANCH** | `` | `(ram, 0x5e9b3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x5e9b34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000429, 8), (const, 0x3a98, 2)` | Store value to memory address |
| 83 | `0x5e9b34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5e9b34` | **PTRADD** | `(unique, 0x1000014b, 8)` | `(register, 0x4008, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x5e9b34` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000014b, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x5e9b34` | **CAST** | `(unique, 0x10000429, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 87 | `0x5e9b38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 88 | `0x5e9b38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x5e9b3c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000431, 4), (const, 0x1c, 4)` | Unsigned (logical) right bit shift |
| 90 | `0x5e9b3c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 91 | `0x5e9b3c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 92 | `0x5e9b3c` | **CBRANCH** | `` | `(ram, 0x5e9b8c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 93 | `0x5e9b3c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x59b00, 4), (unique, 0x59b00, 4), (unique, 0x59b00, 4), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x5e9b3c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x5e9b3c` | **CAST** | `(unique, 0x10000431, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 96 | `0x5e9b40` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 97 | `0x5e9b40` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 98 | `0x5e9b40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xe9, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x5e9b44` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 100 | `0x5e9b44` | **CBRANCH** | `` | `(ram, 0x5e9b78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 101 | `0x5e9b48` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 102 | `0x5e9b50` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 103 | `0x5e9b50` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x5e9b50` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x5e9b50` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000017b, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x5e9b54` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 107 | `0x5e9b58` | **CBRANCH** | `` | `(ram, 0x5e9b8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 108 | `0x5e9b5c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 109 | `0x5e9b64` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x10000435, 8)` | Signed integer less-than (<) |
| 110 | `0x5e9b64` | **CBRANCH** | `` | `(ram, 0x5e9b50, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 111 | `0x5e9b64` | **CAST** | `(unique, 0x10000435, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 112 | `0x5e9b70` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0x5, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 113 | `0x5e9b70` | **CBRANCH** | `` | `(ram, 0x5e9b7c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 114 | `0x5e9b78` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 115 | `0x5e9b7c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x5e9b80` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer addition |
| 117 | `0x5e9b84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 118 | `0x5e9b84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x5e9b84` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x5e9b84` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000019b, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x5e9b88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 122 | `0x5e9b88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x5e9b88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xe9, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x5e9b8c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 125 | `0x5e9b8c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x5e9b8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x5e9b90` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000043d, 1), (const, 0x7, 1)` | Bitwise AND |
| 128 | `0x5e9b90` | **CAST** | `(unique, 0x1000043d, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 129 | `0x5e9b94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 130 | `0x5e9b98` | **CBRANCH** | `` | `(ram, 0x5e9c3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 131 | `0x5e9b9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 132 | `0x5e9b9c` | **PTRADD** | `(unique, 0x100001bb, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x5e9b9c` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(unique, 0x100001bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x5e9b9c` | **PTRSUB** | `(unique, 0x1000036b, 8)` | `(unique, 0x100001c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x5e9b9c` | **INT_ADD** | `(unique, 0x10000446, 8)` | `(unique, 0x1000043e, 8), (const, 0x4, 8)` | Integer addition |
| 136 | `0x5e9b9c` | **CAST** | `(unique, 0x1000043e, 8)` | `(unique, 0x1000036b, 8)` | Type cast without changing bit representation |
| 137 | `0x5e9b9c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000446, 8)` | Type cast without changing bit representation |
| 138 | `0x5e9ba0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 139 | `0x5e9ba4` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x200, 4)` | Bitwise OR |
| 140 | `0x5e9ba8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000044e, 8), (unique, 0x100003fb, 4)` | Store value to memory address |
| 141 | `0x5e9ba8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 142 | `0x5e9ba8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x5e9ba8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x5e9ba8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x5e9ba8` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x5e9ba8` | **PTRADD** | `(unique, 0x100001e3, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x5e9ba8` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(unique, 0x100001e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x5e9ba8` | **PTRSUB** | `(unique, 0x1000037b, 8)` | `(unique, 0x100001db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x5e9ba8` | **PTRSUB** | `(unique, 0x10000383, 8)` | `(unique, 0x100001eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x5e9ba8` | **INT_ADD** | `(unique, 0x1000045e, 8)` | `(unique, 0x10000456, 8), (const, 0x4, 8)` | Integer addition |
| 151 | `0x5e9ba8` | **CAST** | `(unique, 0x1000044e, 8)` | `(unique, 0x1000037b, 8)` | Type cast without changing bit representation |
| 152 | `0x5e9ba8` | **CAST** | `(unique, 0x10000456, 8)` | `(unique, 0x10000383, 8)` | Type cast without changing bit representation |
| 153 | `0x5e9ba8` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x1000045e, 8)` | Type cast without changing bit representation |
| 154 | `0x5e9bac` | **CBRANCH** | `` | `(ram, 0x5e9bec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 155 | `0x5e9bb0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 156 | `0x5e9bb0` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x5e9bb0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001fb, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x5e9bb4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000466, 1), (const, 0x7, 1)` | Bitwise AND |
| 159 | `0x5e9bb4` | **CAST** | `(unique, 0x10000466, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 160 | `0x5e9bb8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 161 | `0x5e9bbc` | **CBRANCH** | `` | `(ram, 0x5e9bec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 162 | `0x5e9bc0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000467, 8)` | Load value from memory address |
| 163 | `0x5e9bc0` | **PTRADD** | `(unique, 0x1000020b, 8)` | `(register, 0x4008, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x5e9bc0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000020b, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x5e9bc0` | **CAST** | `(unique, 0x10000467, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 166 | `0x5e9bc4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 167 | `0x5e9bc8` | **CBRANCH** | `` | `(ram, 0x5e9bd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 168 | `0x5e9bd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000046f, 8), (const, 0x3a98, 2)` | Store value to memory address |
| 169 | `0x5e9bd0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x5e9bd0` | **PTRADD** | `(unique, 0x1000021b, 8)` | `(register, 0x4008, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x5e9bd0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000021b, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x5e9bd0` | **CAST** | `(unique, 0x1000046f, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 173 | `0x5e9bd4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000477, 8)` | Load value from memory address |
| 174 | `0x5e9bd4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x5e9bd4` | **PTRADD** | `(unique, 0x1000022b, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x5e9bd4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000022b, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x5e9bd4` | **CAST** | `(unique, 0x10000477, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 178 | `0x5e9bd8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 179 | `0x5e9bdc` | **CBRANCH** | `` | `(ram, 0x5e9bec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 180 | `0x5e9be4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000047f, 8), (const, 0x3a98, 2)` | Store value to memory address |
| 181 | `0x5e9be4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x5e9be4` | **PTRADD** | `(unique, 0x1000023b, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x5e9be4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000023b, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x5e9be4` | **CAST** | `(unique, 0x1000047f, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 185 | `0x5e9be8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 186 | `0x5e9be8` | **PTRADD** | `(unique, 0x1000024b, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x5e9be8` | **PTRSUB** | `(unique, 0x10000253, 8)` | `(unique, 0x1000024b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x5e9be8` | **PTRSUB** | `(unique, 0x1000039b, 8)` | `(unique, 0x10000253, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x5e9be8` | **INT_ADD** | `(unique, 0x1000048f, 8)` | `(unique, 0x10000487, 8), (const, 0x4, 8)` | Integer addition |
| 190 | `0x5e9be8` | **CAST** | `(unique, 0x10000487, 8)` | `(unique, 0x1000039b, 8)` | Type cast without changing bit representation |
| 191 | `0x5e9be8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000048f, 8)` | Type cast without changing bit representation |
| 192 | `0x5e9bec` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4048, 4), (const, 0x1c, 4)` | Unsigned (logical) right bit shift |
| 193 | `0x5e9bec` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 194 | `0x5e9bec` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 195 | `0x5e9bec` | **CBRANCH** | `` | `(ram, 0x5e9c3c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 196 | `0x5e9bec` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x59b00, 4), (unique, 0x59b00, 4), (unique, 0x59b00, 4), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x5e9bec` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x5e9bf0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 199 | `0x5e9bf0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 200 | `0x5e9bf0` | **PTRADD** | `(unique, 0x10000263, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x5e9bf0` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(unique, 0x10000263, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x5e9bf0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000026b, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x5e9bf4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 204 | `0x5e9bf4` | **CBRANCH** | `` | `(ram, 0x5e9c28, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 205 | `0x5e9bf8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 206 | `0x5e9c00` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000497, 8)` | Load value from memory address |
| 207 | `0x5e9c00` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x5e9c00` | **PTRADD** | `(unique, 0x1000028b, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x5e9c00` | **PTRSUB** | `(unique, 0x10000293, 8)` | `(unique, 0x1000028b, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x5e9c00` | **INT_MULT** | `(unique, 0x100003b3, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 211 | `0x5e9c00` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000293, 8), (unique, 0x100003b3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 212 | `0x5e9c00` | **CAST** | `(unique, 0x10000497, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 213 | `0x5e9c04` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 214 | `0x5e9c08` | **CBRANCH** | `` | `(ram, 0x5e9c3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 215 | `0x5e9c0c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 216 | `0x5e9c14` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x1000049f, 8)` | Signed integer less-than (<) |
| 217 | `0x5e9c14` | **CBRANCH** | `` | `(ram, 0x5e9c00, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 218 | `0x5e9c14` | **CAST** | `(unique, 0x1000049f, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 219 | `0x5e9c20` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0x5, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 220 | `0x5e9c20` | **CBRANCH** | `` | `(ram, 0x5e9c2c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 221 | `0x5e9c28` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 222 | `0x5e9c2c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x5e9c30` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer addition |
| 224 | `0x5e9c34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004a7, 8), (register, 0x4000, 8)` | Store value to memory address |
| 225 | `0x5e9c34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x5e9c34` | **PTRADD** | `(unique, 0x100002b3, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 227 | `0x5e9c34` | **PTRSUB** | `(unique, 0x100002bb, 8)` | `(unique, 0x100002b3, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x5e9c34` | **INT_MULT** | `(unique, 0x100003c3, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 229 | `0x5e9c34` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100002bb, 8), (unique, 0x100003c3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 230 | `0x5e9c34` | **CAST** | `(unique, 0x100004a7, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 231 | `0x5e9c38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 232 | `0x5e9c38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x5e9c38` | **PTRADD** | `(unique, 0x100002cb, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 234 | `0x5e9c38` | **PTRSUB** | `(unique, 0x100002d3, 8)` | `(unique, 0x100002cb, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x5e9c38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002d3, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x5e9c3c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 237 | `0x5e9c3c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x5e9c3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x5e9c40` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100004af, 1), (const, 0x7, 1)` | Bitwise AND |
| 240 | `0x5e9c40` | **CAST** | `(unique, 0x100004af, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 241 | `0x5e9c44` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 242 | `0x5e9c48` | **CBRANCH** | `` | `(ram, 0x5e9c58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 243 | `0x5e9c4c` | **LOAD** | `(unique, 0x100003f3, 8)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 244 | `0x5e9c4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x5e9c50` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x100004b0, 8), (const, 0x40004, 8)` | Bitwise AND |
| 246 | `0x5e9c50` | **CAST** | `(unique, 0x100004b0, 8)` | `(unique, 0x100003f3, 8)` | Type cast without changing bit representation |
| 247 | `0x5e9c54` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 248 | `0x5e9c54` | **CBRANCH** | `` | `(ram, 0x5e9c64, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 249 | `0x5e9c58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 250 | `0x5e9c58` | **PTRSUB** | `(unique, 0x100002f3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x5e9c58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002f3, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x5e9c5c` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x100004b8, 8), (const, 0x1000, 8)` | Bitwise OR |
| 253 | `0x5e9c5c` | **CAST** | `(unique, 0x100004b8, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 254 | `0x5e9c60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100004c0, 8)` | Store value to memory address |
| 255 | `0x5e9c60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x5e9c60` | **PTRSUB** | `(unique, 0x10000303, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x5e9c60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000303, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x5e9c60` | **CAST** | `(unique, 0x100004c0, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 259 | `0x5e9c64` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x5e9c74` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 261 | `0x5e9c74` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 262 | `0x5e9c74` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 263 | `0x5e9c74` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 264 | `0x5e9c74` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 265 | `0x5e9c74` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| INT_OR | Bitwise OR |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_MULT | Integer multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| matB | (register, 0x40c0, 8) | ? | — | 82 | 1000 | 918 |
| matB | (register, 0x40c0, 8) | ? | — | 42 | 1000 | 958 |
| matB | (register, 0x40c0, 8) | ? | — | 68 | 1000 | 932 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 221 | 975 | 754 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 384 | 944 | 560 |
| lVar8 | (register, 0x4048, 8) | ? | — | 384 | 1252 | 868 |
| lVar8 | (register, 0x4048, 8) | ? | — | 358 | 944 | 586 |
| lVar8 | (register, 0x4050, 8) | ? | — | 221 | 1241 | 1020 |
| lVar8 | (register, 0x4050, 8) | ? | — | 195 | 975 | 780 |
| uVar7 | (register, 0x4040, 8) | ? | — | 355 | 1290 | 935 |
| uVar7 | (register, 0x4048, 8) | ? | — | 192 | 1275 | 1083 |
| uVar7 | (register, 0x4048, 8) | ? | — | 942 | 1254 | 312 |
| uVar7 | (register, 0x4048, 8) | ? | — | 492 | 942 | 450 |
| uVar7 | (register, 0x4050, 8) | ? | — | 973 | 1242 | 269 |
| uVar7 | (register, 0x4050, 8) | ? | — | 516 | 973 | 457 |
| colModelA | (register, 0x40b8, 8) | ? | — | 50 | 82 | 32 |
| matA | (register, 0x40b0, 8) | ? | — | 40 | 82 | 42 |
| colModelB | (register, 0x4000, 8) | ? | — | 71 | 82 | 11 |
| iVar4 | (register, 0x4000, 4) | ? | — | 82 | 1261 | 1179 |
| pEntity | (register, 0x4008, 8) | ? | — | 71 | 1265 | 1194 |
| uVar6 | (unique, 0x48f00, 4) | ? | — | 346 | 1031 | 685 |
| uVar6 | (unique, 0x59b00, 4) | ? | — | 280 | 1031 | 751 |
| uVar6 | (register, 0x4048, 4) | ? | — | 348 | 1031 | 683 |
| CVar5 | (unique, 0x48f00, 4) | ? | — | 183 | 1008 | 825 |
| CVar5 | (unique, 0x59b00, 4) | ? | — | 104 | 1267 | 1163 |
| CVar5 | (register, 0x4048, 4) | ? | — | 1008 | 1274 | 266 |
| CVar1 | (unique, 0x4a100, 1) | ? | — | 99 | 1268 | 1169 |
| aColPoints | (register, 0x4010, 8) | ? | — | 82 | 82 | 0 |
| uVar3 | (unique, 0x100003fb, 4) | ? | — | 285 | 1264 | 979 |
| bVar2 | (unique, 0x24300, 1) | ? | — | 261 | 1110 | 849 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 191 | 506 | 315 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 354 | 482 | 128 |
| this | (register, 0x4000, 8) | ? | — | 375 | 1230 | 855 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntity | CEntity * | 1 |
| aColPoints | CColPoint * | 1 |
| this | CPhysical * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar4 | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| matB | (register, 0x40c0, 8) | 0x5e9aa0 | CALL@0x5e9ac8 |
| lVar8 | (register, 0x4048, 8) | 0x5e9c00 | INT_MULT@0x5e9c00, INT_ADD@0x5e9c0c |
| lVar8 | (register, 0x4050, 8) | 0x5e9b50 | PTRADD@0x5e9b50, INT_ADD@0x5e9b5c |
| uVar7 | (register, 0x4048, 8) | 0x5e9c2c | INT_MULT@0x5e9c34 |
| uVar7 | (register, 0x4050, 8) | 0x5e9b7c | PTRADD@0x5e9b84 |
| uVar6 | (register, 0x4048, 4) | 0x5e9bec | INT_RIGHT@0x5e9bec |
| CVar5 | (register, 0x4048, 4) | 0x5e9b3c | CAST@0x5e9b3c |

### SSA Def-Use Graph

Nodes: 33 | Edges: 127

## Decompiler AST

Nodes: 570 | Edges: 569

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5e9a48 | — |
| block_1 | BlockNode | B1 | 0x5e9a88 | — |
| block_2 | BlockNode | B2 | 0x5e9aa0 | — |
| block_3 | BlockNode | B3 | 0x5e9c64 | — |
| block_4 | BlockNode | B4 | 0x5e9ad4 | — |
| block_5 | BlockNode | B5 | 0x5e9b00 | — |
| block_6 | BlockNode | B6 | 0x5e9b10 | — |
| block_7 | BlockNode | B7 | 0x5e9b1c | — |
| block_8 | BlockNode | B8 | 0x5e9b24 | — |
| block_9 | BlockNode | B9 | 0x5e9b30 | — |
| block_10 | BlockNode | B10 | 0x5e9b3c | — |
| block_11 | BlockNode | B11 | 0x5e9b40 | — |
| block_12 | BlockNode | B12 | 0x5e9b78 | — |
| block_13 | BlockNode | B13 | 0x5e9b48 | — |
| block_14 | BlockNode | B14 | 0x5e9b50 | — |
| block_15 | BlockNode | B15 | 0x5e9b5c | — |
| block_16 | BlockNode | B16 | 0x5e9b68 | — |
| block_17 | BlockNode | B17 | 0x5e9b7c | — |
| block_18 | BlockNode | B18 | 0x5e9b8c | — |
| block_19 | BlockNode | B19 | 0x5e9b9c | — |
| block_20 | BlockNode | B20 | 0x5e9bb0 | — |
| block_21 | BlockNode | B21 | 0x5e9bc0 | — |
| block_22 | BlockNode | B22 | 0x5e9bcc | — |
| block_23 | BlockNode | B23 | 0x5e9bd4 | — |
| block_24 | BlockNode | B24 | 0x5e9be0 | — |
| block_25 | BlockNode | B25 | 0x5e9bec | — |
| block_26 | BlockNode | B26 | 0x5e9bf0 | — |
| block_27 | BlockNode | B27 | 0x5e9c28 | — |
| block_28 | BlockNode | B28 | 0x5e9bf8 | — |
| block_29 | BlockNode | B29 | 0x5e9c00 | — |
| block_30 | BlockNode | B30 | 0x5e9c0c | — |
| block_31 | BlockNode | B31 | 0x5e9c18 | — |
| block_32 | BlockNode | B32 | 0x5e9c2c | — |
| block_33 | BlockNode | B33 | 0x5e9c3c | — |
| block_34 | BlockNode | B34 | 0x5e9c4c | — |
| block_35 | BlockNode | B35 | 0x5e9c58 | — |
| block_36 | BlockNode | B36 | 0x5e9c64 | — |
| stmt_0 | StmtNode | load | 0x5e9a64 | 0 |
| expr_1 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5e9a64 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x5e9a64 | 2 |
| expr_5 | ExprNode | (unique, 0x10000083, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5e9a64 | 3 |
| expr_7 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000083, 8), (const, 0x32, 8) | — | — |
| stmt_8 | StmtNode | load | 0x5e9a70 | 4 |
| expr_9 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5e9a70 | 5 |
| expr_11 | ExprNode | (unique, 0x10000093, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5e9a70 | 6 |
| expr_13 | ExprNode | (unique, 0x1000031b, 8) (unique, 0x10000093, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5e9a70 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000031b, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | load | 0x5e9a74 | 8 |
| expr_17 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5e9a74 | 9 |
| expr_19 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5e9a74 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a3, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | load | 0x5e9a78 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5e9a78 | 12 |
| expr_25 | ExprNode | (unique, 0x1000007b, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5e9a78 | 13 |
| expr_27 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000007b, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_28 | StmtNode | load | 0x5e9a80 | 14 |
| expr_29 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5e9a80 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5e9a84 | 16 |
| expr_33 | ExprNode | (unique, 0x31400, 1) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x5e9a84 | 17 |
| expr_35 | ExprNode | None (ram, 0x5e9aa0, 1), (unique, 0x31400, 1) | — | — |
| stmt_36 | StmtNode | call | 0x5e9a8c | 18 |
| expr_37 | ExprNode | None (ram, 0x325610, 8), (unique, 0x100003ff, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5e9a8c | 19 |
| expr_39 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x37, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5e9a8c | 20 |
| expr_41 | ExprNode | (unique, 0x100003ff, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | load | 0x5e9a90 | 21 |
| expr_43 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5e9a90 | 22 |
| expr_45 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5e9a90 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000bb, 8), (const, 0x18, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5e9a94 | 24 |
| expr_49 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5e9a94 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000cb, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | call | 0x5e9a98 | 26 |
| expr_53 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5e9a98 | 27 |
| expr_55 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x42, 4) | — | — |
| stmt_56 | StmtNode | load | 0x5e9a9c | 28 |
| expr_57 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5e9a9c | 29 |
| expr_59 | ExprNode | (unique, 0x100000db, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5e9a9c | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000db, 8), (const, 0x18, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5e9aa0 | 31 |
| expr_63 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (register, 0x40c0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5e9aa0 | 32 |
| expr_65 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_66 | StmtNode | call | 0x5e9aa4 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (ram, 0x324040, 8), (register, 0x4008, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5e9aa4 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x47, 4) | — | — |
| stmt_70 | StmtNode | call | 0x5e9ac8 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 4) (ram, 0x32f9d0, 8), (register, 0x40b0, 8), (register, 0... | — | — |
| stmt_72 | StmtNode | assignment | 0x5e9ac8 | 36 |
| expr_73 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x52, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5e9ad0 | 37 |
| expr_75 | ExprNode | (unique, 0x2400, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x5e9ad0 | 38 |
| expr_77 | ExprNode | None (ram, 0x5e9c64, 1), (unique, 0x2400, 1) | — | — |
| stmt_78 | StmtNode | load | 0x5e9ad4 | 39 |
| expr_79 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5e9ad4 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_82 | StmtNode | load | 0x5e9ad8 | 41 |
| expr_83 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5e9ad8 | 42 |
| expr_85 | ExprNode | (unique, 0x100000f3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5e9ad8 | 43 |
| expr_87 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000f3, 8), (const, 0x5a, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5e9adc | 44 |
| expr_89 | ExprNode | (unique, 0x1000040b, 4) (unique, 0x10000407, 4), (const, 0x200, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5e9adc | 45 |
| expr_91 | ExprNode | (unique, 0x10000407, 4) (unique, 0x48f00, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5e9adc | 46 |
| expr_93 | ExprNode | (unique, 0x59b00, 4) (unique, 0x1000040b, 4) | — | — |
| stmt_94 | StmtNode | store | 0x5e9ae0 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5e9ae0 | 48 |
| expr_97 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x68, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5e9ae0 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5e9ae0 | 50 |
| expr_101 | ExprNode | (unique, 0x100003fb, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5e9aec | 51 |
| expr_103 | ExprNode | (unique, 0x24300, 1) (unique, 0x1000040f, 1), (const, 0x7, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x5e9aec | 52 |
| expr_105 | ExprNode | (unique, 0x1000040f, 1) (unique, 0x4a100, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x5e9af0 | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_108 | StmtNode | store | 0x5e9af8 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5e9af8 | 55 |
| expr_111 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7c, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5e9af8 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x5e9afc | 57 |
| expr_115 | ExprNode | None (ram, 0x5e9b3c, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | load | 0x5e9b00 | 58 |
| expr_117 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5e9b00 | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x5a, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5e9b04 | 60 |
| expr_121 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000410, 1), (const, 0x7, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x5e9b04 | 61 |
| expr_123 | ExprNode | (unique, 0x10000410, 1) (unique, 0x4a100, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x5e9b08 | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_126 | StmtNode | branch | 0x5e9b0c | 63 |
| expr_127 | ExprNode | None (ram, 0x5e9b3c, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | load | 0x5e9b10 | 64 |
| expr_129 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x10000411, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5e9b10 | 65 |
| expr_131 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x198... | — | — |
| stmt_132 | StmtNode | assignment | 0x5e9b10 | 66 |
| expr_133 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000011b, 8), (const, 0xd4, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5e9b10 | 67 |
| expr_135 | ExprNode | (unique, 0x10000411, 8) (unique, 0xbe00, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5e9b14 | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0xffff, 2) | — | — |
| stmt_138 | StmtNode | branch | 0x5e9b18 | 69 |
| expr_139 | ExprNode | None (ram, 0x5e9b24, 1), (register, 0x108, 1) | — | — |
| stmt_140 | StmtNode | store | 0x5e9b20 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000419, 8), (const, 0x3a98, 2) | — | — |
| stmt_142 | StmtNode | assignment | 0x5e9b20 | 71 |
| expr_143 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa2, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5e9b20 | 72 |
| expr_145 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x198... | — | — |
| stmt_146 | StmtNode | assignment | 0x5e9b20 | 73 |
| expr_147 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000012b, 8), (const, 0xd4, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5e9b20 | 74 |
| expr_149 | ExprNode | (unique, 0x10000419, 8) (unique, 0xbe00, 8) | — | — |
| stmt_150 | StmtNode | load | 0x5e9b24 | 75 |
| expr_151 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x10000421, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5e9b24 | 76 |
| expr_153 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5e9b24 | 77 |
| expr_155 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4008, 8), (const, 0xe, 8), (const, 0x60, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5e9b24 | 78 |
| expr_157 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000013b, 8), (const, 0x5c, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5e9b24 | 79 |
| expr_159 | ExprNode | (unique, 0x10000421, 8) (unique, 0xbe00, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5e9b28 | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0xffff, 2) | — | — |
| stmt_162 | StmtNode | branch | 0x5e9b2c | 81 |
| expr_163 | ExprNode | None (ram, 0x5e9b3c, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | store | 0x5e9b34 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000429, 8), (const, 0x3a98, 2) | — | — |
| stmt_166 | StmtNode | assignment | 0x5e9b34 | 83 |
| expr_167 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb5, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5e9b34 | 84 |
| expr_169 | ExprNode | (unique, 0x1000014b, 8) (register, 0x4008, 8), (const, 0xe, 8), (const, 0x60, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5e9b34 | 85 |
| expr_171 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000014b, 8), (const, 0x5c, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5e9b34 | 86 |
| expr_173 | ExprNode | (unique, 0x10000429, 8) (unique, 0xbe00, 8) | — | — |
| stmt_174 | StmtNode | load | 0x5e9b38 | 87 |
| expr_175 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5e9b38 | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5e9b3c | 89 |
| expr_179 | ExprNode | (unique, 0x30900, 4) (unique, 0x10000431, 4), (const, 0x1c, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5e9b3c | 90 |
| expr_181 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5e9b3c | 91 |
| expr_183 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x5e9b3c | 92 |
| expr_185 | ExprNode | None (ram, 0x5e9b8c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x5e9b3c | 93 |
| expr_187 | ExprNode | (register, 0x4048, 4) (unique, 0x59b00, 4), (unique, 0x59b00, 4), (unique, 0x... | — | — |
| stmt_188 | StmtNode | assignment | 0x5e9b3c | 94 |
| expr_189 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_190 | StmtNode | assignment | 0x5e9b3c | 95 |
| expr_191 | ExprNode | (unique, 0x10000431, 4) (register, 0x4048, 4) | — | — |
| stmt_192 | StmtNode | load | 0x5e9b40 | 96 |
| expr_193 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5e9b40 | 97 |
| expr_195 | ExprNode | (register, 0x4048, 8) (unique, 0x4a100, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x5e9b40 | 98 |
| expr_197 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xe9, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5e9b44 | 99 |
| expr_199 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x5e9b44 | 100 |
| expr_201 | ExprNode | None (ram, 0x5e9b78, 1), (unique, 0x31600, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x5e9b48 | 101 |
| expr_203 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | load | 0x5e9b50 | 102 |
| expr_205 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5e9b50 | 103 |
| expr_207 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5e9b50 | 104 |
| expr_209 | ExprNode | (unique, 0x1000017b, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5e9b50 | 105 |
| expr_211 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000017b, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_212 | StmtNode | assignment | 0x5e9b54 | 106 |
| expr_213 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (register, 0x4008, 8) | — | — |
| stmt_214 | StmtNode | branch | 0x5e9b58 | 107 |
| expr_215 | ExprNode | None (ram, 0x5e9b8c, 1), (register, 0x108, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x5e9b5c | 108 |
| expr_217 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5e9b64 | 109 |
| expr_219 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0x10000435, 8) | — | — |
| stmt_220 | StmtNode | branch | 0x5e9b64 | 110 |
| expr_221 | ExprNode | None (ram, 0x5e9b50, 1), (unique, 0x2400, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x5e9b64 | 111 |
| expr_223 | ExprNode | (unique, 0x10000435, 8) (register, 0x4048, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x5e9b70 | 112 |
| expr_225 | ExprNode | (unique, 0x2000, 1) (const, 0x5, 1), (unique, 0x4a100, 1) | — | — |
| stmt_226 | StmtNode | branch | 0x5e9b70 | 113 |
| expr_227 | ExprNode | None (ram, 0x5e9b7c, 1), (unique, 0x2000, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x5e9b78 | 114 |
| expr_229 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5e9b7c | 115 |
| expr_231 | ExprNode | (register, 0x4050, 8) (register, 0x4048, 8), (register, 0x4050, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x5e9b80 | 116 |
| expr_233 | ExprNode | (unique, 0x74700, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_234 | StmtNode | store | 0x5e9b84 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x5e9b84 | 118 |
| expr_237 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1ff, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5e9b84 | 119 |
| expr_239 | ExprNode | (unique, 0x1000019b, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x5e9b84 | 120 |
| expr_241 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000019b, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_242 | StmtNode | store | 0x5e9b88 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x5e9b88 | 122 |
| expr_245 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x202, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5e9b88 | 123 |
| expr_247 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xe9, 8) | — | — |
| stmt_248 | StmtNode | load | 0x5e9b8c | 124 |
| expr_249 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5e9b8c | 125 |
| expr_251 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_252 | StmtNode | assignment | 0x5e9b8c | 126 |
| expr_253 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x5a, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5e9b90 | 127 |
| expr_255 | ExprNode | (unique, 0x24300, 1) (unique, 0x1000043d, 1), (const, 0x7, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x5e9b90 | 128 |
| expr_257 | ExprNode | (unique, 0x1000043d, 1) (unique, 0x4a100, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x5e9b94 | 129 |
| expr_259 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x1, 1) | — | — |
| stmt_260 | StmtNode | branch | 0x5e9b98 | 130 |
| expr_261 | ExprNode | None (ram, 0x5e9c3c, 1), (register, 0x108, 1) | — | — |
| stmt_262 | StmtNode | load | 0x5e9b9c | 131 |
| expr_263 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x5e9b9c | 132 |
| expr_265 | ExprNode | (unique, 0x100001bb, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5e9b9c | 133 |
| expr_267 | ExprNode | (unique, 0x100001c3, 8) (unique, 0x100001bb, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x5e9b9c | 134 |
| expr_269 | ExprNode | (unique, 0x1000036b, 8) (unique, 0x100001c3, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x5e9b9c | 135 |
| expr_271 | ExprNode | (unique, 0x10000446, 8) (unique, 0x1000043e, 8), (const, 0x4, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x5e9b9c | 136 |
| expr_273 | ExprNode | (unique, 0x1000043e, 8) (unique, 0x1000036b, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x5e9b9c | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000446, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x5e9ba0 | 138 |
| expr_277 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x5e9ba4 | 139 |
| expr_279 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x200, 4) | — | — |
| stmt_280 | StmtNode | store | 0x5e9ba8 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000044e, 8), (unique, 0x100003fb, 4) | — | — |
| stmt_282 | StmtNode | store | 0x5e9ba8 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x59b00, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5e9ba8 | 142 |
| expr_285 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x11d, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5e9ba8 | 143 |
| expr_287 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x11f, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5e9ba8 | 144 |
| expr_289 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x5e9ba8 | 145 |
| expr_291 | ExprNode | (unique, 0x100001db, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x5e9ba8 | 146 |
| expr_293 | ExprNode | (unique, 0x100001e3, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x5e9ba8 | 147 |
| expr_295 | ExprNode | (unique, 0x100001eb, 8) (unique, 0x100001e3, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x5e9ba8 | 148 |
| expr_297 | ExprNode | (unique, 0x1000037b, 8) (unique, 0x100001db, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x5e9ba8 | 149 |
| expr_299 | ExprNode | (unique, 0x10000383, 8) (unique, 0x100001eb, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x5e9ba8 | 150 |
| expr_301 | ExprNode | (unique, 0x1000045e, 8) (unique, 0x10000456, 8), (const, 0x4, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x5e9ba8 | 151 |
| expr_303 | ExprNode | (unique, 0x1000044e, 8) (unique, 0x1000037b, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x5e9ba8 | 152 |
| expr_305 | ExprNode | (unique, 0x10000456, 8) (unique, 0x10000383, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x5e9ba8 | 153 |
| expr_307 | ExprNode | (unique, 0x73e00, 8) (unique, 0x1000045e, 8) | — | — |
| stmt_308 | StmtNode | branch | 0x5e9bac | 154 |
| expr_309 | ExprNode | None (ram, 0x5e9bec, 1), (register, 0x108, 1) | — | — |
| stmt_310 | StmtNode | load | 0x5e9bb0 | 155 |
| expr_311 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x5e9bb0 | 156 |
| expr_313 | ExprNode | (unique, 0x100001fb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x5e9bb0 | 157 |
| expr_315 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001fb, 8), (const, 0x5a, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x5e9bb4 | 158 |
| expr_317 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000466, 1), (const, 0x7, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x5e9bb4 | 159 |
| expr_319 | ExprNode | (unique, 0x10000466, 1) (unique, 0x4a100, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x5e9bb8 | 160 |
| expr_321 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_322 | StmtNode | branch | 0x5e9bbc | 161 |
| expr_323 | ExprNode | None (ram, 0x5e9bec, 1), (register, 0x108, 1) | — | — |
| stmt_324 | StmtNode | load | 0x5e9bc0 | 162 |
| expr_325 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x10000467, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x5e9bc0 | 163 |
| expr_327 | ExprNode | (unique, 0x1000020b, 8) (register, 0x4008, 8), (const, 0xe, 8), (const, 0x60, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x5e9bc0 | 164 |
| expr_329 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000020b, 8), (const, 0x5c, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x5e9bc0 | 165 |
| expr_331 | ExprNode | (unique, 0x10000467, 8) (unique, 0xbe00, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x5e9bc4 | 166 |
| expr_333 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0xffff, 2) | — | — |
| stmt_334 | StmtNode | branch | 0x5e9bc8 | 167 |
| expr_335 | ExprNode | None (ram, 0x5e9bd4, 1), (register, 0x108, 1) | — | — |
| stmt_336 | StmtNode | store | 0x5e9bd0 | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000046f, 8), (const, 0x3a98, 2) | — | — |
| stmt_338 | StmtNode | assignment | 0x5e9bd0 | 169 |
| expr_339 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x145, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5e9bd0 | 170 |
| expr_341 | ExprNode | (unique, 0x1000021b, 8) (register, 0x4008, 8), (const, 0xe, 8), (const, 0x60, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x5e9bd0 | 171 |
| expr_343 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000021b, 8), (const, 0x5c, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x5e9bd0 | 172 |
| expr_345 | ExprNode | (unique, 0x1000046f, 8) (unique, 0xbe00, 8) | — | — |
| stmt_346 | StmtNode | load | 0x5e9bd4 | 173 |
| expr_347 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x10000477, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x5e9bd4 | 174 |
| expr_349 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5e9bd4 | 175 |
| expr_351 | ExprNode | (unique, 0x1000022b, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x198... | — | — |
| stmt_352 | StmtNode | assignment | 0x5e9bd4 | 176 |
| expr_353 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000022b, 8), (const, 0xd4, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x5e9bd4 | 177 |
| expr_355 | ExprNode | (unique, 0x10000477, 8) (unique, 0xbe00, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x5e9bd8 | 178 |
| expr_357 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0xffff, 2) | — | — |
| stmt_358 | StmtNode | branch | 0x5e9bdc | 179 |
| expr_359 | ExprNode | None (ram, 0x5e9bec, 1), (register, 0x108, 1) | — | — |
| stmt_360 | StmtNode | store | 0x5e9be4 | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000047f, 8), (const, 0x3a98, 2) | — | — |
| stmt_362 | StmtNode | assignment | 0x5e9be4 | 181 |
| expr_363 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x158, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5e9be4 | 182 |
| expr_365 | ExprNode | (unique, 0x1000023b, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x198... | — | — |
| stmt_366 | StmtNode | assignment | 0x5e9be4 | 183 |
| expr_367 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000023b, 8), (const, 0xd4, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x5e9be4 | 184 |
| expr_369 | ExprNode | (unique, 0x1000047f, 8) (unique, 0xbe00, 8) | — | — |
| stmt_370 | StmtNode | load | 0x5e9be8 | 185 |
| expr_371 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x5e9be8 | 186 |
| expr_373 | ExprNode | (unique, 0x1000024b, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x5e9be8 | 187 |
| expr_375 | ExprNode | (unique, 0x10000253, 8) (unique, 0x1000024b, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x5e9be8 | 188 |
| expr_377 | ExprNode | (unique, 0x1000039b, 8) (unique, 0x10000253, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x5e9be8 | 189 |
| expr_379 | ExprNode | (unique, 0x1000048f, 8) (unique, 0x10000487, 8), (const, 0x4, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x5e9be8 | 190 |
| expr_381 | ExprNode | (unique, 0x10000487, 8) (unique, 0x1000039b, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x5e9be8 | 191 |
| expr_383 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000048f, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x5e9bec | 192 |
| expr_385 | ExprNode | (unique, 0x30900, 4) (register, 0x4048, 4), (const, 0x1c, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5e9bec | 193 |
| expr_387 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5e9bec | 194 |
| expr_389 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_390 | StmtNode | branch | 0x5e9bec | 195 |
| expr_391 | ExprNode | None (ram, 0x5e9c3c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x5e9bec | 196 |
| expr_393 | ExprNode | (register, 0x4048, 4) (unique, 0x59b00, 4), (unique, 0x59b00, 4), (unique, 0x... | — | — |
| stmt_394 | StmtNode | assignment | 0x5e9bec | 197 |
| expr_395 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_396 | StmtNode | load | 0x5e9bf0 | 198 |
| expr_397 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x5e9bf0 | 199 |
| expr_399 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x5e9bf0 | 200 |
| expr_401 | ExprNode | (unique, 0x10000263, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x60, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x5e9bf0 | 201 |
| expr_403 | ExprNode | (unique, 0x1000026b, 8) (unique, 0x10000263, 8), (const, 0x28, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x5e9bf0 | 202 |
| expr_405 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000026b, 8), (const, 0x1, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x5e9bf4 | 203 |
| expr_407 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | branch | 0x5e9bf4 | 204 |
| expr_409 | ExprNode | None (ram, 0x5e9c28, 1), (unique, 0x31600, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x5e9bf8 | 205 |
| expr_411 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | load | 0x5e9c00 | 206 |
| expr_413 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x10000497, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x5e9c00 | 207 |
| expr_415 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x5e9c00 | 208 |
| expr_417 | ExprNode | (unique, 0x1000028b, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x60, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x5e9c00 | 209 |
| expr_419 | ExprNode | (unique, 0x10000293, 8) (unique, 0x1000028b, 8), (const, 0x30, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x5e9c00 | 210 |
| expr_421 | ExprNode | (unique, 0x100003b3, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x5e9c00 | 211 |
| expr_423 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000293, 8), (unique, 0x100003b3, 8), (const,... | — | — |
| stmt_424 | StmtNode | assignment | 0x5e9c00 | 212 |
| expr_425 | ExprNode | (unique, 0x10000497, 8) (unique, 0xe300, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x5e9c04 | 213 |
| expr_427 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4000, 8) | — | — |
| stmt_428 | StmtNode | branch | 0x5e9c08 | 214 |
| expr_429 | ExprNode | None (ram, 0x5e9c3c, 1), (register, 0x108, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x5e9c0c | 215 |
| expr_431 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x5e9c14 | 216 |
| expr_433 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0x1000049f, 8) | — | — |
| stmt_434 | StmtNode | branch | 0x5e9c14 | 217 |
| expr_435 | ExprNode | None (ram, 0x5e9c00, 1), (unique, 0x2400, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x5e9c14 | 218 |
| expr_437 | ExprNode | (unique, 0x1000049f, 8) (register, 0x4040, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x5e9c20 | 219 |
| expr_439 | ExprNode | (unique, 0x2000, 1) (const, 0x5, 1), (unique, 0x4a100, 1) | — | — |
| stmt_440 | StmtNode | branch | 0x5e9c20 | 220 |
| expr_441 | ExprNode | None (ram, 0x5e9c2c, 1), (unique, 0x2000, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x5e9c28 | 221 |
| expr_443 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x5e9c2c | 222 |
| expr_445 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x5e9c30 | 223 |
| expr_447 | ExprNode | (unique, 0x74700, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_448 | StmtNode | store | 0x5e9c34 | 224 |
| expr_449 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004a7, 8), (register, 0x4000, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x5e9c34 | 225 |
| expr_451 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1e7, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x5e9c34 | 226 |
| expr_453 | ExprNode | (unique, 0x100002b3, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x60, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x5e9c34 | 227 |
| expr_455 | ExprNode | (unique, 0x100002bb, 8) (unique, 0x100002b3, 8), (const, 0x30, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x5e9c34 | 228 |
| expr_457 | ExprNode | (unique, 0x100003c3, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x5e9c34 | 229 |
| expr_459 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002bb, 8), (unique, 0x100003c3, 8), (const,... | — | — |
| stmt_460 | StmtNode | assignment | 0x5e9c34 | 230 |
| expr_461 | ExprNode | (unique, 0x100004a7, 8) (unique, 0xc200, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5e9a64 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x5e9a64 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 2 | 0x5e9a64 | (unique, 0x10000083, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5e9a64 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000083, 8), (const, 0x32, 8) | inferred |
| 4 | 0x5e9a70 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x5e9a70 | (unique, 0x10000093, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000093, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x5e9a70 | (unique, 0x1000031b, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x0, 8)) | (unique, 0x1000031b, 8) | (unique, 0x10000093, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5e9a70 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000031b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000031b, 8), (const, 0x18, 8) | inferred |
| 8 | 0x5e9a74 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x5e9a74 | (unique, 0x100000a3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 10 | 0x5e9a74 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a3, 8), (const, 0x18, 8) | inferred |
| 11 | 0x5e9a78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 12 | 0x5e9a78 | (unique, 0x1000007b, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000007b, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 13 | 0x5e9a78 | (unique, 0xe300, 8) = ptradd((unique, 0x1000007b, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000007b, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 14 | 0x5e9a80 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x5e9a80 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 16 | 0x5e9a84 | (unique, 0x31400, 1) = int_equal((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 17 | 0x5e9a84 | if ((unique, 0x31400, 1)) goto (ram, 0x5e9aa0, 1) |  | (ram, 0x5e9aa0, 1), (unique, 0x31400, 1) | inferred |
| 18 | 0x5e9a8c | (ram, 0x325610, 8)((unique, 0x100003ff, 8)) |  | (ram, 0x325610, 8), (unique, 0x100003ff, 8) | inferred |
| 19 | 0x5e9a8c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x37, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x37, 4) | inferred |
| 20 | 0x5e9a8c | (unique, 0x100003ff, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x100003ff, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 21 | 0x5e9a90 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x5e9a90 | (unique, 0x100000bb, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 23 | 0x5e9a90 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000bb, 8), (const, 0x18, 8) | inferred |
| 24 | 0x5e9a94 | (unique, 0x100000cb, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000cb, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 25 | 0x5e9a94 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000cb, 8), (const, 0x8, 8) | inferred |
| 26 | 0x5e9a98 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 27 | 0x5e9a98 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x42, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x42, 4) | inferred |
| 28 | 0x5e9a9c | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x5e9a9c | (unique, 0x100000db, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000db, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 30 | 0x5e9a9c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000db, 8), (const, 0x18, 8) | inferred |
| 31 | 0x5e9aa0 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 32 | 0x5e9aa0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 33 | 0x5e9aa4 | (register, 0x4000, 8) = (ram, 0x324040, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (register, 0x4008, 8) | inferred |
| 34 | 0x5e9aa4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x47, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x47, 4) | inferred |
| 35 | 0x5e9ac8 | (register, 0x4000, 4) = (ram, 0x32f9d0, 8)((register, 0x40b0, 8), (register, 0x40b8, 8), (register, 0x40c0, 8), (register, 0x4000, 8), (register, 0x4010, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 1)) | (register, 0x4000, 4) | (ram, 0x32f9d0, 8), (register, 0x40b0, 8), (register, 0x40b8, 8), (... | inferred |
| 36 | 0x5e9ac8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x52, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x52, 4) | inferred |
| 37 | 0x5e9ad0 | (unique, 0x2400, 1) = int_sless((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 38 | 0x5e9ad0 | if ((unique, 0x2400, 1)) goto (ram, 0x5e9c64, 1) |  | (ram, 0x5e9c64, 1), (unique, 0x2400, 1) | inferred |
| 39 | 0x5e9ad4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x5e9ad4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 41 | 0x5e9ad8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 42 | 0x5e9ad8 | (unique, 0x100000f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x5e9ad8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000f3, 8), (const, 0x5a, 8) | inferred |
| 44 | 0x5e9adc | (unique, 0x1000040b, 4) = int_or((unique, 0x10000407, 4), (const, 0x200, 4)) | (unique, 0x1000040b, 4) | (unique, 0x10000407, 4), (const, 0x200, 4) | inferred |
| 45 | 0x5e9adc | (unique, 0x10000407, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000407, 4) | (unique, 0x48f00, 4) | inferred |
| 46 | 0x5e9adc | (unique, 0x59b00, 4) = cast((unique, 0x1000040b, 4)) | (unique, 0x59b00, 4) | (unique, 0x1000040b, 4) | inferred |
| 47 | 0x5e9ae0 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 48 | 0x5e9ae0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x68, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x68, 4) | inferred |
| 49 | 0x5e9ae0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 50 | 0x5e9ae0 | (unique, 0x100003fb, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100003fb, 4) | (ram, 0xcdc558, 4) | inferred |
| 51 | 0x5e9aec | (unique, 0x24300, 1) = int_and((unique, 0x1000040f, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x1000040f, 1), (const, 0x7, 1) | inferred |
| 52 | 0x5e9aec | (unique, 0x1000040f, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000040f, 1) | (unique, 0x4a100, 1) | inferred |
| 53 | 0x5e9af0 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 54 | 0x5e9af8 | *((unique, 0xc000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | exact |
| 55 | 0x5e9af8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7c, 4) | inferred |
| 56 | 0x5e9af8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 57 | 0x5e9afc | if ((register, 0x108, 1)) goto (ram, 0x5e9b3c, 1) |  | (ram, 0x5e9b3c, 1), (register, 0x108, 1) | inferred |
| 58 | 0x5e9b00 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 59 | 0x5e9b00 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x5a, 8) | inferred |
| 60 | 0x5e9b04 | (unique, 0x24300, 1) = int_and((unique, 0x10000410, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000410, 1), (const, 0x7, 1) | inferred |
| 61 | 0x5e9b04 | (unique, 0x10000410, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000410, 1) | (unique, 0x4a100, 1) | inferred |
| 62 | 0x5e9b08 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 63 | 0x5e9b0c | if ((register, 0x108, 1)) goto (ram, 0x5e9b3c, 1) |  | (ram, 0x5e9b3c, 1), (register, 0x108, 1) | inferred |
| 64 | 0x5e9b10 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000411, 8) | exact |
| 65 | 0x5e9b10 | (unique, 0x1000011b, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8)) | (unique, 0x1000011b, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8) | inferred |
| 66 | 0x5e9b10 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0xd4, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000011b, 8), (const, 0xd4, 8) | inferred |
| 67 | 0x5e9b10 | (unique, 0x10000411, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000411, 8) | (unique, 0xbe00, 8) | inferred |
| 68 | 0x5e9b14 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xffff, 2) | inferred |
| 69 | 0x5e9b18 | if ((register, 0x108, 1)) goto (ram, 0x5e9b24, 1) |  | (ram, 0x5e9b24, 1), (register, 0x108, 1) | inferred |
| 70 | 0x5e9b20 | *((unique, 0x10000419, 8)) = (const, 0x3a98, 2) |  | (const, 0x1b1, 4), (unique, 0x10000419, 8), (const, 0x3a98, 2) | exact |
| 71 | 0x5e9b20 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa2, 4) | inferred |
| 72 | 0x5e9b20 | (unique, 0x1000012b, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8)) | (unique, 0x1000012b, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8) | inferred |
| 73 | 0x5e9b20 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0xd4, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000012b, 8), (const, 0xd4, 8) | inferred |
| 74 | 0x5e9b20 | (unique, 0x10000419, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000419, 8) | (unique, 0xbe00, 8) | inferred |
| 75 | 0x5e9b24 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000421, 8) | exact |
| 76 | 0x5e9b24 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 77 | 0x5e9b24 | (unique, 0x1000013b, 8) = ptradd((register, 0x4008, 8), (const, 0xe, 8), (const, 0x60, 8)) | (unique, 0x1000013b, 8) | (register, 0x4008, 8), (const, 0xe, 8), (const, 0x60, 8) | inferred |
| 78 | 0x5e9b24 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x5c, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000013b, 8), (const, 0x5c, 8) | inferred |
| 79 | 0x5e9b24 | (unique, 0x10000421, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000421, 8) | (unique, 0xbe00, 8) | inferred |
| 80 | 0x5e9b28 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xffff, 2) | inferred |
| 81 | 0x5e9b2c | if ((register, 0x108, 1)) goto (ram, 0x5e9b3c, 1) |  | (ram, 0x5e9b3c, 1), (register, 0x108, 1) | inferred |
| 82 | 0x5e9b34 | *((unique, 0x10000429, 8)) = (const, 0x3a98, 2) |  | (const, 0x1b1, 4), (unique, 0x10000429, 8), (const, 0x3a98, 2) | exact |
| 83 | 0x5e9b34 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb5, 4) | inferred |
| 84 | 0x5e9b34 | (unique, 0x1000014b, 8) = ptradd((register, 0x4008, 8), (const, 0xe, 8), (const, 0x60, 8)) | (unique, 0x1000014b, 8) | (register, 0x4008, 8), (const, 0xe, 8), (const, 0x60, 8) | inferred |
| 85 | 0x5e9b34 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000014b, 8), (const, 0x5c, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000014b, 8), (const, 0x5c, 8) | inferred |
| 86 | 0x5e9b34 | (unique, 0x10000429, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000429, 8) | (unique, 0xbe00, 8) | inferred |
| 87 | 0x5e9b38 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 88 | 0x5e9b38 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 89 | 0x5e9b3c | (unique, 0x30900, 4) = int_right((unique, 0x10000431, 4), (const, 0x1c, 4)) | (unique, 0x30900, 4) | (unique, 0x10000431, 4), (const, 0x1c, 4) | inferred |
| 90 | 0x5e9b3c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 91 | 0x5e9b3c | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 92 | 0x5e9b3c | if ((unique, 0x30c00, 1)) goto (ram, 0x5e9b8c, 1) |  | (ram, 0x5e9b8c, 1), (unique, 0x30c00, 1) | inferred |
| 93 | 0x5e9b3c | (register, 0x4048, 4) = phi((unique, 0x59b00, 4), (unique, 0x59b00, 4), (unique, 0x59b00, 4), (unique, 0x48f00, 4)) | (register, 0x4048, 4) | (unique, 0x59b00, 4), (unique, 0x59b00, 4), (unique, 0x59b00, 4), (... | inferred |
| 94 | 0x5e9b3c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 95 | 0x5e9b3c | (unique, 0x10000431, 4) = cast((register, 0x4048, 4)) | (unique, 0x10000431, 4) | (register, 0x4048, 4) | inferred |
| 96 | 0x5e9b40 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 97 | 0x5e9b40 | (register, 0x4048, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 8) | (unique, 0x4a100, 1) | inferred |
| 98 | 0x5e9b40 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe9, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xe9, 8) | inferred |
| 99 | 0x5e9b44 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 100 | 0x5e9b44 | if ((unique, 0x31600, 1)) goto (ram, 0x5e9b78, 1) |  | (ram, 0x5e9b78, 1), (unique, 0x31600, 1) | inferred |
| 101 | 0x5e9b48 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 102 | 0x5e9b50 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 103 | 0x5e9b50 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 104 | 0x5e9b50 | (unique, 0x1000017b, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x1000017b, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 105 | 0x5e9b50 | (unique, 0xe300, 8) = ptradd((unique, 0x1000017b, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000017b, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 106 | 0x5e9b54 | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4008, 8) | inferred |
| 107 | 0x5e9b58 | if ((register, 0x108, 1)) goto (ram, 0x5e9b8c, 1) |  | (ram, 0x5e9b8c, 1), (register, 0x108, 1) | inferred |
| 108 | 0x5e9b5c | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 109 | 0x5e9b64 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x10000435, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x10000435, 8) | inferred |
| 110 | 0x5e9b64 | if ((unique, 0x2400, 1)) goto (ram, 0x5e9b50, 1) |  | (ram, 0x5e9b50, 1), (unique, 0x2400, 1) | inferred |
| 111 | 0x5e9b64 | (unique, 0x10000435, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000435, 8) | (register, 0x4048, 8) | inferred |
| 112 | 0x5e9b70 | (unique, 0x2000, 1) = int_less((const, 0x5, 1), (unique, 0x4a100, 1)) | (unique, 0x2000, 1) | (const, 0x5, 1), (unique, 0x4a100, 1) | inferred |
| 113 | 0x5e9b70 | if ((unique, 0x2000, 1)) goto (ram, 0x5e9b7c, 1) |  | (ram, 0x5e9b7c, 1), (unique, 0x2000, 1) | inferred |
| 114 | 0x5e9b78 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 115 | 0x5e9b7c | (register, 0x4050, 8) = phi((register, 0x4048, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4048, 8), (register, 0x4050, 8) | inferred |
| 116 | 0x5e9b80 | (unique, 0x74700, 1) = (unique, 0x4a100, 1) + (const, 0x1, 1) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | exact |
| 117 | 0x5e9b84 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 118 | 0x5e9b84 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ff, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ff, 4) | inferred |
| 119 | 0x5e9b84 | (unique, 0x1000019b, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x1000019b, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 120 | 0x5e9b84 | (unique, 0xc200, 8) = ptradd((unique, 0x1000019b, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000019b, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 121 | 0x5e9b88 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 122 | 0x5e9b88 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x202, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x202, 4) | inferred |
| 123 | 0x5e9b88 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe9, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xe9, 8) | inferred |
| 124 | 0x5e9b8c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 125 | 0x5e9b8c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 126 | 0x5e9b8c | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x5a, 8) | inferred |
| 127 | 0x5e9b90 | (unique, 0x24300, 1) = int_and((unique, 0x1000043d, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x1000043d, 1), (const, 0x7, 1) | inferred |
| 128 | 0x5e9b90 | (unique, 0x1000043d, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000043d, 1) | (unique, 0x4a100, 1) | inferred |
| 129 | 0x5e9b94 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x1, 1) | inferred |
| 130 | 0x5e9b98 | if ((register, 0x108, 1)) goto (ram, 0x5e9c3c, 1) |  | (ram, 0x5e9c3c, 1), (register, 0x108, 1) | inferred |
| 131 | 0x5e9b9c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 132 | 0x5e9b9c | (unique, 0x100001bb, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x100001bb, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 133 | 0x5e9b9c | (unique, 0x100001c3, 8) = ptrsub((unique, 0x100001bb, 8), (const, 0x0, 8)) | (unique, 0x100001c3, 8) | (unique, 0x100001bb, 8), (const, 0x0, 8) | inferred |
| 134 | 0x5e9b9c | (unique, 0x1000036b, 8) = ptrsub((unique, 0x100001c3, 8), (const, 0x0, 8)) | (unique, 0x1000036b, 8) | (unique, 0x100001c3, 8), (const, 0x0, 8) | inferred |
| 135 | 0x5e9b9c | (unique, 0x10000446, 8) = (unique, 0x1000043e, 8) + (const, 0x4, 8) | (unique, 0x10000446, 8) | (unique, 0x1000043e, 8), (const, 0x4, 8) | exact |
| 136 | 0x5e9b9c | (unique, 0x1000043e, 8) = cast((unique, 0x1000036b, 8)) | (unique, 0x1000043e, 8) | (unique, 0x1000036b, 8) | inferred |
| 137 | 0x5e9b9c | (unique, 0xc000, 8) = cast((unique, 0x10000446, 8)) | (unique, 0xc000, 8) | (unique, 0x10000446, 8) | inferred |
| 138 | 0x5e9ba0 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 139 | 0x5e9ba4 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x200, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x200, 4) | inferred |
| 140 | 0x5e9ba8 | *((unique, 0x1000044e, 8)) = (unique, 0x100003fb, 4) |  | (const, 0x1b1, 4), (unique, 0x1000044e, 8), (unique, 0x100003fb, 4) | exact |
| 141 | 0x5e9ba8 | *((unique, 0x73e00, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x59b00, 4) | exact |
| 142 | 0x5e9ba8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11d, 4) | inferred |
| 143 | 0x5e9ba8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11f, 4) | inferred |
| 144 | 0x5e9ba8 | (unique, 0xef00, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 145 | 0x5e9ba8 | (unique, 0x100001db, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001db, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 146 | 0x5e9ba8 | (unique, 0x100001e3, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x100001e3, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 147 | 0x5e9ba8 | (unique, 0x100001eb, 8) = ptrsub((unique, 0x100001e3, 8), (const, 0x0, 8)) | (unique, 0x100001eb, 8) | (unique, 0x100001e3, 8), (const, 0x0, 8) | inferred |
| 148 | 0x5e9ba8 | (unique, 0x1000037b, 8) = ptrsub((unique, 0x100001db, 8), (const, 0x0, 8)) | (unique, 0x1000037b, 8) | (unique, 0x100001db, 8), (const, 0x0, 8) | inferred |
| 149 | 0x5e9ba8 | (unique, 0x10000383, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x0, 8)) | (unique, 0x10000383, 8) | (unique, 0x100001eb, 8), (const, 0x0, 8) | inferred |
| 150 | 0x5e9ba8 | (unique, 0x1000045e, 8) = (unique, 0x10000456, 8) + (const, 0x4, 8) | (unique, 0x1000045e, 8) | (unique, 0x10000456, 8), (const, 0x4, 8) | exact |
| 151 | 0x5e9ba8 | (unique, 0x1000044e, 8) = cast((unique, 0x1000037b, 8)) | (unique, 0x1000044e, 8) | (unique, 0x1000037b, 8) | inferred |
| 152 | 0x5e9ba8 | (unique, 0x10000456, 8) = cast((unique, 0x10000383, 8)) | (unique, 0x10000456, 8) | (unique, 0x10000383, 8) | inferred |
| 153 | 0x5e9ba8 | (unique, 0x73e00, 8) = cast((unique, 0x1000045e, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000045e, 8) | inferred |
| 154 | 0x5e9bac | if ((register, 0x108, 1)) goto (ram, 0x5e9bec, 1) |  | (ram, 0x5e9bec, 1), (register, 0x108, 1) | inferred |
| 155 | 0x5e9bb0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 156 | 0x5e9bb0 | (unique, 0x100001fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001fb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 157 | 0x5e9bb0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001fb, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001fb, 8), (const, 0x5a, 8) | inferred |
| 158 | 0x5e9bb4 | (unique, 0x24300, 1) = int_and((unique, 0x10000466, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000466, 1), (const, 0x7, 1) | inferred |
| 159 | 0x5e9bb4 | (unique, 0x10000466, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000466, 1) | (unique, 0x4a100, 1) | inferred |
| 160 | 0x5e9bb8 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 161 | 0x5e9bbc | if ((register, 0x108, 1)) goto (ram, 0x5e9bec, 1) |  | (ram, 0x5e9bec, 1), (register, 0x108, 1) | inferred |
| 162 | 0x5e9bc0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000467, 8) | exact |
| 163 | 0x5e9bc0 | (unique, 0x1000020b, 8) = ptradd((register, 0x4008, 8), (const, 0xe, 8), (const, 0x60, 8)) | (unique, 0x1000020b, 8) | (register, 0x4008, 8), (const, 0xe, 8), (const, 0x60, 8) | inferred |
| 164 | 0x5e9bc0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000020b, 8), (const, 0x5c, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000020b, 8), (const, 0x5c, 8) | inferred |
| 165 | 0x5e9bc0 | (unique, 0x10000467, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000467, 8) | (unique, 0xbe00, 8) | inferred |
| 166 | 0x5e9bc4 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xffff, 2) | inferred |
| 167 | 0x5e9bc8 | if ((register, 0x108, 1)) goto (ram, 0x5e9bd4, 1) |  | (ram, 0x5e9bd4, 1), (register, 0x108, 1) | inferred |
| 168 | 0x5e9bd0 | *((unique, 0x1000046f, 8)) = (const, 0x3a98, 2) |  | (const, 0x1b1, 4), (unique, 0x1000046f, 8), (const, 0x3a98, 2) | exact |
| 169 | 0x5e9bd0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x145, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x145, 4) | inferred |
| 170 | 0x5e9bd0 | (unique, 0x1000021b, 8) = ptradd((register, 0x4008, 8), (const, 0xe, 8), (const, 0x60, 8)) | (unique, 0x1000021b, 8) | (register, 0x4008, 8), (const, 0xe, 8), (const, 0x60, 8) | inferred |
| 171 | 0x5e9bd0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000021b, 8), (const, 0x5c, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000021b, 8), (const, 0x5c, 8) | inferred |
| 172 | 0x5e9bd0 | (unique, 0x1000046f, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000046f, 8) | (unique, 0xbe00, 8) | inferred |
| 173 | 0x5e9bd4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000477, 8) | exact |
| 174 | 0x5e9bd4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 175 | 0x5e9bd4 | (unique, 0x1000022b, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8)) | (unique, 0x1000022b, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8) | inferred |
| 176 | 0x5e9bd4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000022b, 8), (const, 0xd4, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000022b, 8), (const, 0xd4, 8) | inferred |
| 177 | 0x5e9bd4 | (unique, 0x10000477, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000477, 8) | (unique, 0xbe00, 8) | inferred |
| 178 | 0x5e9bd8 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xffff, 2) | inferred |
| 179 | 0x5e9bdc | if ((register, 0x108, 1)) goto (ram, 0x5e9bec, 1) |  | (ram, 0x5e9bec, 1), (register, 0x108, 1) | inferred |
| 180 | 0x5e9be4 | *((unique, 0x1000047f, 8)) = (const, 0x3a98, 2) |  | (const, 0x1b1, 4), (unique, 0x1000047f, 8), (const, 0x3a98, 2) | exact |
| 181 | 0x5e9be4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x158, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x158, 4) | inferred |
| 182 | 0x5e9be4 | (unique, 0x1000023b, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8)) | (unique, 0x1000023b, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8) | inferred |
| 183 | 0x5e9be4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000023b, 8), (const, 0xd4, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000023b, 8), (const, 0xd4, 8) | inferred |
| 184 | 0x5e9be4 | (unique, 0x1000047f, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000047f, 8) | (unique, 0xbe00, 8) | inferred |
| 185 | 0x5e9be8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 186 | 0x5e9be8 | (unique, 0x1000024b, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x1000024b, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 187 | 0x5e9be8 | (unique, 0x10000253, 8) = ptrsub((unique, 0x1000024b, 8), (const, 0x0, 8)) | (unique, 0x10000253, 8) | (unique, 0x1000024b, 8), (const, 0x0, 8) | inferred |
| 188 | 0x5e9be8 | (unique, 0x1000039b, 8) = ptrsub((unique, 0x10000253, 8), (const, 0x0, 8)) | (unique, 0x1000039b, 8) | (unique, 0x10000253, 8), (const, 0x0, 8) | inferred |
| 189 | 0x5e9be8 | (unique, 0x1000048f, 8) = (unique, 0x10000487, 8) + (const, 0x4, 8) | (unique, 0x1000048f, 8) | (unique, 0x10000487, 8), (const, 0x4, 8) | exact |
| 190 | 0x5e9be8 | (unique, 0x10000487, 8) = cast((unique, 0x1000039b, 8)) | (unique, 0x10000487, 8) | (unique, 0x1000039b, 8) | inferred |
| 191 | 0x5e9be8 | (unique, 0xc000, 8) = cast((unique, 0x1000048f, 8)) | (unique, 0xc000, 8) | (unique, 0x1000048f, 8) | inferred |
| 192 | 0x5e9bec | (unique, 0x30900, 4) = int_right((register, 0x4048, 4), (const, 0x1c, 4)) | (unique, 0x30900, 4) | (register, 0x4048, 4), (const, 0x1c, 4) | inferred |
| 193 | 0x5e9bec | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 194 | 0x5e9bec | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 195 | 0x5e9bec | if ((unique, 0x30c00, 1)) goto (ram, 0x5e9c3c, 1) |  | (ram, 0x5e9c3c, 1), (unique, 0x30c00, 1) | inferred |
| 196 | 0x5e9bec | (register, 0x4048, 4) = phi((unique, 0x59b00, 4), (unique, 0x59b00, 4), (unique, 0x59b00, 4), (unique, 0x48f00, 4)) | (register, 0x4048, 4) | (unique, 0x59b00, 4), (unique, 0x59b00, 4), (unique, 0x59b00, 4), (... | inferred |
| 197 | 0x5e9bec | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 198 | 0x5e9bf0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 199 | 0x5e9bf0 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 200 | 0x5e9bf0 | (unique, 0x10000263, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x60, 8)) | (unique, 0x10000263, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x60, 8) | inferred |
| 201 | 0x5e9bf0 | (unique, 0x1000026b, 8) = ptrsub((unique, 0x10000263, 8), (const, 0x28, 8)) | (unique, 0x1000026b, 8) | (unique, 0x10000263, 8), (const, 0x28, 8) | inferred |
| 202 | 0x5e9bf0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000026b, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000026b, 8), (const, 0x1, 8) | inferred |
| 203 | 0x5e9bf4 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 204 | 0x5e9bf4 | if ((unique, 0x31600, 1)) goto (ram, 0x5e9c28, 1) |  | (ram, 0x5e9c28, 1), (unique, 0x31600, 1) | inferred |
| 205 | 0x5e9bf8 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 206 | 0x5e9c00 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x10000497, 8) | exact |
| 207 | 0x5e9c00 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 208 | 0x5e9c00 | (unique, 0x1000028b, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x60, 8)) | (unique, 0x1000028b, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x60, 8) | inferred |
| 209 | 0x5e9c00 | (unique, 0x10000293, 8) = ptrsub((unique, 0x1000028b, 8), (const, 0x30, 8)) | (unique, 0x10000293, 8) | (unique, 0x1000028b, 8), (const, 0x30, 8) | inferred |
| 210 | 0x5e9c00 | (unique, 0x100003b3, 8) = int_mult((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x100003b3, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 211 | 0x5e9c00 | (unique, 0xe300, 8) = ptradd((unique, 0x10000293, 8), (unique, 0x100003b3, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000293, 8), (unique, 0x100003b3, 8), (const, 0x2, 8) | inferred |
| 212 | 0x5e9c00 | (unique, 0x10000497, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000497, 8) | (unique, 0xe300, 8) | inferred |
| 213 | 0x5e9c04 | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4000, 8) | inferred |
| 214 | 0x5e9c08 | if ((register, 0x108, 1)) goto (ram, 0x5e9c3c, 1) |  | (ram, 0x5e9c3c, 1), (register, 0x108, 1) | inferred |
| 215 | 0x5e9c0c | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 216 | 0x5e9c14 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x1000049f, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x1000049f, 8) | inferred |
| 217 | 0x5e9c14 | if ((unique, 0x2400, 1)) goto (ram, 0x5e9c00, 1) |  | (ram, 0x5e9c00, 1), (unique, 0x2400, 1) | inferred |
| 218 | 0x5e9c14 | (unique, 0x1000049f, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000049f, 8) | (register, 0x4040, 8) | inferred |
| 219 | 0x5e9c20 | (unique, 0x2000, 1) = int_less((const, 0x5, 1), (unique, 0x4a100, 1)) | (unique, 0x2000, 1) | (const, 0x5, 1), (unique, 0x4a100, 1) | inferred |
| 220 | 0x5e9c20 | if ((unique, 0x2000, 1)) goto (ram, 0x5e9c2c, 1) |  | (ram, 0x5e9c2c, 1), (unique, 0x2000, 1) | inferred |
| 221 | 0x5e9c28 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 222 | 0x5e9c2c | (register, 0x4048, 8) = phi((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 223 | 0x5e9c30 | (unique, 0x74700, 1) = (unique, 0x4a100, 1) + (const, 0x1, 1) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | exact |
| 224 | 0x5e9c34 | *((unique, 0x100004a7, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100004a7, 8), (register, 0x4000, 8) | exact |
| 225 | 0x5e9c34 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e7, 4) | inferred |
| 226 | 0x5e9c34 | (unique, 0x100002b3, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x60, 8)) | (unique, 0x100002b3, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x60, 8) | inferred |
| 227 | 0x5e9c34 | (unique, 0x100002bb, 8) = ptrsub((unique, 0x100002b3, 8), (const, 0x30, 8)) | (unique, 0x100002bb, 8) | (unique, 0x100002b3, 8), (const, 0x30, 8) | inferred |
| 228 | 0x5e9c34 | (unique, 0x100003c3, 8) = int_mult((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x100003c3, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 229 | 0x5e9c34 | (unique, 0xc200, 8) = ptradd((unique, 0x100002bb, 8), (unique, 0x100003c3, 8), (const, 0x2, 8)) | (unique, 0xc200, 8) | (unique, 0x100002bb, 8), (unique, 0x100003c3, 8), (const, 0x2, 8) | inferred |
| 230 | 0x5e9c34 | (unique, 0x100004a7, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100004a7, 8) | (unique, 0xc200, 8) | inferred |
| 231 | 0x5e9c38 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 232 | 0x5e9c38 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ea, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ea, 4) | inferred |
| 233 | 0x5e9c38 | (unique, 0x100002cb, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x60, 8)) | (unique, 0x100002cb, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x60, 8) | inferred |
| 234 | 0x5e9c38 | (unique, 0x100002d3, 8) = ptrsub((unique, 0x100002cb, 8), (const, 0x28, 8)) | (unique, 0x100002d3, 8) | (unique, 0x100002cb, 8), (const, 0x28, 8) | inferred |
| 235 | 0x5e9c38 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002d3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002d3, 8), (const, 0x1, 8) | inferred |
| 236 | 0x5e9c3c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 237 | 0x5e9c3c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 238 | 0x5e9c3c | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x5a, 8) | inferred |
| 239 | 0x5e9c40 | (unique, 0x24300, 1) = int_and((unique, 0x100004af, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100004af, 1), (const, 0x7, 1) | inferred |
| 240 | 0x5e9c40 | (unique, 0x100004af, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100004af, 1) | (unique, 0x4a100, 1) | inferred |
| 241 | 0x5e9c44 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x1, 1) | inferred |
| 242 | 0x5e9c48 | if ((register, 0x108, 1)) goto (ram, 0x5e9c58, 1) |  | (ram, 0x5e9c58, 1), (register, 0x108, 1) | inferred |
| 243 | 0x5e9c4c | (unique, 0x100003f3, 8) = *((const, 0x1b1, 4)) | (unique, 0x100003f3, 8) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 244 | 0x5e9c4c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 245 | 0x5e9c50 | (unique, 0x24300, 4) = int_and((unique, 0x100004b0, 8), (const, 0x40004, 8)) | (unique, 0x24300, 4) | (unique, 0x100004b0, 8), (const, 0x40004, 8) | inferred |
| 246 | 0x5e9c50 | (unique, 0x100004b0, 8) = cast((unique, 0x100003f3, 8)) | (unique, 0x100004b0, 8) | (unique, 0x100003f3, 8) | inferred |
| 247 | 0x5e9c54 | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 8)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 8) | inferred |
| 248 | 0x5e9c54 | if ((unique, 0x31500, 1)) goto (ram, 0x5e9c64, 1) |  | (ram, 0x5e9c64, 1), (unique, 0x31500, 1) | inferred |
| 249 | 0x5e9c58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 250 | 0x5e9c58 | (unique, 0x100002f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002f3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 251 | 0x5e9c58 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002f3, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100002f3, 8), (const, 0x28, 8) | inferred |
| 252 | 0x5e9c5c | (register, 0x4040, 8) = int_or((unique, 0x100004b8, 8), (const, 0x1000, 8)) | (register, 0x4040, 8) | (unique, 0x100004b8, 8), (const, 0x1000, 8) | inferred |
| 253 | 0x5e9c5c | (unique, 0x100004b8, 8) = cast((register, 0x4040, 8)) | (unique, 0x100004b8, 8) | (register, 0x4040, 8) | inferred |
| 254 | 0x5e9c60 | *((unique, 0xc200, 8)) = (unique, 0x100004c0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100004c0, 8) | exact |
| 255 | 0x5e9c60 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b9, 4) | inferred |
| 256 | 0x5e9c60 | (unique, 0x10000303, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000303, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 257 | 0x5e9c60 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000303, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000303, 8), (const, 0x28, 8) | inferred |
| 258 | 0x5e9c60 | (unique, 0x100004c0, 8) = cast((register, 0x4040, 8)) | (unique, 0x100004c0, 8) | (register, 0x4040, 8) | inferred |
| 259 | 0x5e9c64 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 260 | 0x5e9c74 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 261 | 0x5e9c74 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 262 | 0x5e9c74 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 263 | 0x5e9c74 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 264 | 0x5e9c74 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 265 | 0x5e9c74 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 37 | **Edges:** 58

```mermaid
flowchart TD
    BB0["Block 0\n0x5e9a48\n0x5e9a84"]
    BB1["Block 1\n0x5e9a88\n0x5e9a9c"]
    BB2["Block 2\n0x5e9aa0\n0x5e9ad0"]
    BB3["Block 3\n0x5e9c64\n0x5e9c74"]
    BB4["Block 4\n0x5e9ad4\n0x5e9afc"]
    BB5["Block 5\n0x5e9b00\n0x5e9b0c"]
    BB6["Block 6\n0x5e9b10\n0x5e9b18"]
    BB7["Block 7\n0x5e9b1c\n0x5e9b20"]
    BB8["Block 8\n0x5e9b24\n0x5e9b2c"]
    BB9["Block 9\n0x5e9b30\n0x5e9b38"]
    BB10["Block 10\n0x5e9b3c\n0x5e9b3c"]
    BB11["Block 11\n0x5e9b40\n0x5e9b44"]
    BB12["Block 12\n0x5e9b78\n0x5e9b78"]
    BB13["Block 13\n0x5e9b48\n0x5e9b4c"]
    BB14["Block 14\n0x5e9b50\n0x5e9b58"]
    BB15["Block 15\n0x5e9b5c\n0x5e9b64"]
    BB16["Block 16\n0x5e9b68\n0x5e9b70"]
    BB17["Block 17\n0x5e9b7c\n0x5e9b88"]
    BB18["Block 18\n0x5e9b8c\n0x5e9b98"]
    BB19["Block 19\n0x5e9b9c\n0x5e9bac"]
    BB20["Block 20\n0x5e9bb0\n0x5e9bbc"]
    BB21["Block 21\n0x5e9bc0\n0x5e9bc8"]
    BB22["Block 22\n0x5e9bcc\n0x5e9bd0"]
    BB23["Block 23\n0x5e9bd4\n0x5e9bdc"]
    BB24["Block 24\n0x5e9be0\n0x5e9be8"]
    BB25["Block 25\n0x5e9bec\n0x5e9bec"]
    BB26["Block 26\n0x5e9bf0\n0x5e9bf4"]
    BB27["Block 27\n0x5e9c28\n0x5e9c28"]
    BB28["Block 28\n0x5e9bf8\n0x5e9bfc"]
    BB29["Block 29\n0x5e9c00\n0x5e9c08"]
    BB30["Block 30\n0x5e9c0c\n0x5e9c14"]
    BB31["Block 31\n0x5e9c18\n0x5e9c20"]
    BB32["Block 32\n0x5e9c2c\n0x5e9c38"]
    BB33["Block 33\n0x5e9c3c\n0x5e9c48"]
    BB34["Block 34\n0x5e9c4c\n0x5e9c54"]
    BB35["Block 35\n0x5e9c58\n0x5e9c60"]
    BB36["Block 36\n0x5e9c64\n0x5e9c74"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB36
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB18
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB17
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB18
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB14
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB33
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB25
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB33
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB32
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB33
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB29
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e9a48 | 0x5e9a84 | 0 | 2 |
| 1 | 0x5e9a88 | 0x5e9a9c | 1 | 1 |
| 2 | 0x5e9aa0 | 0x5e9ad0 | 2 | 2 |
| 3 | 0x5e9c64 | 0x5e9c74 | 1 | 0 |
| 4 | 0x5e9ad4 | 0x5e9afc | 1 | 2 |
| 5 | 0x5e9b00 | 0x5e9b0c | 1 | 2 |
| 6 | 0x5e9b10 | 0x5e9b18 | 1 | 2 |
| 7 | 0x5e9b1c | 0x5e9b20 | 1 | 1 |
| 8 | 0x5e9b24 | 0x5e9b2c | 2 | 2 |
| 9 | 0x5e9b30 | 0x5e9b38 | 1 | 1 |
| 10 | 0x5e9b3c | 0x5e9b3c | 4 | 2 |
| 11 | 0x5e9b40 | 0x5e9b44 | 1 | 2 |
| 12 | 0x5e9b78 | 0x5e9b78 | 1 | 1 |
| 13 | 0x5e9b48 | 0x5e9b4c | 1 | 1 |
| 14 | 0x5e9b50 | 0x5e9b58 | 2 | 2 |
| 15 | 0x5e9b5c | 0x5e9b64 | 1 | 2 |
| 16 | 0x5e9b68 | 0x5e9b70 | 1 | 2 |
| 17 | 0x5e9b7c | 0x5e9b88 | 2 | 1 |
| 18 | 0x5e9b8c | 0x5e9b98 | 4 | 2 |
| 19 | 0x5e9b9c | 0x5e9bac | 1 | 2 |
| 20 | 0x5e9bb0 | 0x5e9bbc | 1 | 2 |
| 21 | 0x5e9bc0 | 0x5e9bc8 | 1 | 2 |
| 22 | 0x5e9bcc | 0x5e9bd0 | 1 | 1 |
| 23 | 0x5e9bd4 | 0x5e9bdc | 2 | 2 |
| 24 | 0x5e9be0 | 0x5e9be8 | 1 | 1 |
| 25 | 0x5e9bec | 0x5e9bec | 4 | 2 |
| 26 | 0x5e9bf0 | 0x5e9bf4 | 1 | 2 |
| 27 | 0x5e9c28 | 0x5e9c28 | 1 | 1 |
| 28 | 0x5e9bf8 | 0x5e9bfc | 1 | 1 |
| 29 | 0x5e9c00 | 0x5e9c08 | 2 | 2 |
| 30 | 0x5e9c0c | 0x5e9c14 | 1 | 2 |
| 31 | 0x5e9c18 | 0x5e9c20 | 1 | 2 |
| 32 | 0x5e9c2c | 0x5e9c38 | 2 | 1 |
| 33 | 0x5e9c3c | 0x5e9c48 | 5 | 2 |
| 34 | 0x5e9c4c | 0x5e9c54 | 1 | 2 |
| 35 | 0x5e9c58 | 0x5e9c60 | 2 | 1 |
| 36 | 0x5e9c64 | 0x5e9c74 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 38 | **Edges:** 60

```mermaid
flowchart TD
    BB0["Block 0\n0x5e9a48\n0x5e9a87"]
    BB1["Block 1\n0x5e9a88\n0x5e9a9f"]
    BB2["Block 2\n0x5e9aa0\n0x5e9ad3"]
    BB3["Block 3\n0x5e9ad4\n0x5e9aff"]
    BB4["Block 4\n0x5e9b00\n0x5e9b0f"]
    BB5["Block 5\n0x5e9b10\n0x5e9b1b"]
    BB6["Block 6\n0x5e9b1c\n0x5e9b23"]
    BB7["Block 7\n0x5e9b24\n0x5e9b2f"]
    BB8["Block 8\n0x5e9b30\n0x5e9b3b"]
    BB9["Block 9\n0x5e9b3c\n0x5e9b3f"]
    BB10["Block 10\n0x5e9b40\n0x5e9b47"]
    BB11["Block 11\n0x5e9b48\n0x5e9b4f"]
    BB12["Block 12\n0x5e9b50\n0x5e9b5b"]
    BB13["Block 13\n0x5e9b5c\n0x5e9b67"]
    BB14["Block 14\n0x5e9b68\n0x5e9b73"]
    BB15["Block 15\n0x5e9b74\n0x5e9b77"]
    BB16["Block 16\n0x5e9b78\n0x5e9b7b"]
    BB17["Block 17\n0x5e9b7c\n0x5e9b8b"]
    BB18["Block 18\n0x5e9b8c\n0x5e9b9b"]
    BB19["Block 19\n0x5e9b9c\n0x5e9baf"]
    BB20["Block 20\n0x5e9bb0\n0x5e9bbf"]
    BB21["Block 21\n0x5e9bc0\n0x5e9bcb"]
    BB22["Block 22\n0x5e9bcc\n0x5e9bd3"]
    BB23["Block 23\n0x5e9bd4\n0x5e9bdf"]
    BB24["Block 24\n0x5e9be0\n0x5e9beb"]
    BB25["Block 25\n0x5e9bec\n0x5e9bef"]
    BB26["Block 26\n0x5e9bf0\n0x5e9bf7"]
    BB27["Block 27\n0x5e9bf8\n0x5e9bff"]
    BB28["Block 28\n0x5e9c00\n0x5e9c0b"]
    BB29["Block 29\n0x5e9c0c\n0x5e9c17"]
    BB30["Block 30\n0x5e9c18\n0x5e9c23"]
    BB31["Block 31\n0x5e9c24\n0x5e9c27"]
    BB32["Block 32\n0x5e9c28\n0x5e9c2b"]
    BB33["Block 33\n0x5e9c2c\n0x5e9c3b"]
    BB34["Block 34\n0x5e9c3c\n0x5e9c4b"]
    BB35["Block 35\n0x5e9c4c\n0x5e9c57"]
    BB36["Block 36\n0x5e9c58\n0x5e9c63"]
    BB37["Block 37\n0x5e9c64\n0x5e9c77"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB37
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB18
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB16
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB18
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB12
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB34
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB25
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB25
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB34
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB32
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB34
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB28
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB33
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5e9a48 | 0x5e9a87 | 16 |
| 1 | 0x5e9a88 | 0x5e9a9f | 6 |
| 2 | 0x5e9aa0 | 0x5e9ad3 | 13 |
| 3 | 0x5e9ad4 | 0x5e9aff | 11 |
| 4 | 0x5e9b00 | 0x5e9b0f | 4 |
| 5 | 0x5e9b10 | 0x5e9b1b | 3 |
| 6 | 0x5e9b1c | 0x5e9b23 | 2 |
| 7 | 0x5e9b24 | 0x5e9b2f | 3 |
| 8 | 0x5e9b30 | 0x5e9b3b | 3 |
| 9 | 0x5e9b3c | 0x5e9b3f | 1 |
| 10 | 0x5e9b40 | 0x5e9b47 | 2 |
| 11 | 0x5e9b48 | 0x5e9b4f | 2 |
| 12 | 0x5e9b50 | 0x5e9b5b | 3 |
| 13 | 0x5e9b5c | 0x5e9b67 | 3 |
| 14 | 0x5e9b68 | 0x5e9b73 | 3 |
| 15 | 0x5e9b74 | 0x5e9b77 | 1 |
| 16 | 0x5e9b78 | 0x5e9b7b | 1 |
| 17 | 0x5e9b7c | 0x5e9b8b | 4 |
| 18 | 0x5e9b8c | 0x5e9b9b | 4 |
| 19 | 0x5e9b9c | 0x5e9baf | 5 |
| 20 | 0x5e9bb0 | 0x5e9bbf | 4 |
| 21 | 0x5e9bc0 | 0x5e9bcb | 3 |
| 22 | 0x5e9bcc | 0x5e9bd3 | 2 |
| 23 | 0x5e9bd4 | 0x5e9bdf | 3 |
| 24 | 0x5e9be0 | 0x5e9beb | 3 |
| 25 | 0x5e9bec | 0x5e9bef | 1 |
| 26 | 0x5e9bf0 | 0x5e9bf7 | 2 |
| 27 | 0x5e9bf8 | 0x5e9bff | 2 |
| 28 | 0x5e9c00 | 0x5e9c0b | 3 |
| 29 | 0x5e9c0c | 0x5e9c17 | 3 |
| 30 | 0x5e9c18 | 0x5e9c23 | 3 |
| 31 | 0x5e9c24 | 0x5e9c27 | 1 |
| 32 | 0x5e9c28 | 0x5e9c2b | 1 |
| 33 | 0x5e9c2c | 0x5e9c3b | 4 |
| 34 | 0x5e9c3c | 0x5e9c4b | 4 |
| 35 | 0x5e9c4c | 0x5e9c57 | 3 |
| 36 | 0x5e9c58 | 0x5e9c63 | 3 |
| 37 | 0x5e9c64 | 0x5e9c77 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 4 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 11 | 17 |
| 10 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 19 | 25 |
| 25 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 26 | 32 |
| 18 | 33 |
| 33 | 34 |
| 33 | 35 |
| 2 | 36 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntity | CEntity * |
| parameter | aColPoints | CColPoint * |
| parameter | this | CPhysical * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (ram, 0x32f9d0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000419, 8) |
| global_write | addr: (unique, 0x10000429, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000044e, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x1000046f, 8) |
| global_write | addr: (unique, 0x1000047f, 8) |
| global_write | addr: (unique, 0x100004a7, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessEntityCollision["ProcessEntityCollision"]
    AllocateMatrix_callee["AllocateMatrix"]
    ProcessEntityCollision -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    ProcessEntityCollision -->|"call"| UpdateMatrix_callee
    GetColModel_callee["GetColModel"]
    ProcessEntityCollision -->|"call"| GetColModel_callee
    ProcessColModels_callee["ProcessColModels"]
    ProcessEntityCollision -->|"call"| ProcessColModels_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5e9a8c` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5e9a98` | No | Yes | UpdateMatrix |
| `GetColModel` | `CEntity` | `0x324040` | `0x5e9aa4` | No | Yes | GetColModel |
| `ProcessColModels` | `CCollision` | `0x32f9d0` | `0x5e9ac8` | No | Yes | ProcessColModels |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878ed8` | — | — | INDIRECTION | No | Yes |
| `0x8d1dc0` | — | — | DATA | No | Yes |
| `0x930080` | — | — | DATA | No | Yes |
| `0x930398` | — | — | DATA | No | Yes |
| `0x930468` | — | — | DATA | No | Yes |
| `0x930538` | — | — | DATA | No | Yes |
| `0x930fc8` | — | — | DATA | No | Yes |
| `0x93c358` | — | — | DATA | No | Yes |
| `0x93d110` | — | — | DATA | No | Yes |
| `0x93d338` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CPhysical::ProcessEntityCollision | CPhysical | WRITE | Yes | Yes |

## Class Context: `CPhysical`

```mermaid
classDiagram
    class CPhysical {
        CEntity super_CEntity
        float m_fPrevDistFromCam
        UInt32 m_LastCollisionTime
        CPhysicalFlags m_nPhysicalFlags
        CVector m_vecMoveSpeed
        CanPhysicalBeDamaged()
        GetHasCollidedWith()
        AddToMovingList()
        ApplySpringDampening()
        GetLightingFromCol()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ffb8`
