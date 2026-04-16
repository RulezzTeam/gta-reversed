# Function: `ConvertToRealObject`

> **Qualified Name:** `CPopulation::ConvertToRealObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6cd844` |
| **Signature** | `void ConvertToRealObject(CDummyObject * pDummyObject)` |
| **Return Type** | `void` |
| **Namespace** | `CPopulation` |
| **Class** | `CPopulation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 75 |
| **Body Range** | `0x6cd844` .. `0x6cd96f` |

## Function Metadata

**Comment:**

Population.cpp:988
DWARF DIE: e41050
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6cd844
 * Qualified namespace: CPopulation
 * Class / struct (namespace): CPopulation
 * Signature: void ConvertToRealObject(CDummyObject * pDummyObject)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: TestSafeForRealObject @ 0x6ce0f8 | CPopulation
 * CALLEE: CreateObject @ 0x327e10 | CDummyObject
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: ResolveReferences @ 0x31f300 | CEntity
 * CALLEE: SetRelatedDummy @ 0x330d00 | CObject
 * CALLEE: Add @ 0x32b1e0 | CWorld
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: AddToMovingList @ 0x31b310 | CPhysical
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
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: CObject * | CObject
 * TYPE: CDummyObject * | CDummyObject
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Population.cpp:988
   DWARF DIE: e41050
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPopulation::ConvertToRealObject(CDummyObject *pDummyObject)

{
  CPhysicalFlags CVar1;
  bool bVar2;
  uint uVar3;
  CObject *this;
  
                    /* Unresolved local var: CObject * pObject@[???] */
  bVar2 = TestSafeForRealObject(pDummyObject);
  if ((bVar2) && (this = CDummyObject::CreateObject(pDummyObject), this != (CObject *)0x0)) {
    CWorld::Remove((CEntity *)pDummyObject);
    (pDummyObject->super_CDummy).super_CEntity.m_nFlags =
         (CFlags)((ulong)(pDummyObject->super_CDummy).super_CEntity.m_nFlags & 0xffffffffffffff7f);
    CEntity::ResolveReferences((CEntity *)pDummyObject);
    CObject::SetRelatedDummy(this,pDummyObject);
    CWorld::Add((CEntity *)this);
                    /* Begin: inline bool IsObjectGlass(CEntity * pEntity)
                       Unresolved local var: CAtomicModelInfo * pModel@[???]
                       Begin: inline bool GetIsTypeObject(CEntity * this) */
    if (((byte)(this->super_CPhysical).super_CEntity.m_info & 7) == 4) {
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
      uVar3 = (*CModelInfo::ms_modelInfoPtrs[(this->super_CPhysical).super_CEntity.m_nModelIndex]->
                _vptr_CBaseModelInfo[2])();
                    /* Begin: inline uint32 GetIsCodeGlass(CAtomicModelInfo * this) */
                    /* Begin: inline bool GlassObjectKeepsOwnModel(CEntity * pEntity)
                       Unresolved local var: CAtomicModelInfo * pModel@[???]
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline uint32 GetIsArtistGlass(CAtomicModelInfo * this) */
      if ((((ulong)uVar3 != 0) && ((*(ushort *)((ulong)uVar3 + 0x2c) & 0x7000 | 0x800) == 0x2800))
         && ((CModelInfo::ms_modelInfoPtrs[(this->super_CPhysical).super_CEntity.m_nModelIndex]->
              m_flags & 0x7800) != 0x2800)) {
        (this->super_CPhysical).super_CEntity.m_nFlags =
             (CFlags)((ulong)(this->super_CPhysical).super_CEntity.m_nFlags & 0xffffffffffffff7f);
        return;
      }
    }
    if (((int)(this->super_CPhysical).super_CEntity.m_nModelIndex == (uint)MI_BUOY) ||
       (((byte)(this->super_CPhysical).m_nPhysicalFlags.field_0x3 >> 1 & 1) != 0)) {
      (*(this->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[5])(this,0);
      CVar1 = (this->super_CPhysical).m_nPhysicalFlags;
                    /* Begin: inline void SetMoveSpeed(CPhysical * this, float x, float y, float z)
                        */
      (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = 0.0;
      (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = -0.001;
      (this->super_CPhysical).m_nPhysicalFlags = (CPhysicalFlags)((uint)CVar1 | 0x8000000);
      (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x = 0.0;
      CPhysical::AddToMovingList(&this->super_CPhysical);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6cd854` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6ce0f8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x6cd854` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x6cd858` | **CBRANCH** | `` | `(ram, 0x6cd964, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 3 | `0x6cd860` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327e10, 8), (register, 0x4000, 8)` | Direct function call |
