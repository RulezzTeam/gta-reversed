# Function: `SetObjectData`

> **Qualified Name:** `CObjectData::SetObjectData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63f584` |
| **Signature** | `void SetObjectData(int32 nModelIndex, CObject * obj)` |
| **Return Type** | `void` |
| **Namespace** | `CObjectData` |
| **Class** | `CObjectData` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 101 |
| **Body Range** | `0x63f584` .. `0x63f717` |

## Function Metadata

**Comment:**

ObjectData.cpp:103
DWARF DIE: bb0d6a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63f584
 * Qualified namespace: CObjectData
 * Class / struct (namespace): CObjectData
 * Signature: void SetObjectData(int32 nModelIndex, CObject * obj)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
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
 * TYPE: long | long
 * TYPE: CObject * | CObject
 * TYPE: CObjectInfo * | CObjectInfo
 * TYPE: float | float
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* ObjectData.cpp:103
   DWARF DIE: bb0d6a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CObjectData::SetObjectData(int32 nModelIndex,CObject *obj)

{
  uint uVar1;
  CObjectFlags CVar2;
  CPhysicalFlags CVar3;
  long lVar4;
  CObjectInfo *pCVar5;
  float fVar6;
  
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline bool IsDynamic(CBaseModelInfo * this) */
  lVar4 = (long)CModelInfo::ms_modelInfoPtrs[nModelIndex]->m_dynamicIndex;
  if (lVar4 == -1) {
    obj->m_pObjectInfo = ms_aObjectInfo;
    (obj->super_CPhysical).m_fMass = 99999.0;
    (obj->super_CPhysical).m_fTurnMass = 99999.0;
                    /* Begin: inline void SetIgnoresExplosions(CPhysical * this, bool bIgnore) */
    CVar3 = (CPhysicalFlags)((uint)(obj->super_CPhysical).m_nPhysicalFlags & 0xff7ffff1 | 0x80000c);
  }
  else {
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: CObjectInfo * info@[???] */
    pCVar5 = ms_aObjectInfo + lVar4;
    obj->m_pObjectInfo = pCVar5;
    (obj->super_CPhysical).m_fMass = pCVar5->m_fMass;
    (obj->super_CPhysical).m_fTurnMass = ms_aObjectInfo[lVar4].m_fTurnMass;
    (obj->super_CPhysical).m_fAirResistance = ms_aObjectInfo[lVar4].m_fAirResistance;
    (obj->super_CPhysical).m_fElasticity = ms_aObjectInfo[lVar4].m_fElasticity;
    (obj->super_CPhysical).m_fBuoyancyConstant = ms_aObjectInfo[lVar4].m_fBuoyancyConstant;
                    /* Begin: inline void SetDamageEffect(CObject * this, int nEffect) */
    obj->m_nCollisionDamageEffect = ms_aObjectInfo[lVar4].m_nCollisionDamageEffect;
    if (99998.0 <= pCVar5->m_fMass) {
      uVar1 = (uint)(obj->super_CPhysical).m_nPhysicalFlags & 0xfffffff1;
      (obj->super_CPhysical).m_nPhysicalFlags = (CPhysicalFlags)(uVar1 | 0xc);
      if (ms_aObjectInfo[lVar4].m_nCollisionDamageEffect == '\0') {
                    /* Begin: inline void SetIgnoresExplosions(CPhysical * this, bool bIgnore) */
        (obj->super_CPhysical).m_nPhysicalFlags = (CPhysicalFlags)(uVar1 | 0x80000c);
      }
    }
    switch(ms_aObjectInfo[lVar4].m_nCollisionSpecial) {
    case '\x06':
      CVar2 = obj->m_nObjectFlags;
      (obj->super_CPhysical).m_nPhysicalFlags =
           (CPhysicalFlags)((uint)(obj->super_CPhysical).m_nPhysicalFlags | 0x20);
      obj->m_nObjectFlags = (CObjectFlags)((uint)CVar2 & 0xffff3fff);
      return;
    case '\a':
      CVar2 = obj->m_nObjectFlags;
      (obj->super_CPhysical).m_nPhysicalFlags =
           (CPhysicalFlags)((uint)(obj->super_CPhysical).m_nPhysicalFlags | 0x2c);
      obj->m_nObjectFlags = (CObjectFlags)((uint)CVar2 & 0xffff3fff | 0x4000);
      return;
    case '\b':
      (obj->super_CPhysical).m_nPhysicalFlags =
           (CPhysicalFlags)((uint)(obj->super_CPhysical).m_nPhysicalFlags | 0x40);
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
      fVar6 = (CModelInfo::ms_modelInfoPtrs[nModelIndex]->m_pColModel->super_CBoundingBox).
              m_boxBound.m_vecMin.super_RwV3d.z;
                    /* Begin: inline void SetCentreOfMass(CPhysical * this, float x, float y, float
                       z) */
      (obj->super_CPhysical).m_vecCOM.super_RwV3d.x = 0.0;
      (obj->super_CPhysical).m_vecCOM.super_RwV3d.y = 0.0;
      (obj->super_CPhysical).m_vecCOM.super_RwV3d.z = fVar6 * 0.8;
      return;
    case '\t':
      CVar3 = (CPhysicalFlags)((uint)(obj->super_CPhysical).m_nPhysicalFlags & 0xffffff7d | 0x80);
      break;
    default:
      goto switchD_0063f64c_default;
    }
  }
  (obj->super_CPhysical).m_nPhysicalFlags = CVar3;
switchD_0063f64c_default:
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63f58c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x63f58c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x63f58c` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x63f58c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000010, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x63f590` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 5 | `0x63f590` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 6 | `0x63f590` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x63f59c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8)` | Integer equality comparison (==) |
| 8 | `0x63f5a0` | **CBRANCH** | `` | `(ram, 0x63f66c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x63f5b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x1c4, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x63f5b4` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(const, 0x0, 8), (const, 0xd32f18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x63f5b4` | **PTRADD** | `(register, 0x4070, 8)` | `(unique, 0x10000020, 8), (register, 0x4050, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x63f5b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4070, 8)` | Store value to memory address |
| 13 | `0x63f5bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000a8, 8)` | Load value from memory address |
| 14 | `0x63f5bc` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x63f5c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 16 | `0x63f5c0` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x63f5c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b0, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x63f5c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x63f5c4` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(const, 0x0, 8), (const, 0xd32f18, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x63f5c4` | **PTRADD** | `(unique, 0x10000268, 8)` | `(unique, 0x10000030, 8), (register, 0x4050, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x63f5c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000268, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x63f5c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 23 | `0x63f5c8` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x63f5c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c8, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x63f5cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x63f5cc` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(const, 0x0, 8), (const, 0xd32f18, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x63f5cc` | **PTRADD** | `(unique, 0x10000278, 8)` | `(unique, 0x10000040, 8), (register, 0x4050, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x63f5cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000278, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x63f5d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 30 | `0x63f5d0` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x63f5d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e0, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x63f5d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x63f5d4` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(const, 0x0, 8), (const, 0xd32f18, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x63f5d4` | **PTRADD** | `(unique, 0x10000288, 8)` | `(unique, 0x10000050, 8), (register, 0x4050, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x63f5d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000288, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x63f5d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 37 | `0x63f5d8` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x63f5d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f8, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x63f5dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x63f5dc` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(const, 0x0, 8), (const, 0xd32f18, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x63f5dc` | **PTRADD** | `(unique, 0x10000298, 8)` | `(unique, 0x10000060, 8), (register, 0x4050, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x63f5dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000298, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x63f5e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 44 | `0x63f5e4` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x63f5e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000110, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x63f5e8` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 47 | `0x63f5e8` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(const, 0x0, 8), (const, 0xd32f18, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x63f5e8` | **PTRADD** | `(unique, 0x100002a8, 8)` | `(unique, 0x10000070, 8), (register, 0x4050, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x63f5e8` | **PTRSUB** | `(register, 0x4060, 8)` | `(unique, 0x100002a8, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x63f5ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x49f00, 1)` | Store value to memory address |
| 51 | `0x63f5ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x1a8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x63f5f4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000130, 8)` | Load value from memory address |
| 53 | `0x63f5f4` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x63f5fc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x47c34f00, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 55 | `0x63f600` | **CBRANCH** | `` | `(ram, 0x63f624, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 56 | `0x63f604` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x63f604` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x63f604` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000138, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x63f608` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000448, 4), (const, 0xfffffff1, 4)` | Bitwise AND |
| 60 | `0x63f608` | **CAST** | `(unique, 0x10000448, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 61 | `0x63f60c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x24300, 4), (const, 0xc, 4)` | Bitwise OR |
| 62 | `0x63f610` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000044c, 4)` | Store value to memory address |
| 63 | `0x63f610` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x63f610` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000148, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x63f610` | **CAST** | `(unique, 0x1000044c, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 66 | `0x63f614` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 67 | `0x63f618` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 68 | `0x63f618` | **CBRANCH** | `` | `(ram, 0x63f624, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 69 | `0x63f61c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (const, 0x80000c, 4)` | Bitwise OR |
| 70 | `0x63f620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000450, 4)` | Store value to memory address |
| 71 | `0x63f620` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x63f620` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000158, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x63f620` | **CAST** | `(unique, 0x10000450, 4)` | `(unique, 0x5a100, 4)` | Type cast without changing bit representation |
| 74 | `0x63f62c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 75 | `0x63f62c` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(const, 0x0, 8), (const, 0xd32f18, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x63f62c` | **PTRADD** | `(unique, 0x100002b8, 8)` | `(unique, 0x10000080, 8), (register, 0x4050, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x63f62c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002b8, 8), (const, 0x1d, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x63f64c` | **BRANCHIND** | `` | `(unique, 0x4a100, 1)` | Indirect (computed) branch; target from register/memory |
| 79 | `0x63f650` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 80 | `0x63f650` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x63f650` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000170, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x63f654` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 83 | `0x63f654` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x63f658` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x10000474, 4), (const, 0x20, 4)` | Bitwise OR |
| 85 | `0x63f658` | **CAST** | `(unique, 0x10000474, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 86 | `0x63f65c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000478, 4), (const, 0xffff3fff, 4)` | Bitwise AND |
| 87 | `0x63f65c` | **CAST** | `(unique, 0x10000478, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 88 | `0x63f660` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000047c, 4)` | Store value to memory address |
| 89 | `0x63f660` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x63f660` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000188, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x63f660` | **CAST** | `(unique, 0x1000047c, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 92 | `0x63f664` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000480, 4)` | Store value to memory address |
| 93 | `0x63f664` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x63f664` | **CAST** | `(unique, 0x10000480, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 95 | `0x63f668` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 96 | `0x63f674` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x1c4, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x63f678` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x10000028, 8)` | Store value to memory address |
| 98 | `0x63f678` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(const, 0x0, 8), (const, 0xd32f18, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x63f684` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 100 | `0x63f684` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x63f684` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a8, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x63f690` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003e8, 8), (const, 0x47c34f80, 4)` | Store value to memory address |
| 103 | `0x63f690` | **PTRSUB** | `(unique, 0x100003e0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x63f690` | **PTRSUB** | `(unique, 0x100003e8, 8)` | `(unique, 0x100003e0, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x63f690` | **PTRSUB** | `(unique, 0x100003f0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x63f690` | **PTRSUB** | `(unique, 0x100003f8, 8)` | `(unique, 0x100003f0, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x63f690` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003f8, 8), (const, 0x47c34f80, 4)` | Store value to memory address |
| 108 | `0x63f69c` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x10000440, 4), (const, 0xff7ffff1, 4)` | Bitwise AND |
| 109 | `0x63f69c` | **CAST** | `(unique, 0x10000440, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 110 | `0x63f6a0` | **INT_OR** | `(unique, 0x10000444, 4)` | `(unique, 0x24900, 4), (const, 0x80000c, 4)` | Bitwise OR |
| 111 | `0x63f6a0` | **CAST** | `(unique, 0x5a100, 4)` | `(unique, 0x10000444, 4)` | Type cast without changing bit representation |
| 112 | `0x63f6a4` | **BRANCH** | `` | `(ram, 0x63f710, 1)` | Unconditional jump to target address |
| 113 | `0x63f6a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 114 | `0x63f6a8` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x63f6a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c8, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x63f6ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 117 | `0x63f6ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x63f6b4` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x10000464, 4), (const, 0x2c, 4)` | Bitwise OR |
| 119 | `0x63f6b4` | **CAST** | `(unique, 0x10000464, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 120 | `0x63f6b8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000468, 4), (const, 0xffff3fff, 4)` | Bitwise AND |
| 121 | `0x63f6b8` | **CAST** | `(unique, 0x10000468, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 122 | `0x63f6bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000046c, 4)` | Store value to memory address |
| 123 | `0x63f6bc` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x63f6bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001e0, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x63f6bc` | **CAST** | `(unique, 0x1000046c, 4)` | `(unique, 0x5a100, 4)` | Type cast without changing bit representation |
| 126 | `0x63f6c0` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x24300, 4), (const, 0x4000, 4)` | Bitwise OR |
| 127 | `0x63f6c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000470, 4)` | Store value to memory address |
| 128 | `0x63f6c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x63f6c4` | **CAST** | `(unique, 0x10000470, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 130 | `0x63f6c8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 131 | `0x63f6cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 132 | `0x63f6cc` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x63f6cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001f8, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x63f6d0` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 135 | `0x63f6d4` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x1000045c, 4), (const, 0x40, 4)` | Bitwise OR |
| 136 | `0x63f6d4` | **CAST** | `(unique, 0x1000045c, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 137 | `0x63f6d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000460, 4)` | Store value to memory address |
| 138 | `0x63f6d8` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x63f6d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000208, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x63f6d8` | **CAST** | `(unique, 0x10000460, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 141 | `0x63f6dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 142 | `0x63f6dc` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x63f6dc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000018, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x63f6e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 145 | `0x63f6e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x63f6ec` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 147 | `0x63f6ec` | **PTRSUB** | `(unique, 0x10000358, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x63f6ec` | **PTRSUB** | `(unique, 0x10000390, 8)` | `(unique, 0x10000358, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x63f6ec` | **PTRSUB** | `(unique, 0x100003b0, 8)` | `(unique, 0x10000390, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x63f6ec` | **PTRSUB** | `(unique, 0x100003c8, 8)` | `(unique, 0x100003b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x63f6ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x63f6f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000418, 8), (const, 0x0, 4)` | Store value to memory address |
| 153 | `0x63f6f0` | **PTRSUB** | `(unique, 0x10000400, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x63f6f0` | **PTRSUB** | `(unique, 0x10000408, 8)` | `(unique, 0x10000400, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x63f6f0` | **PTRSUB** | `(unique, 0x10000410, 8)` | `(unique, 0x10000408, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x63f6f0` | **PTRSUB** | `(unique, 0x10000418, 8)` | `(unique, 0x10000410, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x63f6f0` | **PTRSUB** | `(unique, 0x10000420, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x63f6f0` | **PTRSUB** | `(unique, 0x10000428, 8)` | `(unique, 0x10000420, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x63f6f0` | **PTRSUB** | `(unique, 0x10000430, 8)` | `(unique, 0x10000428, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x63f6f0` | **PTRSUB** | `(unique, 0x10000438, 8)` | `(unique, 0x10000430, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x63f6f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000438, 8), (const, 0x0, 4)` | Store value to memory address |
| 162 | `0x63f6f4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| 163 | `0x63f6f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 164 | `0x63f6f8` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x63f6f8` | **PTRSUB** | `(unique, 0x10000370, 8)` | `(unique, 0x10000238, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x63f6f8` | **PTRSUB** | `(unique, 0x100003a0, 8)` | `(unique, 0x10000370, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x63f6f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x63f6fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 169 | `0x63f700` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 170 | `0x63f700` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x63f700` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000248, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x63f708` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x10000454, 4), (const, 0xffffff7d, 4)` | Bitwise AND |
| 173 | `0x63f708` | **CAST** | `(unique, 0x10000454, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 174 | `0x63f70c` | **INT_OR** | `(unique, 0x10000458, 4)` | `(unique, 0x24900, 4), (const, 0x80, 4)` | Bitwise OR |
| 175 | `0x63f70c` | **CAST** | `(unique, 0x59b00, 4)` | `(unique, 0x10000458, 4)` | Type cast without changing bit representation |
| 176 | `0x63f710` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 177 | `0x63f710` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x5a100, 4), (unique, 0x59b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x63f710` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x63f710` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000258, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x63f714` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_OR | Bitwise OR |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |
| FLOAT_MULT | Floating-point multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x24300, 4) | ? | — | 103 | 114 | 11 |
| CVar2 | (unique, 0x48f00, 4) | ? | — | 251 | 653 | 402 |
| CVar2 | (unique, 0x48f00, 4) | ? | — | 270 | 657 | 387 |
| CVar3 | (unique, 0x59b00, 4) | ? | — | 490 | 649 | 159 |
| CVar3 | (unique, 0x5a100, 4) | ? | — | 490 | 644 | 154 |
| CVar3 | (register, 0x4040, 4) | ? | — | 198 | 490 | 292 |
| lVar4 | (register, 0x4050, 8) | ? | — | 10 | 592 | 582 |
| obj | (register, 0x4008, 8) | ? | — | 524 | 638 | 114 |
| pCVar5 | (register, 0x4070, 8) | ? | — | 40 | 543 | 503 |
| fVar6 | (register, 0x5020, 4) | ? | — | 230 | 238 | 8 |
| nModelIndex | (register, 0x4000, 4) | ? | — | 3 | 210 | 207 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| obj | CObject * | 1 |
| nModelIndex | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| CVar3 | (register, 0x4040, 4) | 0x63f710 | STORE@0x63f710 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 59

## Decompiler AST

Nodes: 375 | Edges: 374

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63f584 | — |
| block_1 | BlockNode | B1 | 0x63f66c | — |
| block_2 | BlockNode | B2 | 0x63f5a4 | — |
| block_3 | BlockNode | B3 | 0x63f604 | — |
| block_4 | BlockNode | B4 | 0x63f61c | — |
| block_5 | BlockNode | B5 | 0x63f624 | — |
| block_6 | BlockNode | B6 | 0x63f700 | — |
| block_7 | BlockNode | B7 | 0x63f710 | — |
| block_8 | BlockNode | B8 | 0x63f714 | — |
| block_9 | BlockNode | B9 | 0x63f6cc | — |
| block_10 | BlockNode | B10 | 0x63f6a8 | — |
| block_11 | BlockNode | B11 | 0x63f650 | — |
| stmt_0 | StmtNode | assignment | 0x63f58c | 0 |
| expr_1 | ExprNode | (unique, 0xb700, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | load | 0x63f58c | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x63f58c | 2 |
| expr_5 | ExprNode | (unique, 0x10000010, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x63f58c | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000010, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_8 | StmtNode | load | 0x63f590 | 4 |
| expr_9 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x63f590 | 5 |
| expr_11 | ExprNode | (register, 0x4050, 8) (unique, 0x4c100, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x63f590 | 6 |
| expr_13 | ExprNode | (unique, 0xbe00, 8) (register, 0x4048, 8), (const, 0x2a, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x63f59c | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x63f5a0 | 8 |
| expr_17 | ExprNode | None (ram, 0x63f66c, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x63f5b0 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x1c4, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x63f5b4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000020, 8) (const, 0x0, 8), (const, 0xd32f18, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x63f5b4 | 11 |
| expr_23 | ExprNode | (register, 0x4070, 8) (unique, 0x10000020, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_24 | StmtNode | store | 0x63f5b8 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4070, 8) | — | — |
| stmt_26 | StmtNode | load | 0x63f5bc | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000a8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x63f5bc | 14 |
| expr_29 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4070, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | store | 0x63f5c0 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x63f5c0 | 16 |
| expr_33 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x63f5c0 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b0, 8), (const, 0xb0, 8) | — | — |
| stmt_36 | StmtNode | load | 0x63f5c4 | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x63f5c4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000030, 8) (const, 0x0, 8), (const, 0xd32f18, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x63f5c4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000268, 8) (unique, 0x10000030, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_42 | StmtNode | assignment | 0x63f5c4 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000268, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | store | 0x63f5c8 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x63f5c8 | 23 |
| expr_47 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x63f5c8 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c8, 8), (const, 0xb4, 8) | — | — |
| stmt_50 | StmtNode | load | 0x63f5cc | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x63f5cc | 26 |
| expr_53 | ExprNode | (unique, 0x10000040, 8) (const, 0x0, 8), (const, 0xd32f18, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x63f5cc | 27 |
| expr_55 | ExprNode | (unique, 0x10000278, 8) (unique, 0x10000040, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_56 | StmtNode | assignment | 0x63f5cc | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000278, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | store | 0x63f5d0 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x63f5d0 | 30 |
| expr_61 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x63f5d0 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e0, 8), (const, 0xbc, 8) | — | — |
| stmt_64 | StmtNode | load | 0x63f5d4 | 32 |
| expr_65 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x63f5d4 | 33 |
| expr_67 | ExprNode | (unique, 0x10000050, 8) (const, 0x0, 8), (const, 0xd32f18, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x63f5d4 | 34 |
| expr_69 | ExprNode | (unique, 0x10000288, 8) (unique, 0x10000050, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_70 | StmtNode | assignment | 0x63f5d4 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000288, 8), (const, 0xc, 8) | — | — |
| stmt_72 | StmtNode | store | 0x63f5d8 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x63f5d8 | 37 |
| expr_75 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x63f5d8 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f8, 8), (const, 0xc0, 8) | — | — |
| stmt_78 | StmtNode | load | 0x63f5dc | 39 |
| expr_79 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x63f5dc | 40 |
| expr_81 | ExprNode | (unique, 0x10000060, 8) (const, 0x0, 8), (const, 0xd32f18, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x63f5dc | 41 |
| expr_83 | ExprNode | (unique, 0x10000298, 8) (unique, 0x10000060, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_84 | StmtNode | assignment | 0x63f5dc | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000298, 8), (const, 0x10, 8) | — | — |
| stmt_86 | StmtNode | store | 0x63f5e4 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x63f5e4 | 44 |
| expr_89 | ExprNode | (unique, 0x10000110, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x63f5e4 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000110, 8), (const, 0xc4, 8) | — | — |
| stmt_92 | StmtNode | load | 0x63f5e8 | 46 |
| expr_93 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4060, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x63f5e8 | 47 |
| expr_95 | ExprNode | (unique, 0x10000070, 8) (const, 0x0, 8), (const, 0xd32f18, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x63f5e8 | 48 |
| expr_97 | ExprNode | (unique, 0x100002a8, 8) (unique, 0x10000070, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_98 | StmtNode | assignment | 0x63f5e8 | 49 |
| expr_99 | ExprNode | (register, 0x4060, 8) (unique, 0x100002a8, 8), (const, 0x1c, 8) | — | — |
| stmt_100 | StmtNode | store | 0x63f5ec | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x49f00, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x63f5ec | 51 |
| expr_103 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x1a8, 8) | — | — |
| stmt_104 | StmtNode | load | 0x63f5f4 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000130, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x63f5f4 | 53 |
| expr_107 | ExprNode | (unique, 0x10000130, 8) (register, 0x4070, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x63f5fc | 54 |
| expr_109 | ExprNode | (register, 0x100, 1) (const, 0x47c34f00, 4), (register, 0x5000, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x63f600 | 55 |
| expr_111 | ExprNode | None (ram, 0x63f624, 1), (register, 0x100, 1) | — | — |
| stmt_112 | StmtNode | load | 0x63f604 | 56 |
| expr_113 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x63f604 | 57 |
| expr_115 | ExprNode | (unique, 0x10000138, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x63f604 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000138, 8), (const, 0x64, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x63f608 | 59 |
| expr_119 | ExprNode | (unique, 0x24300, 4) (unique, 0x10000448, 4), (const, 0xfffffff1, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x63f608 | 60 |
| expr_121 | ExprNode | (unique, 0x10000448, 4) (unique, 0x48f00, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x63f60c | 61 |
| expr_123 | ExprNode | (unique, 0x59b00, 4) (unique, 0x24300, 4), (const, 0xc, 4) | — | — |
| stmt_124 | StmtNode | store | 0x63f610 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000044c, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x63f610 | 63 |
| expr_127 | ExprNode | (unique, 0x10000148, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x63f610 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000148, 8), (const, 0x64, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x63f610 | 65 |
| expr_131 | ExprNode | (unique, 0x1000044c, 4) (unique, 0x59b00, 4) | — | — |
| stmt_132 | StmtNode | load | 0x63f614 | 66 |
| expr_133 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4060, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x63f618 | 67 |
| expr_135 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | branch | 0x63f618 | 68 |
| expr_137 | ExprNode | None (ram, 0x63f624, 1), (unique, 0x31300, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x63f61c | 69 |
| expr_139 | ExprNode | (unique, 0x5a100, 4) (unique, 0x24300, 4), (const, 0x80000c, 4) | — | — |
| stmt_140 | StmtNode | store | 0x63f620 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000450, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x63f620 | 71 |
| expr_143 | ExprNode | (unique, 0x10000158, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x63f620 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000158, 8), (const, 0x64, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x63f620 | 73 |
| expr_147 | ExprNode | (unique, 0x10000450, 4) (unique, 0x5a100, 4) | — | — |
| stmt_148 | StmtNode | load | 0x63f62c | 74 |
| expr_149 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x63f62c | 75 |
| expr_151 | ExprNode | (unique, 0x10000080, 8) (const, 0x0, 8), (const, 0xd32f18, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x63f62c | 76 |
| expr_153 | ExprNode | (unique, 0x100002b8, 8) (unique, 0x10000080, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_154 | StmtNode | assignment | 0x63f62c | 77 |
| expr_155 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002b8, 8), (const, 0x1d, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x63f64c | 78 |
| expr_157 | ExprNode | None (unique, 0x4a100, 1) | — | — |
| stmt_158 | StmtNode | load | 0x63f650 | 79 |
| expr_159 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x63f650 | 80 |
| expr_161 | ExprNode | (unique, 0x10000170, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x63f650 | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000170, 8), (const, 0x64, 8) | — | — |
| stmt_164 | StmtNode | load | 0x63f654 | 82 |
| expr_165 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x63f654 | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x1a4, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x63f658 | 84 |
| expr_169 | ExprNode | (unique, 0x59b00, 4) (unique, 0x10000474, 4), (const, 0x20, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x63f658 | 85 |
| expr_171 | ExprNode | (unique, 0x10000474, 4) (unique, 0x48f00, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x63f65c | 86 |
| expr_173 | ExprNode | (unique, 0x24300, 4) (unique, 0x10000478, 4), (const, 0xffff3fff, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x63f65c | 87 |
| expr_175 | ExprNode | (unique, 0x10000478, 4) (unique, 0x48f00, 4) | — | — |
| stmt_176 | StmtNode | store | 0x63f660 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000047c, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x63f660 | 89 |
| expr_179 | ExprNode | (unique, 0x10000188, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x63f660 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000188, 8), (const, 0x64, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x63f660 | 91 |
| expr_183 | ExprNode | (unique, 0x1000047c, 4) (unique, 0x59b00, 4) | — | — |
| stmt_184 | StmtNode | store | 0x63f664 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000480, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x63f664 | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x1a4, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x63f664 | 94 |
| expr_189 | ExprNode | (unique, 0x10000480, 4) (unique, 0x24300, 4) | — | — |
| stmt_190 | StmtNode | return | 0x63f668 | 95 |
| expr_191 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x63f674 | 96 |
| expr_193 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x1c4, 8) | — | — |
| stmt_194 | StmtNode | store | 0x63f678 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x10000028, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x63f678 | 98 |
| expr_197 | ExprNode | (unique, 0x10000028, 8) (const, 0x0, 8), (const, 0xd32f18, 8) | — | — |
| stmt_198 | StmtNode | load | 0x63f684 | 99 |
| expr_199 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x63f684 | 100 |
| expr_201 | ExprNode | (unique, 0x100001a8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x63f684 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a8, 8), (const, 0x64, 8) | — | — |
| stmt_204 | StmtNode | store | 0x63f690 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003e8, 8), (const, 0x47c34f80, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x63f690 | 103 |
| expr_207 | ExprNode | (unique, 0x100003e0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x63f690 | 104 |
| expr_209 | ExprNode | (unique, 0x100003e8, 8) (unique, 0x100003e0, 8), (const, 0xb0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x63f690 | 105 |
| expr_211 | ExprNode | (unique, 0x100003f0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x63f690 | 106 |
| expr_213 | ExprNode | (unique, 0x100003f8, 8) (unique, 0x100003f0, 8), (const, 0xb4, 8) | — | — |
| stmt_214 | StmtNode | store | 0x63f690 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003f8, 8), (const, 0x47c34f80, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x63f69c | 108 |
| expr_217 | ExprNode | (unique, 0x24900, 4) (unique, 0x10000440, 4), (const, 0xff7ffff1, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x63f69c | 109 |
| expr_219 | ExprNode | (unique, 0x10000440, 4) (unique, 0x48f00, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x63f6a0 | 110 |
| expr_221 | ExprNode | (unique, 0x10000444, 4) (unique, 0x24900, 4), (const, 0x80000c, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x63f6a0 | 111 |
| expr_223 | ExprNode | (unique, 0x5a100, 4) (unique, 0x10000444, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x63f6a4 | 112 |
| expr_225 | ExprNode | None (ram, 0x63f710, 1) | — | — |
| stmt_226 | StmtNode | load | 0x63f6a8 | 113 |
| expr_227 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x63f6a8 | 114 |
| expr_229 | ExprNode | (unique, 0x100001c8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x63f6a8 | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c8, 8), (const, 0x64, 8) | — | — |
| stmt_232 | StmtNode | load | 0x63f6ac | 116 |
| expr_233 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x63f6ac | 117 |
| expr_235 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x1a4, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x63f6b4 | 118 |
| expr_237 | ExprNode | (unique, 0x5a100, 4) (unique, 0x10000464, 4), (const, 0x2c, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x63f6b4 | 119 |
| expr_239 | ExprNode | (unique, 0x10000464, 4) (unique, 0x48f00, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x63f6b8 | 120 |
| expr_241 | ExprNode | (unique, 0x24300, 4) (unique, 0x10000468, 4), (const, 0xffff3fff, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x63f6b8 | 121 |
| expr_243 | ExprNode | (unique, 0x10000468, 4) (unique, 0x48f00, 4) | — | — |
| stmt_244 | StmtNode | store | 0x63f6bc | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000046c, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x63f6bc | 123 |
| expr_247 | ExprNode | (unique, 0x100001e0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x63f6bc | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e0, 8), (const, 0x64, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x63f6bc | 125 |
| expr_251 | ExprNode | (unique, 0x1000046c, 4) (unique, 0x5a100, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x63f6c0 | 126 |
| expr_253 | ExprNode | (unique, 0x59b00, 4) (unique, 0x24300, 4), (const, 0x4000, 4) | — | — |
| stmt_254 | StmtNode | store | 0x63f6c4 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000470, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x63f6c4 | 128 |
| expr_257 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x1a4, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x63f6c4 | 129 |
| expr_259 | ExprNode | (unique, 0x10000470, 4) (unique, 0x59b00, 4) | — | — |
| stmt_260 | StmtNode | return | 0x63f6c8 | 130 |
| expr_261 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | load | 0x63f6cc | 131 |
| expr_263 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x63f6cc | 132 |
| expr_265 | ExprNode | (unique, 0x100001f8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x63f6cc | 133 |
| expr_267 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f8, 8), (const, 0x64, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x63f6d0 | 134 |
| expr_269 | ExprNode | (register, 0x4050, 8) (register, 0x4000, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x63f6d4 | 135 |
| expr_271 | ExprNode | (unique, 0x59b00, 4) (unique, 0x1000045c, 4), (const, 0x40, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x63f6d4 | 136 |
| expr_273 | ExprNode | (unique, 0x1000045c, 4) (unique, 0x48f00, 4) | — | — |
| stmt_274 | StmtNode | store | 0x63f6d8 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000460, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x63f6d8 | 138 |
| expr_277 | ExprNode | (unique, 0x10000208, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x63f6d8 | 139 |
| expr_279 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000208, 8), (const, 0x64, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x63f6d8 | 140 |
| expr_281 | ExprNode | (unique, 0x10000460, 4) (unique, 0x59b00, 4) | — | — |
| stmt_282 | StmtNode | load | 0x63f6dc | 141 |
| expr_283 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x63f6dc | 142 |
| expr_285 | ExprNode | (unique, 0x10000018, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x63f6dc | 143 |
| expr_287 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000018, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_288 | StmtNode | load | 0x63f6e8 | 144 |
| expr_289 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x63f6e8 | 145 |
| expr_291 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_292 | StmtNode | load | 0x63f6ec | 146 |
| expr_293 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x63f6ec | 147 |
| expr_295 | ExprNode | (unique, 0x10000358, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x63f6ec | 148 |
| expr_297 | ExprNode | (unique, 0x10000390, 8) (unique, 0x10000358, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x63f6ec | 149 |
| expr_299 | ExprNode | (unique, 0x100003b0, 8) (unique, 0x10000390, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x63f6ec | 150 |
| expr_301 | ExprNode | (unique, 0x100003c8, 8) (unique, 0x100003b0, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x63f6ec | 151 |
| expr_303 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003c8, 8), (const, 0x8, 8) | — | — |
| stmt_304 | StmtNode | store | 0x63f6f0 | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000418, 8), (const, 0x0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x63f6f0 | 153 |
| expr_307 | ExprNode | (unique, 0x10000400, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x63f6f0 | 154 |
| expr_309 | ExprNode | (unique, 0x10000408, 8) (unique, 0x10000400, 8), (const, 0xc8, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x63f6f0 | 155 |
| expr_311 | ExprNode | (unique, 0x10000410, 8) (unique, 0x10000408, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x63f6f0 | 156 |
| expr_313 | ExprNode | (unique, 0x10000418, 8) (unique, 0x10000410, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x63f6f0 | 157 |
| expr_315 | ExprNode | (unique, 0x10000420, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x63f6f0 | 158 |
| expr_317 | ExprNode | (unique, 0x10000428, 8) (unique, 0x10000420, 8), (const, 0xc8, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x63f6f0 | 159 |
| expr_319 | ExprNode | (unique, 0x10000430, 8) (unique, 0x10000428, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x63f6f0 | 160 |
| expr_321 | ExprNode | (unique, 0x10000438, 8) (unique, 0x10000430, 8), (const, 0x4, 8) | — | — |
| stmt_322 | StmtNode | store | 0x63f6f0 | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000438, 8), (const, 0x0, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x63f6f4 | 162 |
| expr_325 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x3f4ccccd, 4) | — | — |
| stmt_326 | StmtNode | store | 0x63f6f8 | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x63f6f8 | 164 |
| expr_329 | ExprNode | (unique, 0x10000238, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x63f6f8 | 165 |
| expr_331 | ExprNode | (unique, 0x10000370, 8) (unique, 0x10000238, 8), (const, 0xc8, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x63f6f8 | 166 |
| expr_333 | ExprNode | (unique, 0x100003a0, 8) (unique, 0x10000370, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x63f6f8 | 167 |
| expr_335 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003a0, 8), (const, 0x8, 8) | — | — |
| stmt_336 | StmtNode | return | 0x63f6fc | 168 |
| expr_337 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | load | 0x63f700 | 169 |
| expr_339 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x63f700 | 170 |
| expr_341 | ExprNode | (unique, 0x10000248, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x63f700 | 171 |
| expr_343 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000248, 8), (const, 0x64, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x63f708 | 172 |
| expr_345 | ExprNode | (unique, 0x24900, 4) (unique, 0x10000454, 4), (const, 0xffffff7d, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x63f708 | 173 |
| expr_347 | ExprNode | (unique, 0x10000454, 4) (unique, 0x48f00, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x63f70c | 174 |
| expr_349 | ExprNode | (unique, 0x10000458, 4) (unique, 0x24900, 4), (const, 0x80, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x63f70c | 175 |
| expr_351 | ExprNode | (unique, 0x59b00, 4) (unique, 0x10000458, 4) | — | — |
| stmt_352 | StmtNode | store | 0x63f710 | 176 |
| expr_353 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x63f710 | 177 |
| expr_355 | ExprNode | (register, 0x4040, 4) (unique, 0x5a100, 4), (unique, 0x59b00, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x63f710 | 178 |
| expr_357 | ExprNode | (unique, 0x10000258, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x63f710 | 179 |
| expr_359 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000258, 8), (const, 0x64, 8) | — | — |
| stmt_360 | StmtNode | return | 0x63f714 | 180 |
| expr_361 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63f58c | (unique, 0xb700, 8) = int_sext((register, 0x4000, 4)) | (unique, 0xb700, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x63f58c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x63f58c | (unique, 0x10000010, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000010, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 3 | 0x63f58c | (unique, 0xe300, 8) = ptradd((unique, 0x10000010, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000010, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 4 | 0x63f590 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 5 | 0x63f590 | (register, 0x4050, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4050, 8) | (unique, 0x4c100, 2) | inferred |
| 6 | 0x63f590 | (unique, 0xbe00, 8) = ptrsub((register, 0x4048, 8), (const, 0x2a, 8)) | (unique, 0xbe00, 8) | (register, 0x4048, 8), (const, 0x2a, 8) | inferred |
| 7 | 0x63f59c | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (const, 0xffffffffffffffff, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8) | inferred |
| 8 | 0x63f5a0 | if ((register, 0x108, 1)) goto (ram, 0x63f66c, 1) |  | (ram, 0x63f66c, 1), (register, 0x108, 1) | inferred |
| 9 | 0x63f5b0 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x1c4, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x1c4, 8) | inferred |
| 10 | 0x63f5b4 | (unique, 0x10000020, 8) = ptrsub((const, 0x0, 8), (const, 0xd32f18, 8)) | (unique, 0x10000020, 8) | (const, 0x0, 8), (const, 0xd32f18, 8) | inferred |
| 11 | 0x63f5b4 | (register, 0x4070, 8) = ptradd((unique, 0x10000020, 8), (register, 0x4050, 8), (const, 0x58, 8)) | (register, 0x4070, 8) | (unique, 0x10000020, 8), (register, 0x4050, 8), (const, 0x58, 8) | inferred |
| 12 | 0x63f5b8 | *((unique, 0x23700, 8)) = (register, 0x4070, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4070, 8) | exact |
| 13 | 0x63f5bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000a8, 8) | exact |
| 14 | 0x63f5bc | (unique, 0x100000a8, 8) = ptrsub((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 15 | 0x63f5c0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 16 | 0x63f5c0 | (unique, 0x100000b0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 17 | 0x63f5c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b0, 8), (const, 0xb0, 8) | inferred |
| 18 | 0x63f5c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x63f5c4 | (unique, 0x10000030, 8) = ptrsub((const, 0x0, 8), (const, 0xd32f18, 8)) | (unique, 0x10000030, 8) | (const, 0x0, 8), (const, 0xd32f18, 8) | inferred |
| 20 | 0x63f5c4 | (unique, 0x10000268, 8) = ptradd((unique, 0x10000030, 8), (register, 0x4050, 8), (const, 0x58, 8)) | (unique, 0x10000268, 8) | (unique, 0x10000030, 8), (register, 0x4050, 8), (const, 0x58, 8) | inferred |
| 21 | 0x63f5c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000268, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000268, 8), (const, 0x4, 8) | inferred |
| 22 | 0x63f5c8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 23 | 0x63f5c8 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 24 | 0x63f5c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0xb4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c8, 8), (const, 0xb4, 8) | inferred |
| 25 | 0x63f5cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x63f5cc | (unique, 0x10000040, 8) = ptrsub((const, 0x0, 8), (const, 0xd32f18, 8)) | (unique, 0x10000040, 8) | (const, 0x0, 8), (const, 0xd32f18, 8) | inferred |
| 27 | 0x63f5cc | (unique, 0x10000278, 8) = ptradd((unique, 0x10000040, 8), (register, 0x4050, 8), (const, 0x58, 8)) | (unique, 0x10000278, 8) | (unique, 0x10000040, 8), (register, 0x4050, 8), (const, 0x58, 8) | inferred |
| 28 | 0x63f5cc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000278, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000278, 8), (const, 0x8, 8) | inferred |
| 29 | 0x63f5d0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 30 | 0x63f5d0 | (unique, 0x100000e0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 31 | 0x63f5d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0xbc, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e0, 8), (const, 0xbc, 8) | inferred |
| 32 | 0x63f5d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x63f5d4 | (unique, 0x10000050, 8) = ptrsub((const, 0x0, 8), (const, 0xd32f18, 8)) | (unique, 0x10000050, 8) | (const, 0x0, 8), (const, 0xd32f18, 8) | inferred |
| 34 | 0x63f5d4 | (unique, 0x10000288, 8) = ptradd((unique, 0x10000050, 8), (register, 0x4050, 8), (const, 0x58, 8)) | (unique, 0x10000288, 8) | (unique, 0x10000050, 8), (register, 0x4050, 8), (const, 0x58, 8) | inferred |
| 35 | 0x63f5d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000288, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000288, 8), (const, 0xc, 8) | inferred |
| 36 | 0x63f5d8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 37 | 0x63f5d8 | (unique, 0x100000f8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 38 | 0x63f5d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0xc0, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f8, 8), (const, 0xc0, 8) | inferred |
| 39 | 0x63f5dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x63f5dc | (unique, 0x10000060, 8) = ptrsub((const, 0x0, 8), (const, 0xd32f18, 8)) | (unique, 0x10000060, 8) | (const, 0x0, 8), (const, 0xd32f18, 8) | inferred |
| 41 | 0x63f5dc | (unique, 0x10000298, 8) = ptradd((unique, 0x10000060, 8), (register, 0x4050, 8), (const, 0x58, 8)) | (unique, 0x10000298, 8) | (unique, 0x10000060, 8), (register, 0x4050, 8), (const, 0x58, 8) | inferred |
| 42 | 0x63f5dc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000298, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000298, 8), (const, 0x10, 8) | inferred |
| 43 | 0x63f5e4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 44 | 0x63f5e4 | (unique, 0x10000110, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 45 | 0x63f5e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000110, 8), (const, 0xc4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000110, 8), (const, 0xc4, 8) | inferred |
| 46 | 0x63f5e8 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 47 | 0x63f5e8 | (unique, 0x10000070, 8) = ptrsub((const, 0x0, 8), (const, 0xd32f18, 8)) | (unique, 0x10000070, 8) | (const, 0x0, 8), (const, 0xd32f18, 8) | inferred |
| 48 | 0x63f5e8 | (unique, 0x100002a8, 8) = ptradd((unique, 0x10000070, 8), (register, 0x4050, 8), (const, 0x58, 8)) | (unique, 0x100002a8, 8) | (unique, 0x10000070, 8), (register, 0x4050, 8), (const, 0x58, 8) | inferred |
| 49 | 0x63f5e8 | (register, 0x4060, 8) = ptrsub((unique, 0x100002a8, 8), (const, 0x1c, 8)) | (register, 0x4060, 8) | (unique, 0x100002a8, 8), (const, 0x1c, 8) | inferred |
| 50 | 0x63f5ec | *((unique, 0xbc00, 8)) = (unique, 0x49f00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x49f00, 1) | exact |
| 51 | 0x63f5ec | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x1a8, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x1a8, 8) | inferred |
| 52 | 0x63f5f4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000130, 8) | exact |
| 53 | 0x63f5f4 | (unique, 0x10000130, 8) = ptrsub((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 54 | 0x63f5fc | (register, 0x100, 1) = float_lessequal((const, 0x47c34f00, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x47c34f00, 4), (register, 0x5000, 4) | inferred |
| 55 | 0x63f600 | if ((register, 0x100, 1)) goto (ram, 0x63f624, 1) |  | (ram, 0x63f624, 1), (register, 0x100, 1) | inferred |
| 56 | 0x63f604 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x63f604 | (unique, 0x10000138, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 58 | 0x63f604 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000138, 8), (const, 0x64, 8) | inferred |
| 59 | 0x63f608 | (unique, 0x24300, 4) = int_and((unique, 0x10000448, 4), (const, 0xfffffff1, 4)) | (unique, 0x24300, 4) | (unique, 0x10000448, 4), (const, 0xfffffff1, 4) | inferred |
| 60 | 0x63f608 | (unique, 0x10000448, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000448, 4) | (unique, 0x48f00, 4) | inferred |
| 61 | 0x63f60c | (unique, 0x59b00, 4) = int_or((unique, 0x24300, 4), (const, 0xc, 4)) | (unique, 0x59b00, 4) | (unique, 0x24300, 4), (const, 0xc, 4) | inferred |
| 62 | 0x63f610 | *((unique, 0xc000, 8)) = (unique, 0x1000044c, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000044c, 4) | exact |
| 63 | 0x63f610 | (unique, 0x10000148, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 64 | 0x63f610 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000148, 8), (const, 0x64, 8) | inferred |
| 65 | 0x63f610 | (unique, 0x1000044c, 4) = cast((unique, 0x59b00, 4)) | (unique, 0x1000044c, 4) | (unique, 0x59b00, 4) | inferred |
| 66 | 0x63f614 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 67 | 0x63f618 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 68 | 0x63f618 | if ((unique, 0x31300, 1)) goto (ram, 0x63f624, 1) |  | (ram, 0x63f624, 1), (unique, 0x31300, 1) | inferred |
| 69 | 0x63f61c | (unique, 0x5a100, 4) = int_or((unique, 0x24300, 4), (const, 0x80000c, 4)) | (unique, 0x5a100, 4) | (unique, 0x24300, 4), (const, 0x80000c, 4) | inferred |
| 70 | 0x63f620 | *((unique, 0xc000, 8)) = (unique, 0x10000450, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000450, 4) | exact |
| 71 | 0x63f620 | (unique, 0x10000158, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 72 | 0x63f620 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000158, 8), (const, 0x64, 8) | inferred |
| 73 | 0x63f620 | (unique, 0x10000450, 4) = cast((unique, 0x5a100, 4)) | (unique, 0x10000450, 4) | (unique, 0x5a100, 4) | inferred |
| 74 | 0x63f62c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 75 | 0x63f62c | (unique, 0x10000080, 8) = ptrsub((const, 0x0, 8), (const, 0xd32f18, 8)) | (unique, 0x10000080, 8) | (const, 0x0, 8), (const, 0xd32f18, 8) | inferred |
| 76 | 0x63f62c | (unique, 0x100002b8, 8) = ptradd((unique, 0x10000080, 8), (register, 0x4050, 8), (const, 0x58, 8)) | (unique, 0x100002b8, 8) | (unique, 0x10000080, 8), (register, 0x4050, 8), (const, 0x58, 8) | inferred |
| 77 | 0x63f62c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002b8, 8), (const, 0x1d, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002b8, 8), (const, 0x1d, 8) | inferred |
| 78 | 0x63f64c | goto *((unique, 0x4a100, 1)) |  | (unique, 0x4a100, 1) | inferred |
| 79 | 0x63f650 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 80 | 0x63f650 | (unique, 0x10000170, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000170, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 81 | 0x63f650 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000170, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000170, 8), (const, 0x64, 8) | inferred |
| 82 | 0x63f654 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 83 | 0x63f654 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x1a4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x1a4, 8) | inferred |
| 84 | 0x63f658 | (unique, 0x59b00, 4) = int_or((unique, 0x10000474, 4), (const, 0x20, 4)) | (unique, 0x59b00, 4) | (unique, 0x10000474, 4), (const, 0x20, 4) | inferred |
| 85 | 0x63f658 | (unique, 0x10000474, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000474, 4) | (unique, 0x48f00, 4) | inferred |
| 86 | 0x63f65c | (unique, 0x24300, 4) = int_and((unique, 0x10000478, 4), (const, 0xffff3fff, 4)) | (unique, 0x24300, 4) | (unique, 0x10000478, 4), (const, 0xffff3fff, 4) | inferred |
| 87 | 0x63f65c | (unique, 0x10000478, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000478, 4) | (unique, 0x48f00, 4) | inferred |
| 88 | 0x63f660 | *((unique, 0xc000, 8)) = (unique, 0x1000047c, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000047c, 4) | exact |
| 89 | 0x63f660 | (unique, 0x10000188, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 90 | 0x63f660 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000188, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000188, 8), (const, 0x64, 8) | inferred |
| 91 | 0x63f660 | (unique, 0x1000047c, 4) = cast((unique, 0x59b00, 4)) | (unique, 0x1000047c, 4) | (unique, 0x59b00, 4) | inferred |
| 92 | 0x63f664 | *((unique, 0xc000, 8)) = (unique, 0x10000480, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000480, 4) | exact |
| 93 | 0x63f664 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x1a4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x1a4, 8) | inferred |
| 94 | 0x63f664 | (unique, 0x10000480, 4) = cast((unique, 0x24300, 4)) | (unique, 0x10000480, 4) | (unique, 0x24300, 4) | inferred |
| 95 | 0x63f668 | return  |  | (const, 0x0, 8) | inferred |
| 96 | 0x63f674 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x1c4, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x1c4, 8) | inferred |
| 97 | 0x63f678 | *((unique, 0x23700, 8)) = (unique, 0x10000028, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x10000028, 8) | exact |
| 98 | 0x63f678 | (unique, 0x10000028, 8) = ptrsub((const, 0x0, 8), (const, 0xd32f18, 8)) | (unique, 0x10000028, 8) | (const, 0x0, 8), (const, 0xd32f18, 8) | inferred |
| 99 | 0x63f684 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 100 | 0x63f684 | (unique, 0x100001a8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 101 | 0x63f684 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a8, 8), (const, 0x64, 8) | inferred |
| 102 | 0x63f690 | *((unique, 0x100003e8, 8)) = (const, 0x47c34f80, 4) |  | (const, 0x1b1, 4), (unique, 0x100003e8, 8), (const, 0x47c34f80, 4) | exact |
| 103 | 0x63f690 | (unique, 0x100003e0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003e0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 104 | 0x63f690 | (unique, 0x100003e8, 8) = ptrsub((unique, 0x100003e0, 8), (const, 0xb0, 8)) | (unique, 0x100003e8, 8) | (unique, 0x100003e0, 8), (const, 0xb0, 8) | inferred |
| 105 | 0x63f690 | (unique, 0x100003f0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003f0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 106 | 0x63f690 | (unique, 0x100003f8, 8) = ptrsub((unique, 0x100003f0, 8), (const, 0xb4, 8)) | (unique, 0x100003f8, 8) | (unique, 0x100003f0, 8), (const, 0xb4, 8) | inferred |
| 107 | 0x63f690 | *((unique, 0x100003f8, 8)) = (const, 0x47c34f80, 4) |  | (const, 0x1b1, 4), (unique, 0x100003f8, 8), (const, 0x47c34f80, 4) | exact |
| 108 | 0x63f69c | (unique, 0x24900, 4) = int_and((unique, 0x10000440, 4), (const, 0xff7ffff1, 4)) | (unique, 0x24900, 4) | (unique, 0x10000440, 4), (const, 0xff7ffff1, 4) | inferred |
| 109 | 0x63f69c | (unique, 0x10000440, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000440, 4) | (unique, 0x48f00, 4) | inferred |
| 110 | 0x63f6a0 | (unique, 0x10000444, 4) = int_or((unique, 0x24900, 4), (const, 0x80000c, 4)) | (unique, 0x10000444, 4) | (unique, 0x24900, 4), (const, 0x80000c, 4) | inferred |
| 111 | 0x63f6a0 | (unique, 0x5a100, 4) = cast((unique, 0x10000444, 4)) | (unique, 0x5a100, 4) | (unique, 0x10000444, 4) | inferred |
| 112 | 0x63f6a4 | branch((ram, 0x63f710, 1)) |  | (ram, 0x63f710, 1) | inferred |
| 113 | 0x63f6a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 114 | 0x63f6a8 | (unique, 0x100001c8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001c8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 115 | 0x63f6a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c8, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c8, 8), (const, 0x64, 8) | inferred |
| 116 | 0x63f6ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 117 | 0x63f6ac | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x1a4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x1a4, 8) | inferred |
| 118 | 0x63f6b4 | (unique, 0x5a100, 4) = int_or((unique, 0x10000464, 4), (const, 0x2c, 4)) | (unique, 0x5a100, 4) | (unique, 0x10000464, 4), (const, 0x2c, 4) | inferred |
| 119 | 0x63f6b4 | (unique, 0x10000464, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000464, 4) | (unique, 0x48f00, 4) | inferred |
| 120 | 0x63f6b8 | (unique, 0x24300, 4) = int_and((unique, 0x10000468, 4), (const, 0xffff3fff, 4)) | (unique, 0x24300, 4) | (unique, 0x10000468, 4), (const, 0xffff3fff, 4) | inferred |
| 121 | 0x63f6b8 | (unique, 0x10000468, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000468, 4) | (unique, 0x48f00, 4) | inferred |
| 122 | 0x63f6bc | *((unique, 0xc000, 8)) = (unique, 0x1000046c, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000046c, 4) | exact |
| 123 | 0x63f6bc | (unique, 0x100001e0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001e0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 124 | 0x63f6bc | (unique, 0xc000, 8) = ptrsub((unique, 0x100001e0, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e0, 8), (const, 0x64, 8) | inferred |
| 125 | 0x63f6bc | (unique, 0x1000046c, 4) = cast((unique, 0x5a100, 4)) | (unique, 0x1000046c, 4) | (unique, 0x5a100, 4) | inferred |
| 126 | 0x63f6c0 | (unique, 0x59b00, 4) = int_or((unique, 0x24300, 4), (const, 0x4000, 4)) | (unique, 0x59b00, 4) | (unique, 0x24300, 4), (const, 0x4000, 4) | inferred |
| 127 | 0x63f6c4 | *((unique, 0xc000, 8)) = (unique, 0x10000470, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000470, 4) | exact |
| 128 | 0x63f6c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x1a4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x1a4, 8) | inferred |
| 129 | 0x63f6c4 | (unique, 0x10000470, 4) = cast((unique, 0x59b00, 4)) | (unique, 0x10000470, 4) | (unique, 0x59b00, 4) | inferred |
| 130 | 0x63f6c8 | return  |  | (const, 0x0, 8) | inferred |
| 131 | 0x63f6cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 132 | 0x63f6cc | (unique, 0x100001f8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001f8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 133 | 0x63f6cc | (unique, 0xc000, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f8, 8), (const, 0x64, 8) | inferred |
| 134 | 0x63f6d0 | (register, 0x4050, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4050, 8) | (register, 0x4000, 4) | inferred |
| 135 | 0x63f6d4 | (unique, 0x59b00, 4) = int_or((unique, 0x1000045c, 4), (const, 0x40, 4)) | (unique, 0x59b00, 4) | (unique, 0x1000045c, 4), (const, 0x40, 4) | inferred |
| 136 | 0x63f6d4 | (unique, 0x1000045c, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000045c, 4) | (unique, 0x48f00, 4) | inferred |
| 137 | 0x63f6d8 | *((unique, 0xc000, 8)) = (unique, 0x10000460, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000460, 4) | exact |
| 138 | 0x63f6d8 | (unique, 0x10000208, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000208, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 139 | 0x63f6d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000208, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000208, 8), (const, 0x64, 8) | inferred |
| 140 | 0x63f6d8 | (unique, 0x10000460, 4) = cast((unique, 0x59b00, 4)) | (unique, 0x10000460, 4) | (unique, 0x59b00, 4) | inferred |
| 141 | 0x63f6dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 142 | 0x63f6dc | (unique, 0x10000018, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000018, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 143 | 0x63f6dc | (unique, 0xe300, 8) = ptradd((unique, 0x10000018, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000018, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 144 | 0x63f6e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 145 | 0x63f6e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 146 | 0x63f6ec | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 147 | 0x63f6ec | (unique, 0x10000358, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000358, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 148 | 0x63f6ec | (unique, 0x10000390, 8) = ptrsub((unique, 0x10000358, 8), (const, 0x0, 8)) | (unique, 0x10000390, 8) | (unique, 0x10000358, 8), (const, 0x0, 8) | inferred |
| 149 | 0x63f6ec | (unique, 0x100003b0, 8) = ptrsub((unique, 0x10000390, 8), (const, 0x0, 8)) | (unique, 0x100003b0, 8) | (unique, 0x10000390, 8), (const, 0x0, 8) | inferred |
| 150 | 0x63f6ec | (unique, 0x100003c8, 8) = ptrsub((unique, 0x100003b0, 8), (const, 0x0, 8)) | (unique, 0x100003c8, 8) | (unique, 0x100003b0, 8), (const, 0x0, 8) | inferred |
| 151 | 0x63f6ec | (unique, 0xc000, 8) = ptrsub((unique, 0x100003c8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003c8, 8), (const, 0x8, 8) | inferred |
| 152 | 0x63f6f0 | *((unique, 0x10000418, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000418, 8), (const, 0x0, 4) | exact |
| 153 | 0x63f6f0 | (unique, 0x10000400, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000400, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 154 | 0x63f6f0 | (unique, 0x10000408, 8) = ptrsub((unique, 0x10000400, 8), (const, 0xc8, 8)) | (unique, 0x10000408, 8) | (unique, 0x10000400, 8), (const, 0xc8, 8) | inferred |
| 155 | 0x63f6f0 | (unique, 0x10000410, 8) = ptrsub((unique, 0x10000408, 8), (const, 0x0, 8)) | (unique, 0x10000410, 8) | (unique, 0x10000408, 8), (const, 0x0, 8) | inferred |
| 156 | 0x63f6f0 | (unique, 0x10000418, 8) = ptrsub((unique, 0x10000410, 8), (const, 0x0, 8)) | (unique, 0x10000418, 8) | (unique, 0x10000410, 8), (const, 0x0, 8) | inferred |
| 157 | 0x63f6f0 | (unique, 0x10000420, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000420, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 158 | 0x63f6f0 | (unique, 0x10000428, 8) = ptrsub((unique, 0x10000420, 8), (const, 0xc8, 8)) | (unique, 0x10000428, 8) | (unique, 0x10000420, 8), (const, 0xc8, 8) | inferred |
| 159 | 0x63f6f0 | (unique, 0x10000430, 8) = ptrsub((unique, 0x10000428, 8), (const, 0x0, 8)) | (unique, 0x10000430, 8) | (unique, 0x10000428, 8), (const, 0x0, 8) | inferred |
| 160 | 0x63f6f0 | (unique, 0x10000438, 8) = ptrsub((unique, 0x10000430, 8), (const, 0x4, 8)) | (unique, 0x10000438, 8) | (unique, 0x10000430, 8), (const, 0x4, 8) | inferred |
| 161 | 0x63f6f0 | *((unique, 0x10000438, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000438, 8), (const, 0x0, 4) | exact |
| 162 | 0x63f6f4 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x3f4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x3f4ccccd, 4) | inferred |
| 163 | 0x63f6f8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 164 | 0x63f6f8 | (unique, 0x10000238, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000238, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 165 | 0x63f6f8 | (unique, 0x10000370, 8) = ptrsub((unique, 0x10000238, 8), (const, 0xc8, 8)) | (unique, 0x10000370, 8) | (unique, 0x10000238, 8), (const, 0xc8, 8) | inferred |
| 166 | 0x63f6f8 | (unique, 0x100003a0, 8) = ptrsub((unique, 0x10000370, 8), (const, 0x0, 8)) | (unique, 0x100003a0, 8) | (unique, 0x10000370, 8), (const, 0x0, 8) | inferred |
| 167 | 0x63f6f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003a0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003a0, 8), (const, 0x8, 8) | inferred |
| 168 | 0x63f6fc | return  |  | (const, 0x0, 8) | inferred |
| 169 | 0x63f700 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 170 | 0x63f700 | (unique, 0x10000248, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000248, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 171 | 0x63f700 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000248, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000248, 8), (const, 0x64, 8) | inferred |
| 172 | 0x63f708 | (unique, 0x24900, 4) = int_and((unique, 0x10000454, 4), (const, 0xffffff7d, 4)) | (unique, 0x24900, 4) | (unique, 0x10000454, 4), (const, 0xffffff7d, 4) | inferred |
| 173 | 0x63f708 | (unique, 0x10000454, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000454, 4) | (unique, 0x48f00, 4) | inferred |
| 174 | 0x63f70c | (unique, 0x10000458, 4) = int_or((unique, 0x24900, 4), (const, 0x80, 4)) | (unique, 0x10000458, 4) | (unique, 0x24900, 4), (const, 0x80, 4) | inferred |
| 175 | 0x63f70c | (unique, 0x59b00, 4) = cast((unique, 0x10000458, 4)) | (unique, 0x59b00, 4) | (unique, 0x10000458, 4) | inferred |
| 176 | 0x63f710 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 177 | 0x63f710 | (register, 0x4040, 4) = phi((unique, 0x5a100, 4), (unique, 0x59b00, 4)) | (register, 0x4040, 4) | (unique, 0x5a100, 4), (unique, 0x59b00, 4) | inferred |
| 178 | 0x63f710 | (unique, 0x10000258, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000258, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 179 | 0x63f710 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000258, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000258, 8), (const, 0x64, 8) | inferred |
| 180 | 0x63f714 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x63f584\n0x63f5a0"]
    BB1["Block 1\n0x63f66c\n0x63f6a4"]
    BB2["Block 2\n0x63f5a4\n0x63f600"]
    BB3["Block 3\n0x63f604\n0x63f618"]
    BB4["Block 4\n0x63f61c\n0x63f620"]
    BB5["Block 5\n0x63f624\n0x63f64c"]
    BB6["Block 6\n0x63f700\n0x63f70c"]
    BB7["Block 7\n0x63f710\n0x63f710"]
    BB8["Block 8\n0x63f714\n0x63f714"]
    BB9["Block 9\n0x63f6cc\n0x63f6fc"]
    BB10["Block 10\n0x63f6a8\n0x63f6c8"]
    BB11["Block 11\n0x63f650\n0x63f668"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB7
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"switch case"| BB11
    BB5 -->|"switch case"| BB10
    BB5 -->|"switch case"| BB9
    BB5 -->|"switch case"| BB6
    BB5 -->|"switch case"| BB8
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63f584 | 0x63f5a0 | 0 | 2 |
| 1 | 0x63f66c | 0x63f6a4 | 1 | 1 |
| 2 | 0x63f5a4 | 0x63f600 | 1 | 2 |
| 3 | 0x63f604 | 0x63f618 | 1 | 2 |
| 4 | 0x63f61c | 0x63f620 | 1 | 1 |
| 5 | 0x63f624 | 0x63f64c | 3 | 5 |
| 6 | 0x63f700 | 0x63f70c | 1 | 1 |
| 7 | 0x63f710 | 0x63f710 | 2 | 1 |
| 8 | 0x63f714 | 0x63f714 | 2 | 0 |
| 9 | 0x63f6cc | 0x63f6fc | 1 | 0 |
| 10 | 0x63f6a8 | 0x63f6c8 | 1 | 0 |
| 11 | 0x63f650 | 0x63f668 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x63f584\n0x63f5a3"]
    BB1["Block 1\n0x63f5a4\n0x63f603"]
    BB2["Block 2\n0x63f604\n0x63f61b"]
    BB3["Block 3\n0x63f61c\n0x63f623"]
    BB4["Block 4\n0x63f624\n0x63f63b"]
    BB5["Block 5\n0x63f63c\n0x63f64b"]
    BB6["Block 6\n0x63f64c\n0x63f64f"]
    BB7["Block 7\n0x63f650\n0x63f66b"]
    BB8["Block 8\n0x63f66c\n0x63f6a7"]
    BB9["Block 9\n0x63f6a8\n0x63f6cb"]
    BB10["Block 10\n0x63f6cc\n0x63f6ff"]
    BB11["Block 11\n0x63f700\n0x63f70f"]
    BB12["Block 12\n0x63f710\n0x63f713"]
    BB13["Block 13\n0x63f714\n0x63f717"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"COMPUTED JUMP"| BB7
    BB6 -->|"COMPUTED JUMP"| BB9
    BB6 -->|"COMPUTED JUMP"| BB10
    BB6 -->|"COMPUTED JUMP"| BB11
    BB8 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63f584 | 0x63f5a3 | 8 |
| 1 | 0x63f5a4 | 0x63f603 | 24 |
| 2 | 0x63f604 | 0x63f61b | 6 |
| 3 | 0x63f61c | 0x63f623 | 2 |
| 4 | 0x63f624 | 0x63f63b | 6 |
| 5 | 0x63f63c | 0x63f64b | 4 |
| 6 | 0x63f64c | 0x63f64f | 1 |
| 7 | 0x63f650 | 0x63f66b | 7 |
| 8 | 0x63f66c | 0x63f6a7 | 15 |
| 9 | 0x63f6a8 | 0x63f6cb | 9 |
| 10 | 0x63f6cc | 0x63f6ff | 13 |
| 11 | 0x63f700 | 0x63f70f | 4 |
| 12 | 0x63f710 | 0x63f713 | 1 |
| 13 | 0x63f714 | 0x63f717 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 0 | 7 |
| 0 | 8 |
| 5 | 9 |
| 5 | 10 |
| 5 | 11 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 5 | — | 5 | 0..4 | 11, 10, 9, 6, 8 | out_edges=5 |
| jump_table_candidate | 5 | 0x63f64c | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | obj | CObject * |
| parameter | nModelIndex | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0x100003e8, 8) |
| global_write | addr: (unique, 0x100003f8, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000418, 8) |
| global_write | addr: (unique, 0x10000438, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetObjectData["SetObjectData"]
    SetObjectData_caller["SetObjectData"]
    SetObjectData_caller --> SetObjectData
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetObjectData` | `CObjectData` | `0x31ba10` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93edb8` | — | — | DATA | No | Yes |
| `0x31ba1c` | CObjectData::SetObjectData | CObjectData | COMPUTED_CALL | Yes | Yes |
| `0x87aea0` | — | — | INDIRECTION | No | Yes |
| `0x8da590` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CObjectData::SetObjectData | CObjectData | DATA | Yes | Yes |

## Class Context: `CObjectData`

```mermaid
classDiagram
    class CObjectData {
        undefined ?
        SetObjectData()
        SetObjectData()
        Initialise()
    }
    note "No inheritance relations found"
```