| 4 | `0x6cd860` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x6cd868` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x6cd868` | **CBRANCH** | `` | `(ram, 0x6cd964, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6cd870` | **CALL** | `` | `(ram, 0x32e6a0, 8), (unique, 0x10000301, 8)` | Direct function call |
| 8 | `0x6cd870` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6cd870` | **CAST** | `(unique, 0x10000301, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 10 | `0x6cd874` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x6cd874` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6cd874` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(unique, 0x10000079, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6cd874` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000169, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6cd87c` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10000309, 8), (const, 0xffffffffffffff7f, 8)` | Bitwise AND |
| 15 | `0x6cd87c` | **CAST** | `(unique, 0x10000309, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 16 | `0x6cd880` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000311, 8)` | Store value to memory address |
| 17 | `0x6cd880` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6cd880` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6cd880` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(unique, 0x10000089, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6cd880` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000179, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6cd880` | **CAST** | `(unique, 0x10000311, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 22 | `0x6cd884` | **CALL** | `` | `(ram, 0x31f300, 8), (unique, 0x10000319, 8)` | Direct function call |
| 23 | `0x6cd884` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6cd884` | **CAST** | `(unique, 0x10000319, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 25 | `0x6cd890` | **CALL** | `` | `(ram, 0x330d00, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 26 | `0x6cd890` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6cd898` | **CALL** | `` | `(ram, 0x32b1e0, 8), (unique, 0x10000321, 8)` | Direct function call |
| 28 | `0x6cd898` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6cd898` | **CAST** | `(unique, 0x10000321, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 30 | `0x6cd89c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 31 | `0x6cd89c` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6cd89c` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(unique, 0x10000099, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6cd89c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000189, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6cd8a0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000329, 1), (const, 0x7, 1)` | Bitwise AND |
| 35 | `0x6cd8a0` | **CAST** | `(unique, 0x10000329, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 36 | `0x6cd8a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 37 | `0x6cd8a8` | **CBRANCH** | `` | `(ram, 0x6cd8fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x6cd8b0` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 39 | `0x6cd8b0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 40 | `0x6cd8b0` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6cd8b0` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(unique, 0x100000a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6cd8b0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000199, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6cd8b8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 44 | `0x6cd8b8` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6cd8b8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000069, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x6cd8bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001a9, 8)` | Load value from memory address |
| 47 | `0x6cd8bc` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6cd8c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x6cd8c0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x6cd8c4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 51 | `0x6cd8c4` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 52 | `0x6cd8c4` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x6cd8c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 54 | `0x6cd8c8` | **CBRANCH** | `` | `(ram, 0x6cd8fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 55 | `0x6cd8cc` | **INT_ADD** | `(unique, 0x1000032a, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Integer addition |
| 56 | `0x6cd8cc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 57 | `0x6cd8cc` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000032a, 8)` | Type cast without changing bit representation |
| 58 | `0x6cd8d0` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0x7000, 2)` | Bitwise AND |
| 59 | `0x6cd8d4` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x24300, 2), (const, 0x800, 2)` | Bitwise OR |
| 60 | `0x6cd8dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 2), (const, 0x2800, 2)` | Integer equality comparison (==) |
| 61 | `0x6cd8e0` | **CBRANCH** | `` | `(ram, 0x6cd8fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x6cd8e4` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 63 | `0x6cd8e4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 64 | `0x6cd8e4` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6cd8e4` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(unique, 0x100000c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6cd8e4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001b1, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6cd8e8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 68 | `0x6cd8e8` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6cd8e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000071, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x6cd8ec` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 71 | `0x6cd8ec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6cd8f0` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0x7800, 2)` | Bitwise AND |
| 73 | `0x6cd8f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 2), (const, 0x2800, 2)` | Integer inequality comparison (!=) |
| 74 | `0x6cd8f8` | **CBRANCH** | `` | `(ram, 0x6cd958, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 75 | `0x6cd8fc` | **MULTIEQUAL** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (ram, 0x98624a, 2), (ram, 0x98624a, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x6cd900` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 77 | `0x6cd900` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6cd900` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(unique, 0x100000d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6cd900` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001c9, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6cd90c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 81 | `0x6cd90c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 82 | `0x6cd90c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x98624a, 2)` | Zero-extend integer to a larger bit-width |
| 83 | `0x6cd910` | **CBRANCH** | `` | `(ram, 0x6cd91c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x6cd914` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 85 | `0x6cd914` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6cd914` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(unique, 0x100000e9, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6cd914` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001d9, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6cd918` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000062, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 89 | `0x6cd918` | **CBRANCH** | `` | `(ram, 0x6cd964, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 90 | `0x6cd918` | **INT_RIGHT** | `(unique, 0x10000061, 1)` | `(unique, 0x10000342, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 91 | `0x6cd918` | **INT_AND** | `(unique, 0x10000062, 1)` | `(unique, 0x10000061, 1), (const, 0x1, 1)` | Bitwise AND |
| 92 | `0x6cd918` | **CAST** | `(unique, 0x10000342, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 93 | `0x6cd91c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002a9, 8)` | Load value from memory address |
| 94 | `0x6cd91c` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6cd91c` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(unique, 0x100000f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6cd91c` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(unique, 0x100001e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x6cd91c` | **PTRSUB** | `(unique, 0x100002a9, 8)` | `(unique, 0x10000281, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6cd928` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 99 | `0x6cd928` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x6cd92c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 101 | `0x6cd92c` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x6cd930` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 103 | `0x6cd930` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6cd930` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000101, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6cd93c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d9, 8), (const, 0x0, 4)` | Store value to memory address |
| 106 | `0x6cd93c` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x6cd93c` | **PTRSUB** | `(unique, 0x100002c1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x6cd93c` | **PTRSUB** | `(unique, 0x100002c9, 8)` | `(unique, 0x100002c1, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x6cd93c` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(unique, 0x100002c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6cd93c` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(unique, 0x100002d1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6cd93c` | **PTRSUB** | `(unique, 0x100002e1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6cd93c` | **PTRSUB** | `(unique, 0x100002e9, 8)` | `(unique, 0x100002e1, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6cd93c` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(unique, 0x100002e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6cd93c` | **PTRSUB** | `(unique, 0x100002f9, 8)` | `(unique, 0x100002f1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x6cd93c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f9, 8), (const, 0xba83126f, 4)` | Store value to memory address |
| 116 | `0x6cd940` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x10000343, 4), (const, 0x8000000, 4)` | Bitwise OR |
| 117 | `0x6cd940` | **CAST** | `(unique, 0x10000343, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 118 | `0x6cd944` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000347, 4)` | Store value to memory address |
| 119 | `0x6cd944` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000209, 8), (const, 0x0, 4)` | Store value to memory address |
| 120 | `0x6cd944` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x6cd944` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x6cd944` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x6cd944` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6cd944` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(unique, 0x73e00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6cd944` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(unique, 0x10000141, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x6cd944` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000121, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x6cd944` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000131, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x6cd944` | **CAST** | `(unique, 0x10000347, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 129 | `0x6cd954` | **CALL** | `` | `(ram, 0x31b310, 8), (unique, 0x1000034b, 8)` | Direct function call |
| 130 | `0x6cd954` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 131 | `0x6cd954` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x6cd954` | **COPY** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2)` | Direct copy/assignment of a value |
| 133 | `0x6cd954` | **PTRSUB** | `(unique, 0x1000034b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 134 | `0x6cd958` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 135 | `0x6cd958` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x6cd958` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(unique, 0x10000149, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x6cd958` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000221, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x6cd95c` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10000332, 8), (const, 0xffffffffffffff7f, 8)` | Bitwise AND |
| 139 | `0x6cd95c` | **CAST** | `(unique, 0x10000332, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 140 | `0x6cd960` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000033a, 8)` | Store value to memory address |
| 141 | `0x6cd960` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x6cd960` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x6cd960` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(unique, 0x10000159, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x6cd960` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000231, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x6cd960` | **CAST** | `(unique, 0x1000033a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 146 | `0x6cd964` | **MULTIEQUAL** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (ram, 0x98624a, 2), (ram, 0x98624a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x6cd96c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 148 | `0x6cd96c` | **COPY** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2)` | Direct copy/assignment of a value |
| 149 | `0x6cd96c` | **COPY** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2)` | Direct copy/assignment of a value |
| 150 | `0x6cd96c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_OR | Bitwise OR |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar1 | (unique, 0x48f00, 4) | ? | — | 169 | 655 | 486 |
| bVar2 | (register, 0x4000, 1) | ? | — | 21 | 26 | 5 |
| uVar3 | (register, 0x4000, 4) | ? | — | 85 | 391 | 306 |
| this | (register, 0x4000, 8) | ? | — | 29 | 657 | 628 |
| pDummyObject | (register, 0x4000, 8) | ? | — | 21 | 648 | 627 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pDummyObject | CDummyObject * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 32

## Decompiler AST

Nodes: 314 | Edges: 313

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6cd844 | — |
| block_1 | BlockNode | B1 | 0x6cd85c | — |
| block_2 | BlockNode | B2 | 0x6cd86c | — |
| block_3 | BlockNode | B3 | 0x6cd8ac | — |
| block_4 | BlockNode | B4 | 0x6cd8cc | — |
| block_5 | BlockNode | B5 | 0x6cd8e4 | — |
| block_6 | BlockNode | B6 | 0x6cd958 | — |
| block_7 | BlockNode | B7 | 0x6cd8fc | — |
| block_8 | BlockNode | B8 | 0x6cd914 | — |
| block_9 | BlockNode | B9 | 0x6cd91c | — |
| block_10 | BlockNode | B10 | 0x6cd964 | — |
| stmt_0 | StmtNode | call | 0x6cd854 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x6ce0f8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6cd854 | 1 |
| expr_3 | ExprNode | (ram, 0x98624a, 2) (ram, 0x98624a, 2), (const, 0x15, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x6cd858 | 2 |
| expr_5 | ExprNode | None (ram, 0x6cd964, 1), (register, 0x4000, 1) | — | — |
| stmt_6 | StmtNode | call | 0x6cd860 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x327e10, 8), (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6cd860 | 4 |
| expr_9 | ExprNode | (ram, 0x98624a, 2) (ram, 0x98624a, 2), (const, 0x1d, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6cd868 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x6cd868 | 6 |
| expr_13 | ExprNode | None (ram, 0x6cd964, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | call | 0x6cd870 | 7 |
| expr_15 | ExprNode | None (ram, 0x32e6a0, 8), (unique, 0x10000301, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6cd870 | 8 |
| expr_17 | ExprNode | (ram, 0x98624a, 2) (ram, 0x98624a, 2), (const, 0x23, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6cd870 | 9 |
| expr_19 | ExprNode | (unique, 0x10000301, 8) (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | load | 0x6cd874 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6cd874 | 11 |
| expr_23 | ExprNode | (unique, 0x10000079, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6cd874 | 12 |
| expr_25 | ExprNode | (unique, 0x10000169, 8) (unique, 0x10000079, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6cd874 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000169, 8), (const, 0x28, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6cd87c | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (unique, 0x10000309, 8), (const, 0xffffffffffffff7f, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6cd87c | 15 |
| expr_31 | ExprNode | (unique, 0x10000309, 8) (register, 0x4040, 8) | — | — |
| stmt_32 | StmtNode | store | 0x6cd880 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000311, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6cd880 | 17 |
| expr_35 | ExprNode | (ram, 0x98624a, 2) (ram, 0x98624a, 2), (const, 0x29, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6cd880 | 18 |
| expr_37 | ExprNode | (unique, 0x10000089, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6cd880 | 19 |
| expr_39 | ExprNode | (unique, 0x10000179, 8) (unique, 0x10000089, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6cd880 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000179, 8), (const, 0x28, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6cd880 | 21 |
| expr_43 | ExprNode | (unique, 0x10000311, 8) (register, 0x4040, 8) | — | — |
| stmt_44 | StmtNode | call | 0x6cd884 | 22 |
| expr_45 | ExprNode | None (ram, 0x31f300, 8), (unique, 0x10000319, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6cd884 | 23 |
| expr_47 | ExprNode | (ram, 0x98624a, 2) (ram, 0x98624a, 2), (const, 0x2b, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6cd884 | 24 |
| expr_49 | ExprNode | (unique, 0x10000319, 8) (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | call | 0x6cd890 | 25 |
| expr_51 | ExprNode | None (ram, 0x330d00, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6cd890 | 26 |
| expr_53 | ExprNode | (ram, 0x98624a, 2) (ram, 0x98624a, 2), (const, 0x2f, 4) | — | — |
| stmt_54 | StmtNode | call | 0x6cd898 | 27 |
| expr_55 | ExprNode | None (ram, 0x32b1e0, 8), (unique, 0x10000321, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6cd898 | 28 |
| expr_57 | ExprNode | (ram, 0x98624a, 2) (ram, 0x98624a, 2), (const, 0x32, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6cd898 | 29 |
| expr_59 | ExprNode | (unique, 0x10000321, 8) (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | load | 0x6cd89c | 30 |
| expr_61 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6cd89c | 31 |
| expr_63 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6cd89c | 32 |
| expr_65 | ExprNode | (unique, 0x10000189, 8) (unique, 0x10000099, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6cd89c | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000189, 8), (const, 0x5a, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6cd8a0 | 34 |
| expr_69 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000329, 1), (const, 0x7, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x6cd8a0 | 35 |
| expr_71 | ExprNode | (unique, 0x10000329, 1) (unique, 0x4a100, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x6cd8a4 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x4, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x6cd8a8 | 37 |
| expr_75 | ExprNode | None (ram, 0x6cd8fc, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | load | 0x6cd8b0 | 38 |
| expr_77 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6cd8b0 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_80 | StmtNode | assignment | 0x6cd8b0 | 40 |
| expr_81 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6cd8b0 | 41 |
| expr_83 | ExprNode | (unique, 0x10000199, 8) (unique, 0x100000a9, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6cd8b0 | 42 |
| expr_85 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000199, 8), (const, 0x32, 8) | — | — |
| stmt_86 | StmtNode | load | 0x6cd8b8 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6cd8b8 | 44 |
| expr_89 | ExprNode | (unique, 0x10000069, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6cd8b8 | 45 |
| expr_91 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000069, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_92 | StmtNode | load | 0x6cd8bc | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001a9, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6cd8bc | 47 |
| expr_95 | ExprNode | (unique, 0x100001a9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | load | 0x6cd8c0 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6cd8c0 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | call | 0x6cd8c4 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6cd8c4 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6cd8c4 | 52 |
| expr_105 | ExprNode | (ram, 0x98624a, 2) (ram, 0x98624a, 2), (const, 0x55, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6cd8c8 | 53 |
| expr_107 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x6cd8c8 | 54 |
| expr_109 | ExprNode | None (ram, 0x6cd8fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x6cd8cc | 55 |
| expr_111 | ExprNode | (unique, 0x1000032a, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_112 | StmtNode | load | 0x6cd8cc | 56 |
| expr_113 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6cd8cc | 57 |
| expr_115 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000032a, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6cd8d0 | 58 |
| expr_117 | ExprNode | (unique, 0x24300, 2) (unique, 0x4a500, 2), (const, 0x7000, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x6cd8d4 | 59 |
| expr_119 | ExprNode | (unique, 0x59b00, 2) (unique, 0x24300, 2), (const, 0x800, 2) | — | — |
| stmt_120 | StmtNode | assignment | 0x6cd8dc | 60 |
| expr_121 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 2), (const, 0x2800, 2) | — | — |
| stmt_122 | StmtNode | branch | 0x6cd8e0 | 61 |
| expr_123 | ExprNode | None (ram, 0x6cd8fc, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | load | 0x6cd8e4 | 62 |
| expr_125 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6cd8e4 | 63 |
| expr_127 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_128 | StmtNode | assignment | 0x6cd8e4 | 64 |
| expr_129 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6cd8e4 | 65 |
| expr_131 | ExprNode | (unique, 0x100001b1, 8) (unique, 0x100000c1, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6cd8e4 | 66 |
| expr_133 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001b1, 8), (const, 0x32, 8) | — | — |
| stmt_134 | StmtNode | load | 0x6cd8e8 | 67 |
| expr_135 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6cd8e8 | 68 |
| expr_137 | ExprNode | (unique, 0x10000071, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6cd8e8 | 69 |
| expr_139 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000071, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_140 | StmtNode | load | 0x6cd8ec | 70 |
| expr_141 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6cd8ec | 71 |
| expr_143 | ExprNode | (unique, 0xbe00, 8) (register, 0x4048, 8), (const, 0x2c, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6cd8f0 | 72 |
| expr_145 | ExprNode | (unique, 0x24300, 2) (unique, 0x4a500, 2), (const, 0x7800, 2) | — | — |
| stmt_146 | StmtNode | assignment | 0x6cd8f4 | 73 |
| expr_147 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 2), (const, 0x2800, 2) | — | — |
| stmt_148 | StmtNode | branch | 0x6cd8f8 | 74 |
| expr_149 | ExprNode | None (ram, 0x6cd958, 1), (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x6cd8fc | 75 |
| expr_151 | ExprNode | (ram, 0x98624a, 2) (ram, 0x98624a, 2), (ram, 0x98624a, 2), (ram, 0x98624a, 2)... | — | — |
| stmt_152 | StmtNode | load | 0x6cd900 | 76 |
| expr_153 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6cd900 | 77 |
| expr_155 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6cd900 | 78 |
| expr_157 | ExprNode | (unique, 0x100001c9, 8) (unique, 0x100000d9, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6cd900 | 79 |
| expr_159 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001c9, 8), (const, 0x32, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6cd90c | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6cd90c | 81 |
| expr_163 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_164 | StmtNode | assignment | 0x6cd90c | 82 |
| expr_165 | ExprNode | (register, 0x4048, 4) (ram, 0x98624a, 2) | — | — |
| stmt_166 | StmtNode | branch | 0x6cd910 | 83 |
| expr_167 | ExprNode | None (ram, 0x6cd91c, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | load | 0x6cd914 | 84 |
| expr_169 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6cd914 | 85 |
| expr_171 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6cd914 | 86 |
| expr_173 | ExprNode | (unique, 0x100001d9, 8) (unique, 0x100000e9, 8), (const, 0x64, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6cd914 | 87 |
| expr_175 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001d9, 8), (const, 0x3, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6cd918 | 88 |
| expr_177 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000062, 1), (const, 0x0, 1) | — | — |
| stmt_178 | StmtNode | branch | 0x6cd918 | 89 |
| expr_179 | ExprNode | None (ram, 0x6cd964, 1), (unique, 0x30c00, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x6cd918 | 90 |
| expr_181 | ExprNode | (unique, 0x10000061, 1) (unique, 0x10000342, 1), (const, 0x1, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6cd918 | 91 |
| expr_183 | ExprNode | (unique, 0x10000062, 1) (unique, 0x10000061, 1), (const, 0x1, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x6cd918 | 92 |
| expr_185 | ExprNode | (unique, 0x10000342, 1) (unique, 0x4a100, 1) | — | — |
| stmt_186 | StmtNode | load | 0x6cd91c | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002a9, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6cd91c | 94 |
| expr_189 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6cd91c | 95 |
| expr_191 | ExprNode | (unique, 0x100001e9, 8) (unique, 0x100000f9, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6cd91c | 96 |
| expr_193 | ExprNode | (unique, 0x10000281, 8) (unique, 0x100001e9, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6cd91c | 97 |
| expr_195 | ExprNode | (unique, 0x100002a9, 8) (unique, 0x10000281, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | load | 0x6cd928 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6cd928 | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | call | 0x6cd92c | 100 |
| expr_201 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6cd92c | 101 |
| expr_203 | ExprNode | (ram, 0x98624a, 2) (ram, 0x98624a, 2), (const, 0xa7, 4) | — | — |
| stmt_204 | StmtNode | load | 0x6cd930 | 102 |
| expr_205 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6cd930 | 103 |
| expr_207 | ExprNode | (unique, 0x10000101, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6cd930 | 104 |
| expr_209 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000101, 8), (const, 0x64, 8) | — | — |
| stmt_210 | StmtNode | store | 0x6cd93c | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d9, 8), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6cd93c | 106 |
| expr_213 | ExprNode | (ram, 0x98624a, 2) (ram, 0x98624a, 2), (const, 0xb0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6cd93c | 107 |
| expr_215 | ExprNode | (unique, 0x100002c1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6cd93c | 108 |
| expr_217 | ExprNode | (unique, 0x100002c9, 8) (unique, 0x100002c1, 8), (const, 0x68, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6cd93c | 109 |
| expr_219 | ExprNode | (unique, 0x100002d1, 8) (unique, 0x100002c9, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6cd93c | 110 |
| expr_221 | ExprNode | (unique, 0x100002d9, 8) (unique, 0x100002d1, 8), (const, 0x4, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6cd93c | 111 |
| expr_223 | ExprNode | (unique, 0x100002e1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6cd93c | 112 |
| expr_225 | ExprNode | (unique, 0x100002e9, 8) (unique, 0x100002e1, 8), (const, 0x68, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6cd93c | 113 |
| expr_227 | ExprNode | (unique, 0x100002f1, 8) (unique, 0x100002e9, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6cd93c | 114 |
| expr_229 | ExprNode | (unique, 0x100002f9, 8) (unique, 0x100002f1, 8), (const, 0x8, 8) | — | — |
| stmt_230 | StmtNode | store | 0x6cd93c | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f9, 8), (const, 0xba83126f, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6cd940 | 116 |
| expr_233 | ExprNode | (unique, 0x59b00, 4) (unique, 0x10000343, 4), (const, 0x8000000, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6cd940 | 117 |
| expr_235 | ExprNode | (unique, 0x10000343, 4) (unique, 0x48f00, 4) | — | — |
| stmt_236 | StmtNode | store | 0x6cd944 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000347, 4) | — | — |
| stmt_238 | StmtNode | store | 0x6cd944 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000209, 8), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6cd944 | 120 |
| expr_241 | ExprNode | (ram, 0x98624a, 2) (ram, 0x98624a, 2), (const, 0xb7, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6cd944 | 121 |
| expr_243 | ExprNode | (ram, 0x98624a, 2) (ram, 0x98624a, 2), (const, 0xb9, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6cd944 | 122 |
| expr_245 | ExprNode | (unique, 0x10000121, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6cd944 | 123 |
| expr_247 | ExprNode | (unique, 0x10000131, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6cd944 | 124 |
| expr_249 | ExprNode | (unique, 0x10000141, 8) (unique, 0x73e00, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6cd944 | 125 |
| expr_251 | ExprNode | (unique, 0x10000209, 8) (unique, 0x10000141, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6cd944 | 126 |
| expr_253 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000121, 8), (const, 0x64, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6cd944 | 127 |
| expr_255 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000131, 8), (const, 0x68, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6cd944 | 128 |
| expr_257 | ExprNode | (unique, 0x10000347, 4) (unique, 0x59b00, 4) | — | — |
| stmt_258 | StmtNode | call | 0x6cd954 | 129 |
| expr_259 | ExprNode | None (ram, 0x31b310, 8), (unique, 0x1000034b, 8) | — | — |
| stmt_260 | StmtNode | return | 0x6cd954 | 130 |
| expr_261 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6cd954 | 131 |
| expr_263 | ExprNode | (ram, 0x98624a, 2) (ram, 0x98624a, 2), (const, 0xc8, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6cd954 | 132 |
| expr_265 | ExprNode | (ram, 0x98624a, 2) (ram, 0x98624a, 2) | — | — |
| stmt_266 | StmtNode | assignment | 0x6cd954 | 133 |
| expr_267 | ExprNode | (unique, 0x1000034b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | load | 0x6cd958 | 134 |
| expr_269 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6cd958 | 135 |
| expr_271 | ExprNode | (unique, 0x10000149, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6cd958 | 136 |
| expr_273 | ExprNode | (unique, 0x10000221, 8) (unique, 0x10000149, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6cd958 | 137 |
| expr_275 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000221, 8), (const, 0x28, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6cd95c | 138 |
| expr_277 | ExprNode | (register, 0x4040, 8) (unique, 0x10000332, 8), (const, 0xffffffffffffff7f, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6cd95c | 139 |
| expr_279 | ExprNode | (unique, 0x10000332, 8) (register, 0x4040, 8) | — | — |
| stmt_280 | StmtNode | store | 0x6cd960 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000033a, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6cd960 | 141 |
| expr_283 | ExprNode | (ram, 0x98624a, 2) (ram, 0x98624a, 2), (const, 0xdd, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6cd960 | 142 |
| expr_285 | ExprNode | (unique, 0x10000159, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6cd960 | 143 |
| expr_287 | ExprNode | (unique, 0x10000231, 8) (unique, 0x10000159, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6cd960 | 144 |
| expr_289 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000231, 8), (const, 0x28, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6cd960 | 145 |
| expr_291 | ExprNode | (unique, 0x1000033a, 8) (register, 0x4040, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6cd964 | 146 |
| expr_293 | ExprNode | (ram, 0x98624a, 2) (ram, 0x98624a, 2), (ram, 0x98624a, 2), (ram, 0x98624a, 2) | — | — |
| stmt_294 | StmtNode | return | 0x6cd96c | 147 |
| expr_295 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6cd96c | 148 |
| expr_297 | ExprNode | (ram, 0x98624a, 2) (ram, 0x98624a, 2) | — | — |
| stmt_298 | StmtNode | assignment | 0x6cd96c | 149 |
| expr_299 | ExprNode | (ram, 0x98624a, 2) (ram, 0x98624a, 2) | — | — |
| stmt_300 | StmtNode | return | 0x6cd96c | 150 |
| expr_301 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6cd854 | (register, 0x4000, 1) = (ram, 0x6ce0f8, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x6ce0f8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x6cd854 | (ram, 0x98624a, 2) = indirect((ram, 0x98624a, 2), (const, 0x15, 4)) | (ram, 0x98624a, 2) | (ram, 0x98624a, 2), (const, 0x15, 4) | inferred |
| 2 | 0x6cd858 | if ((register, 0x4000, 1)) goto (ram, 0x6cd964, 1) |  | (ram, 0x6cd964, 1), (register, 0x4000, 1) | inferred |
| 3 | 0x6cd860 | (register, 0x4000, 8) = (ram, 0x327e10, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x327e10, 8), (register, 0x4000, 8) | inferred |
| 4 | 0x6cd860 | (ram, 0x98624a, 2) = indirect((ram, 0x98624a, 2), (const, 0x1d, 4)) | (ram, 0x98624a, 2) | (ram, 0x98624a, 2), (const, 0x1d, 4) | inferred |
| 5 | 0x6cd868 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6cd868 | if ((unique, 0x31600, 1)) goto (ram, 0x6cd964, 1) |  | (ram, 0x6cd964, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x6cd870 | (ram, 0x32e6a0, 8)((unique, 0x10000301, 8)) |  | (ram, 0x32e6a0, 8), (unique, 0x10000301, 8) | inferred |
| 8 | 0x6cd870 | (ram, 0x98624a, 2) = indirect((ram, 0x98624a, 2), (const, 0x23, 4)) | (ram, 0x98624a, 2) | (ram, 0x98624a, 2), (const, 0x23, 4) | inferred |
| 9 | 0x6cd870 | (unique, 0x10000301, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000301, 8) | (register, 0x4000, 8) | inferred |
| 10 | 0x6cd874 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x6cd874 | (unique, 0x10000079, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6cd874 | (unique, 0x10000169, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x0, 8)) | (unique, 0x10000169, 8) | (unique, 0x10000079, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6cd874 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000169, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000169, 8), (const, 0x28, 8) | inferred |
| 14 | 0x6cd87c | (register, 0x4040, 8) = int_and((unique, 0x10000309, 8), (const, 0xffffffffffffff7f, 8)) | (register, 0x4040, 8) | (unique, 0x10000309, 8), (const, 0xffffffffffffff7f, 8) | inferred |
| 15 | 0x6cd87c | (unique, 0x10000309, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000309, 8) | (register, 0x4040, 8) | inferred |
| 16 | 0x6cd880 | *((unique, 0xc200, 8)) = (unique, 0x10000311, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000311, 8) | exact |
| 17 | 0x6cd880 | (ram, 0x98624a, 2) = indirect((ram, 0x98624a, 2), (const, 0x29, 4)) | (ram, 0x98624a, 2) | (ram, 0x98624a, 2), (const, 0x29, 4) | inferred |
| 18 | 0x6cd880 | (unique, 0x10000089, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000089, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6cd880 | (unique, 0x10000179, 8) = ptrsub((unique, 0x10000089, 8), (const, 0x0, 8)) | (unique, 0x10000179, 8) | (unique, 0x10000089, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6cd880 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000179, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000179, 8), (const, 0x28, 8) | inferred |
| 21 | 0x6cd880 | (unique, 0x10000311, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000311, 8) | (register, 0x4040, 8) | inferred |
| 22 | 0x6cd884 | (ram, 0x31f300, 8)((unique, 0x10000319, 8)) |  | (ram, 0x31f300, 8), (unique, 0x10000319, 8) | inferred |
| 23 | 0x6cd884 | (ram, 0x98624a, 2) = indirect((ram, 0x98624a, 2), (const, 0x2b, 4)) | (ram, 0x98624a, 2) | (ram, 0x98624a, 2), (const, 0x2b, 4) | inferred |
| 24 | 0x6cd884 | (unique, 0x10000319, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000319, 8) | (register, 0x4000, 8) | inferred |
| 25 | 0x6cd890 | (ram, 0x330d00, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x330d00, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 26 | 0x6cd890 | (ram, 0x98624a, 2) = indirect((ram, 0x98624a, 2), (const, 0x2f, 4)) | (ram, 0x98624a, 2) | (ram, 0x98624a, 2), (const, 0x2f, 4) | inferred |
| 27 | 0x6cd898 | (ram, 0x32b1e0, 8)((unique, 0x10000321, 8)) |  | (ram, 0x32b1e0, 8), (unique, 0x10000321, 8) | inferred |
| 28 | 0x6cd898 | (ram, 0x98624a, 2) = indirect((ram, 0x98624a, 2), (const, 0x32, 4)) | (ram, 0x98624a, 2) | (ram, 0x98624a, 2), (const, 0x32, 4) | inferred |
| 29 | 0x6cd898 | (unique, 0x10000321, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000321, 8) | (register, 0x4000, 8) | inferred |
| 30 | 0x6cd89c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 31 | 0x6cd89c | (unique, 0x10000099, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6cd89c | (unique, 0x10000189, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x0, 8)) | (unique, 0x10000189, 8) | (unique, 0x10000099, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6cd89c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000189, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000189, 8), (const, 0x5a, 8) | inferred |
| 34 | 0x6cd8a0 | (unique, 0x24300, 1) = int_and((unique, 0x10000329, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000329, 1), (const, 0x7, 1) | inferred |
| 35 | 0x6cd8a0 | (unique, 0x10000329, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000329, 1) | (unique, 0x4a100, 1) | inferred |
| 36 | 0x6cd8a4 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 37 | 0x6cd8a8 | if ((register, 0x108, 1)) goto (ram, 0x6cd8fc, 1) |  | (ram, 0x6cd8fc, 1), (register, 0x108, 1) | inferred |
| 38 | 0x6cd8b0 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 39 | 0x6cd8b0 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 40 | 0x6cd8b0 | (unique, 0x100000a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6cd8b0 | (unique, 0x10000199, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0x0, 8)) | (unique, 0x10000199, 8) | (unique, 0x100000a9, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6cd8b0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000199, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000199, 8), (const, 0x32, 8) | inferred |
| 43 | 0x6cd8b8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 44 | 0x6cd8b8 | (unique, 0x10000069, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000069, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 45 | 0x6cd8b8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000069, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000069, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 46 | 0x6cd8bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001a9, 8) | exact |
| 47 | 0x6cd8bc | (unique, 0x100001a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6cd8c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x6cd8c0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 50 | 0x6cd8c4 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 51 | 0x6cd8c4 | (register, 0x4000, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4000, 8) | (register, 0x4000, 4) | inferred |
| 52 | 0x6cd8c4 | (ram, 0x98624a, 2) = indirect((ram, 0x98624a, 2), (const, 0x55, 4)) | (ram, 0x98624a, 2) | (ram, 0x98624a, 2), (const, 0x55, 4) | inferred |
| 53 | 0x6cd8c8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x6cd8c8 | if ((unique, 0x31600, 1)) goto (ram, 0x6cd8fc, 1) |  | (ram, 0x6cd8fc, 1), (unique, 0x31600, 1) | inferred |
| 55 | 0x6cd8cc | (unique, 0x1000032a, 8) = (register, 0x4000, 8) + (const, 0x2c, 8) | (unique, 0x1000032a, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | exact |
| 56 | 0x6cd8cc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 57 | 0x6cd8cc | (unique, 0xbe00, 8) = cast((unique, 0x1000032a, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000032a, 8) | inferred |
| 58 | 0x6cd8d0 | (unique, 0x24300, 2) = int_and((unique, 0x4a500, 2), (const, 0x7000, 2)) | (unique, 0x24300, 2) | (unique, 0x4a500, 2), (const, 0x7000, 2) | inferred |
| 59 | 0x6cd8d4 | (unique, 0x59b00, 2) = int_or((unique, 0x24300, 2), (const, 0x800, 2)) | (unique, 0x59b00, 2) | (unique, 0x24300, 2), (const, 0x800, 2) | inferred |
| 60 | 0x6cd8dc | (register, 0x108, 1) = int_equal((unique, 0x59b00, 2), (const, 0x2800, 2)) | (register, 0x108, 1) | (unique, 0x59b00, 2), (const, 0x2800, 2) | inferred |
| 61 | 0x6cd8e0 | if ((register, 0x108, 1)) goto (ram, 0x6cd8fc, 1) |  | (ram, 0x6cd8fc, 1), (register, 0x108, 1) | inferred |
| 62 | 0x6cd8e4 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 63 | 0x6cd8e4 | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 64 | 0x6cd8e4 | (unique, 0x100000c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x6cd8e4 | (unique, 0x100001b1, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0x0, 8)) | (unique, 0x100001b1, 8) | (unique, 0x100000c1, 8), (const, 0x0, 8) | inferred |
| 66 | 0x6cd8e4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001b1, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001b1, 8), (const, 0x32, 8) | inferred |
| 67 | 0x6cd8e8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 68 | 0x6cd8e8 | (unique, 0x10000071, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000071, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 69 | 0x6cd8e8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000071, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000071, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 70 | 0x6cd8ec | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 71 | 0x6cd8ec | (unique, 0xbe00, 8) = ptrsub((register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 72 | 0x6cd8f0 | (unique, 0x24300, 2) = int_and((unique, 0x4a500, 2), (const, 0x7800, 2)) | (unique, 0x24300, 2) | (unique, 0x4a500, 2), (const, 0x7800, 2) | inferred |
| 73 | 0x6cd8f4 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 2), (const, 0x2800, 2)) | (register, 0x108, 1) | (unique, 0x24300, 2), (const, 0x2800, 2) | inferred |
| 74 | 0x6cd8f8 | if ((register, 0x108, 1)) goto (ram, 0x6cd958, 1) |  | (ram, 0x6cd958, 1), (register, 0x108, 1) | inferred |
| 75 | 0x6cd8fc | (ram, 0x98624a, 2) = phi((ram, 0x98624a, 2), (ram, 0x98624a, 2), (ram, 0x98624a, 2), (ram, 0x98624a, 2)) | (ram, 0x98624a, 2) | (ram, 0x98624a, 2), (ram, 0x98624a, 2), (ram, 0x98624a, 2), (ram, 0... | inferred |
| 76 | 0x6cd900 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 77 | 0x6cd900 | (unique, 0x100000d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x6cd900 | (unique, 0x100001c9, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x0, 8)) | (unique, 0x100001c9, 8) | (unique, 0x100000d9, 8), (const, 0x0, 8) | inferred |
| 79 | 0x6cd900 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001c9, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001c9, 8), (const, 0x32, 8) | inferred |
| 80 | 0x6cd90c | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 81 | 0x6cd90c | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 82 | 0x6cd90c | (register, 0x4048, 4) = int_zext((ram, 0x98624a, 2)) | (register, 0x4048, 4) | (ram, 0x98624a, 2) | inferred |
| 83 | 0x6cd910 | if ((register, 0x108, 1)) goto (ram, 0x6cd91c, 1) |  | (ram, 0x6cd91c, 1), (register, 0x108, 1) | inferred |
| 84 | 0x6cd914 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 85 | 0x6cd914 | (unique, 0x100000e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 86 | 0x6cd914 | (unique, 0x100001d9, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x64, 8)) | (unique, 0x100001d9, 8) | (unique, 0x100000e9, 8), (const, 0x64, 8) | inferred |
| 87 | 0x6cd914 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001d9, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001d9, 8), (const, 0x3, 8) | inferred |
| 88 | 0x6cd918 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000062, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000062, 1), (const, 0x0, 1) | inferred |
| 89 | 0x6cd918 | if ((unique, 0x30c00, 1)) goto (ram, 0x6cd964, 1) |  | (ram, 0x6cd964, 1), (unique, 0x30c00, 1) | inferred |
| 90 | 0x6cd918 | (unique, 0x10000061, 1) = int_right((unique, 0x10000342, 1), (const, 0x1, 4)) | (unique, 0x10000061, 1) | (unique, 0x10000342, 1), (const, 0x1, 4) | inferred |
| 91 | 0x6cd918 | (unique, 0x10000062, 1) = int_and((unique, 0x10000061, 1), (const, 0x1, 1)) | (unique, 0x10000062, 1) | (unique, 0x10000061, 1), (const, 0x1, 1) | inferred |
| 92 | 0x6cd918 | (unique, 0x10000342, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000342, 1) | (unique, 0x4a100, 1) | inferred |
| 93 | 0x6cd91c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002a9, 8) | exact |
| 94 | 0x6cd91c | (unique, 0x100000f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 95 | 0x6cd91c | (unique, 0x100001e9, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x0, 8)) | (unique, 0x100001e9, 8) | (unique, 0x100000f9, 8), (const, 0x0, 8) | inferred |
| 96 | 0x6cd91c | (unique, 0x10000281, 8) = ptrsub((unique, 0x100001e9, 8), (const, 0x0, 8)) | (unique, 0x10000281, 8) | (unique, 0x100001e9, 8), (const, 0x0, 8) | inferred |
| 97 | 0x6cd91c | (unique, 0x100002a9, 8) = ptrsub((unique, 0x10000281, 8), (const, 0x0, 8)) | (unique, 0x100002a9, 8) | (unique, 0x10000281, 8), (const, 0x0, 8) | inferred |
| 98 | 0x6cd928 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 99 | 0x6cd928 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 100 | 0x6cd92c | (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 101 | 0x6cd92c | (ram, 0x98624a, 2) = indirect((ram, 0x98624a, 2), (const, 0xa7, 4)) | (ram, 0x98624a, 2) | (ram, 0x98624a, 2), (const, 0xa7, 4) | inferred |
| 102 | 0x6cd930 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 103 | 0x6cd930 | (unique, 0x10000101, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 104 | 0x6cd930 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000101, 8), (const, 0x64, 8) | inferred |
| 105 | 0x6cd93c | *((unique, 0x100002d9, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002d9, 8), (const, 0x0, 4) | exact |
| 106 | 0x6cd93c | (ram, 0x98624a, 2) = indirect((ram, 0x98624a, 2), (const, 0xb0, 4)) | (ram, 0x98624a, 2) | (ram, 0x98624a, 2), (const, 0xb0, 4) | inferred |
| 107 | 0x6cd93c | (unique, 0x100002c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 108 | 0x6cd93c | (unique, 0x100002c9, 8) = ptrsub((unique, 0x100002c1, 8), (const, 0x68, 8)) | (unique, 0x100002c9, 8) | (unique, 0x100002c1, 8), (const, 0x68, 8) | inferred |
| 109 | 0x6cd93c | (unique, 0x100002d1, 8) = ptrsub((unique, 0x100002c9, 8), (const, 0x0, 8)) | (unique, 0x100002d1, 8) | (unique, 0x100002c9, 8), (const, 0x0, 8) | inferred |
| 110 | 0x6cd93c | (unique, 0x100002d9, 8) = ptrsub((unique, 0x100002d1, 8), (const, 0x4, 8)) | (unique, 0x100002d9, 8) | (unique, 0x100002d1, 8), (const, 0x4, 8) | inferred |
| 111 | 0x6cd93c | (unique, 0x100002e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002e1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 112 | 0x6cd93c | (unique, 0x100002e9, 8) = ptrsub((unique, 0x100002e1, 8), (const, 0x68, 8)) | (unique, 0x100002e9, 8) | (unique, 0x100002e1, 8), (const, 0x68, 8) | inferred |
| 113 | 0x6cd93c | (unique, 0x100002f1, 8) = ptrsub((unique, 0x100002e9, 8), (const, 0x0, 8)) | (unique, 0x100002f1, 8) | (unique, 0x100002e9, 8), (const, 0x0, 8) | inferred |
| 114 | 0x6cd93c | (unique, 0x100002f9, 8) = ptrsub((unique, 0x100002f1, 8), (const, 0x8, 8)) | (unique, 0x100002f9, 8) | (unique, 0x100002f1, 8), (const, 0x8, 8) | inferred |
| 115 | 0x6cd93c | *((unique, 0x100002f9, 8)) = (const, 0xba83126f, 4) |  | (const, 0x1b1, 4), (unique, 0x100002f9, 8), (const, 0xba83126f, 4) | exact |
| 116 | 0x6cd940 | (unique, 0x59b00, 4) = int_or((unique, 0x10000343, 4), (const, 0x8000000, 4)) | (unique, 0x59b00, 4) | (unique, 0x10000343, 4), (const, 0x8000000, 4) | inferred |
| 117 | 0x6cd940 | (unique, 0x10000343, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000343, 4) | (unique, 0x48f00, 4) | inferred |
| 118 | 0x6cd944 | *((unique, 0xef00, 8)) = (unique, 0x10000347, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000347, 4) | exact |
| 119 | 0x6cd944 | *((unique, 0x10000209, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000209, 8), (const, 0x0, 4) | exact |
| 120 | 0x6cd944 | (ram, 0x98624a, 2) = indirect((ram, 0x98624a, 2), (const, 0xb7, 4)) | (ram, 0x98624a, 2) | (ram, 0x98624a, 2), (const, 0xb7, 4) | inferred |
| 121 | 0x6cd944 | (ram, 0x98624a, 2) = indirect((ram, 0x98624a, 2), (const, 0xb9, 4)) | (ram, 0x98624a, 2) | (ram, 0x98624a, 2), (const, 0xb9, 4) | inferred |
| 122 | 0x6cd944 | (unique, 0x10000121, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000121, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 123 | 0x6cd944 | (unique, 0x10000131, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 124 | 0x6cd944 | (unique, 0x10000141, 8) = ptrsub((unique, 0x73e00, 8), (const, 0x0, 8)) | (unique, 0x10000141, 8) | (unique, 0x73e00, 8), (const, 0x0, 8) | inferred |
| 125 | 0x6cd944 | (unique, 0x10000209, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x0, 8)) | (unique, 0x10000209, 8) | (unique, 0x10000141, 8), (const, 0x0, 8) | inferred |
| 126 | 0x6cd944 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x64, 8)) | (unique, 0xef00, 8) | (unique, 0x10000121, 8), (const, 0x64, 8) | inferred |
| 127 | 0x6cd944 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x68, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000131, 8), (const, 0x68, 8) | inferred |
| 128 | 0x6cd944 | (unique, 0x10000347, 4) = cast((unique, 0x59b00, 4)) | (unique, 0x10000347, 4) | (unique, 0x59b00, 4) | inferred |
| 129 | 0x6cd954 | (ram, 0x31b310, 8)((unique, 0x1000034b, 8)) |  | (ram, 0x31b310, 8), (unique, 0x1000034b, 8) | inferred |
| 130 | 0x6cd954 | return  |  | (const, 0x0, 8) | inferred |
| 131 | 0x6cd954 | (ram, 0x98624a, 2) = indirect((ram, 0x98624a, 2), (const, 0xc8, 4)) | (ram, 0x98624a, 2) | (ram, 0x98624a, 2), (const, 0xc8, 4) | inferred |
| 132 | 0x6cd954 | (ram, 0x98624a, 2) = copy((ram, 0x98624a, 2)) | (ram, 0x98624a, 2) | (ram, 0x98624a, 2) | inferred |
| 133 | 0x6cd954 | (unique, 0x1000034b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000034b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 134 | 0x6cd958 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 135 | 0x6cd958 | (unique, 0x10000149, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000149, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 136 | 0x6cd958 | (unique, 0x10000221, 8) = ptrsub((unique, 0x10000149, 8), (const, 0x0, 8)) | (unique, 0x10000221, 8) | (unique, 0x10000149, 8), (const, 0x0, 8) | inferred |
| 137 | 0x6cd958 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000221, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000221, 8), (const, 0x28, 8) | inferred |
| 138 | 0x6cd95c | (register, 0x4040, 8) = int_and((unique, 0x10000332, 8), (const, 0xffffffffffffff7f, 8)) | (register, 0x4040, 8) | (unique, 0x10000332, 8), (const, 0xffffffffffffff7f, 8) | inferred |
| 139 | 0x6cd95c | (unique, 0x10000332, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000332, 8) | (register, 0x4040, 8) | inferred |
| 140 | 0x6cd960 | *((unique, 0xc200, 8)) = (unique, 0x1000033a, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000033a, 8) | exact |
| 141 | 0x6cd960 | (ram, 0x98624a, 2) = indirect((ram, 0x98624a, 2), (const, 0xdd, 4)) | (ram, 0x98624a, 2) | (ram, 0x98624a, 2), (const, 0xdd, 4) | inferred |
| 142 | 0x6cd960 | (unique, 0x10000159, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 143 | 0x6cd960 | (unique, 0x10000231, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x0, 8)) | (unique, 0x10000231, 8) | (unique, 0x10000159, 8), (const, 0x0, 8) | inferred |
| 144 | 0x6cd960 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000231, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000231, 8), (const, 0x28, 8) | inferred |
| 145 | 0x6cd960 | (unique, 0x1000033a, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000033a, 8) | (register, 0x4040, 8) | inferred |
| 146 | 0x6cd964 | (ram, 0x98624a, 2) = phi((ram, 0x98624a, 2), (ram, 0x98624a, 2), (ram, 0x98624a, 2)) | (ram, 0x98624a, 2) | (ram, 0x98624a, 2), (ram, 0x98624a, 2), (ram, 0x98624a, 2) | inferred |
| 147 | 0x6cd96c | return  |  | (const, 0x0, 8) | inferred |
| 148 | 0x6cd96c | (ram, 0x98624a, 2) = copy((ram, 0x98624a, 2)) | (ram, 0x98624a, 2) | (ram, 0x98624a, 2) | inferred |
| 149 | 0x6cd96c | (ram, 0x98624a, 2) = copy((ram, 0x98624a, 2)) | (ram, 0x98624a, 2) | (ram, 0x98624a, 2) | inferred |
| 150 | 0x6cd96c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x6cd844\n0x6cd858"]
    BB1["Block 1\n0x6cd85c\n0x6cd868"]
    BB2["Block 2\n0x6cd86c\n0x6cd8a8"]
    BB3["Block 3\n0x6cd8ac\n0x6cd8c8"]
    BB4["Block 4\n0x6cd8cc\n0x6cd8e0"]
    BB5["Block 5\n0x6cd8e4\n0x6cd8f8"]
    BB6["Block 6\n0x6cd958\n0x6cd96c"]
    BB7["Block 7\n0x6cd8fc\n0x6cd910"]
    BB8["Block 8\n0x6cd914\n0x6cd918"]
    BB9["Block 9\n0x6cd91c\n0x6cd954"]
    BB10["Block 10\n0x6cd964\n0x6cd96c"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6cd844 | 0x6cd858 | 0 | 2 |
| 1 | 0x6cd85c | 0x6cd868 | 1 | 2 |
| 2 | 0x6cd86c | 0x6cd8a8 | 1 | 2 |
| 3 | 0x6cd8ac | 0x6cd8c8 | 1 | 2 |
| 4 | 0x6cd8cc | 0x6cd8e0 | 1 | 2 |
| 5 | 0x6cd8e4 | 0x6cd8f8 | 1 | 2 |
| 6 | 0x6cd958 | 0x6cd96c | 1 | 0 |
| 7 | 0x6cd8fc | 0x6cd910 | 4 | 2 |
| 8 | 0x6cd914 | 0x6cd918 | 1 | 2 |
| 9 | 0x6cd91c | 0x6cd954 | 2 | 0 |
| 10 | 0x6cd964 | 0x6cd96c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x6cd844\n0x6cd85b"]
    BB1["Block 1\n0x6cd85c\n0x6cd86b"]
    BB2["Block 2\n0x6cd86c\n0x6cd8ab"]
    BB3["Block 3\n0x6cd8ac\n0x6cd8cb"]
    BB4["Block 4\n0x6cd8cc\n0x6cd8e3"]
    BB5["Block 5\n0x6cd8e4\n0x6cd8fb"]
    BB6["Block 6\n0x6cd8fc\n0x6cd913"]
    BB7["Block 7\n0x6cd914\n0x6cd91b"]
    BB8["Block 8\n0x6cd91c\n0x6cd957"]
    BB9["Block 9\n0x6cd958\n0x6cd963"]
    BB10["Block 10\n0x6cd964\n0x6cd96f"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6cd844 | 0x6cd85b | 6 |
| 1 | 0x6cd85c | 0x6cd86b | 4 |
| 2 | 0x6cd86c | 0x6cd8ab | 16 |
| 3 | 0x6cd8ac | 0x6cd8cb | 8 |
| 4 | 0x6cd8cc | 0x6cd8e3 | 6 |
| 5 | 0x6cd8e4 | 0x6cd8fb | 6 |
| 6 | 0x6cd8fc | 0x6cd913 | 6 |
| 7 | 0x6cd914 | 0x6cd91b | 2 |
| 8 | 0x6cd91c | 0x6cd957 | 15 |
| 9 | 0x6cd958 | 0x6cd963 | 3 |
| 10 | 0x6cd964 | 0x6cd96f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 2 | 7 |
| 7 | 8 |
| 7 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pDummyObject | CDummyObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6ce0f8, 8) |
| call_arg | callee: (ram, 0x327e10, 8) |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31f300, 8) |
| call_arg | callee: (ram, 0x330d00, 8) |
| call_arg | callee: (ram, 0x32b1e0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x100002d9, 8) |
| global_write | addr: (unique, 0x100002f9, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000209, 8) |
| call_arg | callee: (ram, 0x31b310, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ConvertToRealObject["ConvertToRealObject"]
    ManagePopulation_caller["ManagePopulation"]
    ManagePopulation_caller --> ConvertToRealObject
    ManageAllPopulation_caller["ManageAllPopulation"]
    ManageAllPopulation_caller --> ConvertToRealObject
    ManageDummy_caller["ManageDummy"]
    ManageDummy_caller --> ConvertToRealObject
    TestSafeForRealObject_callee["TestSafeForRealObject"]
    ConvertToRealObject -->|"call"| TestSafeForRealObject_callee
    CreateObject_callee["CreateObject"]
    ConvertToRealObject -->|"call"| CreateObject_callee
    Remove_callee["Remove"]
    ConvertToRealObject -->|"call"| Remove_callee
    ResolveReferences_callee["ResolveReferences"]
    ConvertToRealObject -->|"call"| ResolveReferences_callee
    SetRelatedDummy_callee["SetRelatedDummy"]
    ConvertToRealObject -->|"call"| SetRelatedDummy_callee
    Add_callee["Add"]
    ConvertToRealObject -->|"call"| Add_callee
    None_callee[""]
    ConvertToRealObject --->|"indirect"| None_callee
    None_callee[""]
    ConvertToRealObject --->|"indirect"| None_callee
    AddToMovingList_callee["AddToMovingList"]
    ConvertToRealObject -->|"call"| AddToMovingList_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ManagePopulation` | `CPopulation` | `0x6cb840` |
| `ManageAllPopulation` | `CPopulation` | `0x6cdca0` |
| `ManageDummy` | `CPopulation` | `0x6cd784` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `TestSafeForRealObject` | `CPopulation` | `0x6ce0f8` | `0x6cd854` | No | No |  |
| `CreateObject` | `CDummyObject` | `0x327e10` | `0x6cd860` | No | Yes | CreateObject |
| `Remove` | `CWorld` | `0x32e6a0` | `0x6cd870` | No | Yes | Remove |
| `ResolveReferences` | `CEntity` | `0x31f300` | `0x6cd884` | No | Yes | ResolveReferences |
| `SetRelatedDummy` | `CObject` | `0x330d00` | `0x6cd890` | No | Yes | SetRelatedDummy |
| `Add` | `CWorld` | `0x32b1e0` | `0x6cd898` | No | Yes | Add |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6cd8c4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6cd92c` | Yes | No |  |
| `AddToMovingList` | `CPhysical` | `0x31b310` | `0x6cd954` | No | Yes | AddToMovingList |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e3c0` | — | — | INDIRECTION | No | Yes |
| `0x8e86f0` | — | — | DATA | No | Yes |
| `0x6cba4c` | CPopulation::ManagePopulation | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cde9c` | CPopulation::ManageAllPopulation | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cd840` | CPopulation::ManageDummy | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPopulation::ConvertToRealObject | CPopulation | WRITE | Yes | Yes |

## Class Context: `CPopulation`

```mermaid
classDiagram
    class CPopulation {
        undefined ?
        ManageAllPopulation()
        UpdatePedCount()
        AddPedInCar()
        ChooseGangOccupation()
        LoadPedGroups()
    }
    note "No inheritance relations found"
```

